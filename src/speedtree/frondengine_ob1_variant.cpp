
// src/speedtree/frondengine_ob1_variant.cpp - flag-variant unit created 2026-10-25 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /Ob1 (unit src/speedtree/frondengine.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/speedtree/frondengine.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/speedtree/frondengine.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../include/CVec3.h"
// The former Vector3 stand-in defined these constructors inline in its class.
inline CVec3::CVec3()
{
}
inline CVec3::CVec3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ)
{
}
// BaseTag_frondengine: local type (was include/BaseTag.h, which had no evidence of one real class); no method of it is bound to a named game function
class BaseTag_frondengine
{
};
#include "../../include/IdvFileError.h"
struct FreeStoredPointer_Class_00b39460
{
    void __thiscall FreeStoredPointer();
};
struct deallocate_helper
{
    void* p;
    void __thiscall deallocate(void* a, unsigned int b);
};
// pdb: class Date, size 0x4, 2 members
struct Date
{
    void* sDate; // src: XBOX_RETAIL_PDB +0x0 (old: p)
    ~Date();
};
struct VBQ_Clear_Class_0065d6e0 : Date
{
    ~VBQ_Clear_Class_0065d6e0();
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct GetElementAddress38_Class
{
    int i0;
    int i4;
    int i8;
    int ic;
    int i10;
    unsigned int __thiscall GetElementAddress38(unsigned int a);
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);
struct CIndexedGeometry_View
{
    unsigned int GetDoubledIndexElementChecked(unsigned int n);
};
struct GetElementAtStride24_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int m_10;
    int __thiscall GetElementAtStride24(int n);
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56();
void __cdecl operator delete(void*);
struct _Tidy_Class_00b1ec70_2
{
    int i0;
    int i4;
    int i8;
    int* p;
    int* q;
    int* r;
    void __thiscall DestroyFrondVertexRange_Class(int* a, int* b);
    void __thiscall _Tidy();
};
struct CopyConstructFrondGuide_Class
{
    char b0[0x18];
    float f18;
    float f1c;
    unsigned char c20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
    CopyConstructFrondGuide_Class();
    void CopyConstructElementVector_Class(CopyConstructFrondGuide_Class*);
    CopyConstructFrondGuide_Class(const CopyConstructFrondGuide_Class&);
};
struct CRotTransform_CRotTransform_Class
{
    void CRotTransform_CRotTransform();
};
struct ConstructBranchPoint_Class
{
    float f0;
    float f4;
    float f8;
    CRotTransform_CRotTransform_Class sub;
    float f30;
    int i34;
    ConstructBranchPoint_Class();
};
struct FreeElementArray_helper
{
    int m0;
    int m4;
    int m8;
    int* mC;
    int* m10;
    int* m14;
    void __thiscall DestroyElementRangeV_Class(int* a, int* b);
    void __thiscall FreeElementArray();
};
void __cdecl operator delete(void*);
struct DestroyElementRangeW_Class_00b20c30
{
    void __thiscall DestroyElementRangeW_Class(void* a, void* b);
};
struct _Tidy_Class_00b1f650
{
    int i0;
    int i4;
    int i8;
    void* pc;
    void* pe;
    void* pp;
    void __thiscall _Tidy();
};
struct CopyFrom_local
{
    double f0;
    double f1;
    double f2;
    double f3;
    double f4;
    double f5;
    double f6;
    double f7;
    double f8;
    double f9;
    double f10;
    double f11;
    double f12;
    double f13;
    double f14;
    double f15;
    double f16;
    double f17;
    double f18;
    double f19;
    double f20;
    double f21;
    double f22;
    double f23;
    double f24;
    double f25;
    double f26;
    double f27;
    double f28;
    double f29;
    double f30;
    double f31;
    double f32;
    double f33;
    double f34;
    double f35;
    double f36;
    double f37;
    double f38;
    double f39;
    double f40;
    double f41;
    double f42;
};
struct CopyableStateBlock
{
    char b0[0x18];
    float f18;
    float f1c;
    unsigned char c20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;

    void __thiscall AssignVectorElements(const CopyableStateBlock* that);
    CopyableStateBlock* __thiscall CopyFrom(const CopyableStateBlock& that);
};
void __cdecl Frondengine_SortThreeByField2C(char* a, char* b, char* c, bool d);
void __cdecl SelectPivotByField2C(char* a, char* b, char* c, bool d);
extern int* __cdecl std_Move_float_float(int*, int*, int*);
extern int* __cdecl UninitCopyChecked(int*, int*, int*, void*);
extern void __cdecl TESFile_FreeDecompressedBuffer(void*);
struct std_vector_float_std_allocator_float
{
    int a, b, alloc;
    int *first, *last, *limit;
    void std_vector_float_std_allocator_float_clear();
    bool InitializeElementStorage(unsigned);
    std_vector_float_std_allocator_float& AssignVectorContents(const std_vector_float_std_allocator_float& rhs);
};
struct AssignVectorContents_Frame
{
    int* p170;
    int* p16c;
    int* p168;
    int x164, x160, x15c, x158, x154, x150, x14c, x148, x144, x140;
    int x13c, x138, x134, x130, x12c, x128, x124, x120;
    int x11c, x118, x114, x110, x10c, x108, x104, x100;
    int xfc, xf8, xf4, xf0, xec, xe8, xe4, xe0;
    unsigned ndc;
    int* pd8;
    int* pd4;
    int* pd0;
    int* pcc;
    int* pc8;
    int* pc4;
    char bc0, bbf, bbe, bbd;
    int* pbc;
    int* pb8;
    int xb4, xb0, xac, xa8, xa4, xa0, x9c, x98, x94, x90;
    int x8c, x88, x84, x80, x7c, x78, x74;
    unsigned n70;
    int* p6c;
    int* p68;
    int* p64;
    char b60, b5f, b5e, b5d;
    int x5c, x58, x54, x50, x4c, x48, x44, x40;
    unsigned n3c;
    int x38, x34, x30, x2c, x28, x24, x20, x1c, x18, x14, x10, xc;
    int* p8;
    int* p4;
};
extern unsigned int npos_010173f0;
struct StringLike
{
    void __thiscall Clear(bool, unsigned int);
};
struct SpawnEntry : StringLike
{
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    int __thiscall Init(SpawnEntry*, int, int);
    SpawnEntry* __thiscall AssignFields(SpawnEntry* that);
};
struct Init_Class
{
    int m0;
    int m4;
    void* __thiscall Init_00ec78f1(int* out);
};
void __stdcall __CxxThrowException_00ec7894(Init_Class* info, const char* fmt);
void* __cdecl operator new(unsigned int);
extern int bad_alloc_std_vtable;
extern int g_kBadAllocThrowInfo;
void* __cdecl AllocateArrayOf56ByteItems(unsigned int n);
void __cdecl CopyObjects(CopyableStateBlock* dst, unsigned int n, const CopyableStateBlock* src);

struct DestroyBezierSpline_Class
{
    ~DestroyBezierSpline_Class();
};

struct Host
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    DestroyBezierSpline_Class* unk40;

    void SetProfile(DestroyBezierSpline_Class* arg);
};

// @fnv 0x00b18f60
// src: XBOX_DEBUG_PDB 0x00b18f60
// pdb: CFrondEngine::SetProfile | FrondEngine.obj | debug, object-file gap fill, medium
// pdb params: pProfile
void Host::SetProfile(DestroyBezierSpline_Class* arg)
{
    if (this->unk40 != arg)
    {
        delete this->unk40;
        this->unk40 = arg;
    }
}

extern int* FrondAllocateProxy(unsigned int, unsigned int);
extern double SquareRoot(double);
extern const double kDouble_57p2958;
extern double Cosine(double);
extern double Sine(double);
extern const float textureScale_010a54e8;
extern const float kFloat_0p1;
extern const float kFloat_0p5_01016248;

struct FrondMatrix
{
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
    __forceinline void set(float a, float b, float c, float d, float e, float f, float g, float h, float i)
    {
        m00 = a;
        m01 = b;
        m02 = c;
        m10 = d;
        m11 = e;
        m12 = f;
        m20 = g;
        m21 = h;
        m22 = i;
    }
    __forceinline FrondMatrix()
    {
        set(1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f);
    }
    inline FrondMatrix Multiply(const FrondMatrix& b) const
    {
        FrondMatrix r;
        r.m00 = m00 * b.m00 + m01 * b.m10 + m02 * b.m20;
        r.m01 = m00 * b.m01 + m01 * b.m11 + m02 * b.m21;
        r.m02 = m00 * b.m02 + m01 * b.m12 + m02 * b.m22;
        r.m10 = m10 * b.m00 + m11 * b.m10 + m12 * b.m20;
        r.m11 = m10 * b.m01 + m11 * b.m11 + m12 * b.m21;
        r.m12 = m10 * b.m02 + m11 * b.m12 + m12 * b.m22;
        r.m20 = m20 * b.m00 + m21 * b.m10 + m22 * b.m20;
        r.m21 = m20 * b.m01 + m21 * b.m11 + m22 * b.m21;
        r.m22 = m20 * b.m02 + m21 * b.m12 + m22 * b.m22;
        return FrondMatrix(r);
    }
// src: GUESS 0x00b1ae00 (confidence: low)
    inline void RotateAboutXAxis(float angle)
    {
        FrondMatrix rotation;
        rotation.m11 = (float)Cosine((float)(angle / kDouble_57p2958));
        float sine = (float)Sine((float)(angle / kDouble_57p2958));
        rotation.m00 = 1.0f;
        rotation.m01 = 0.0f;
        rotation.m02 = 0.0f;
        rotation.m10 = 0.0f;
        rotation.m12 = sine;
        rotation.m20 = 0.0f;
        rotation.m21 = -sine;
        rotation.m22 = rotation.m11;
        FrondMatrix incoming = *this;
        *this = rotation.Multiply(incoming);
    }
};
struct FrondPoint
{
    float x, y, z;
    __forceinline FrondPoint(int)
    {}
    __forceinline void zero()
    {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
    __forceinline FrondPoint()
    {
        zero();
    }
    __forceinline FrondPoint(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    FrondPoint TransformByMatrix(const FrondMatrix&) const;
    FrondPoint Compute(const FrondPoint&) const;
    FrondPoint AddVector(const FrondPoint&) const;
    FrondPoint ScaleSwizzled(float) const;
    FrondPoint Cross_fnv(const FrondPoint&) const;
// src: COMMUNITY 0x00b12790
    inline void CVec3_Normalize()
    {
        float lengthSquared = x * x + y * y + z * z;
        float reciprocal = 1.0f / (float)SquareRoot(lengthSquared);
        x *= reciprocal;
        y *= reciprocal;
        z *= reciprocal;
    }
    float FastSqrt();
    inline float FastSqrt() const
    {
        float squared = z * z + (y * y + x * x);
        union FloatBits
        {
            float f;
            int i;
        } estimate;
        estimate.f = squared;
        estimate.i = (estimate.i >> 1) + 0x1fc00000;
        return estimate.f;
    }
    float CVec3_Distance(const FrondPoint&) const;
    FrondPoint* SetThreeComponents(float, float, float);
    void Set(float, float, float);
};
struct FrondGuidePoint : FrondPoint
{
    FrondMatrix rotation;
    float scale;
    unsigned char material;
};
struct FrondPointStorage
{
    int a, b, c;
    FrondPoint *first, *last, *limit;
    void FreeStoredPointer();
    __forceinline ~FrondPointStorage()
    {
        FreeStoredPointer();
    }
};
struct FrondPointList : FrondPointStorage
{
    inline FrondPointList()
    {
        int* proxy = FrondAllocateProxy(1, 0);
        int* linked = proxy;
        if (linked)
            *linked = (int)this;
        a = (int)linked;
        b = 0;
        c = 0;
        first = 0;
        last = 0;
        limit = 0;
    }
    __forceinline unsigned int size() const
    {
        return last - first;
    }
    __forceinline FrondPoint& operator[](unsigned int i)
    {
        if (i >= size())
            InvalidParameterNoInfoS_00ec7c56();
        return first[i];
    }
    void AppendElementWithGrowth(const FrondPoint&);
    void ReleaseVectorStorage();
    __forceinline ~FrondPointList()
    {
        ReleaseVectorStorage();
    }
};
struct FrondFloatStorage
{
    int a, b, c;
    float *first, *last, *limit;
    void VBQ_Clear_Class();
    __forceinline ~FrondFloatStorage()
    {
        VBQ_Clear_Class();
    }
};
struct FrondFloatList : FrondFloatStorage
{
    FrondFloatList();
    void Tidy_Class_0065f240();
    void PushBack(const float&);
    float* GetElementPointerChecked(unsigned int);
    __forceinline ~FrondFloatList()
    {
        Tidy_Class_0065f240();
    }
};
struct FrondOutput
{
    int u00, u04;
    unsigned char enabled;
    int u0c, u10, u14, u18, u1c;
    unsigned short u20, count;
    __forceinline unsigned short getCount() const
    {
        return count;
    }
    __forceinline unsigned char isEnabled() const
    {
        return enabled;
    }
    __forceinline void advance()
    {
        ++count;
    }
    __forceinline void setCount(unsigned int n)
    {
        count = (unsigned short)n;
    }
    void AddVertexCoord(const FrondPoint&);
    void CIndexedGeometry_AddVertexTexCoord0(const float*, unsigned short);
    void AddVertexColor(const float*);
    void CIndexedGeometry_AddVertexNormal(const float*);
    void AddVertexTangent(const FrondPoint&);
    void AddVertexBinormal(const FrondPoint&);
    void AppendInvertedValueAndDispatchIndex(float, unsigned char);
    FrondPoint* CIndexedGeometry_GetVertexCoord(unsigned int);
    float* GetDoubledIndexElementChecked(unsigned int);
};
struct FrondInput
{
    int a, b, c;
    FrondGuidePoint *first, *last, *limit;
    float u18, width;
    unsigned char layer;
    float angle, u28, u2c;
    unsigned int start, stride;
    __forceinline unsigned int size() const
    {
        return last - first;
    }
    __forceinline FrondGuidePoint& operator[](unsigned int i)
    {
        if (i >= size())
            InvalidParameterNoInfoS_00ec7c56();
        return first[i];
    }
    FrondGuidePoint* GetElementAddress38(unsigned int);
};
struct FrondBuilder
{
    FrondOutput* output;
    void* required;
    int u08, u0c, u10, u14, u18, u1c, u20, u24, u28, u2c, u30, u34, u38;
    unsigned int slices;
    void BuildBladeVertices(FrondInput* input);
};

// @fnv 0x00b19ad0
// src: GUESS 0x00b19ad0 (confidence: medium)
// pdb: CFrondEngine::BuildBladeVertices | FrondEngine.obj | debug, object-file run extension, low
// pdb params: sGuide
// pdb locals: fAngleBetween, k, fRightLength, vRightLengths, afColor, nLocalStart, vLeftLengths, fLeftLength, vRightDirections, cBinormal, nSize, i, cRight, afTexCoords, cTrans, cRightDir, fLengthPercent, cNormal, cLeft, cTemp, pThisCoord, cNext, pNextCoord, cThis ...
void FrondBuilder::BuildBladeVertices(FrondInput* input)
{
    if (output && required)
    {
        float step = 180.0 / slices;
        input->start = output->getCount();
        input->stride = 2;
        for (unsigned int slice = 0; slice < slices; ++slice)
        {
            unsigned int begin4 = output->getCount();
            FrondPointList directionX;
            FrondPoint normalChild3;
            float colorAlloc2[4];
            for (unsigned int i = 0; i < input->size(); ++i)
            {
                FrondMatrix rotationSlot17;
                if (i < input->size() - 1)
                    rotationSlot17 = (*input)[i].rotation;
                else
                    rotationSlot17 = (*input)[i - 1].rotation;
                rotationSlot17.RotateAboutXAxis(slice * step + input->angle);
                FrondPoint direction = FrondPoint(0.0f, 1.0f, 0.0f).TransformByMatrix(rotationSlot17);
                directionX.AppendElementWithGrowth(direction);
                FrondPoint tangentVal;
                if (i == 0)
                    tangentVal = (*input)[i + 1].Compute((*input)[0]);
                else
                    tangentVal = (*input)[i].Compute((*input)[0]);
                tangentVal.CVec3_Normalize();
                FrondPoint left2, right8;
                if (i == input->size() - 1 && input->size() > 0)
                {
                    left2 = (*input)[i].AddVector(directionX[i - 1].ScaleSwizzled(input->width));
                    right8 = (*input)[i].Compute(directionX[i - 1].ScaleSwizzled(input->width));
                }
                else if (i > 0 && i < input->size() - 1)
                {
                    FrondPoint prior;
                    prior = (*input)[i].AddVector(directionX[i - 1].ScaleSwizzled(input->width));
                    left2 = (*input)[i].AddVector(direction.ScaleSwizzled(input->width));
                    left2 = left2.AddVector(prior).ScaleSwizzled(kFloat_0p5_01016248);
                    prior = (*input)[i].Compute(directionX[i - 1].ScaleSwizzled(input->width));
                    right8 = (*input)[i].Compute(direction.ScaleSwizzled(input->width));
                    right8 = right8.AddVector(prior).ScaleSwizzled(kFloat_0p5_01016248);
                }
                else
                {
                    left2 = (*input)[i].AddVector(direction.ScaleSwizzled(input->width));
                    right8 = (*input)[i].Compute(direction.ScaleSwizzled(input->width));
                }
                float v3 = i / (input->size() - 1.0);
                output->AddVertexCoord(left2);
                float uv1[2];
                uv1[0] = 1.0f;
                uv1[1] = v3;
                output->CIndexedGeometry_AddVertexTexCoord0(uv1, (unsigned short)input->layer);
                colorAlloc2[0] = colorAlloc2[1] = colorAlloc2[2] = colorAlloc2[3] = 1.0f;
                output->AddVertexColor(colorAlloc2);
                output->CIndexedGeometry_AddVertexNormal(&tangentVal.x);
                output->AddVertexTangent(direction);
                normalChild3 = direction.Cross_fnv(tangentVal);
                if (static_cast<const FrondPoint&>(normalChild3).FastSqrt() < kFloat_0p1)
                    normalChild3 = tangentVal;
                else
                    normalChild3.CVec3_Normalize();
                output->AddVertexBinormal(normalChild3);
                if (output->isEnabled())
                    output->AppendInvertedValueAndDispatchIndex((*input)[i].scale, (*input)[i].material);
                output->advance();
                output->AddVertexCoord(right8);
                uv1[0] = 0.0f;
                output->CIndexedGeometry_AddVertexTexCoord0(uv1, (unsigned short)input->layer);
                colorAlloc2[0] = colorAlloc2[1] = colorAlloc2[2] = colorAlloc2[3] = 1.0f;
                output->AddVertexColor(colorAlloc2);
                output->CIndexedGeometry_AddVertexNormal(&tangentVal.x);
                output->AddVertexTangent(direction);
                normalChild3 = direction.Cross_fnv(tangentVal);
                if (normalChild3.FastSqrt() < kFloat_0p1)
                    normalChild3 = tangentVal;
                else
                    normalChild3.CVec3_Normalize();
                output->AddVertexBinormal(normalChild3);
                if (output->isEnabled())
                    output->AppendInvertedValueAndDispatchIndex(input->GetElementAddress38(i)->scale, (*input)[i].material);
                output->advance();
            }
            float totalLeft6 = 0.0f, totalRight9 = 0.0f;
            FrondFloatList LeftX, rightVal;
            unsigned int count30 = input->size();
            for (unsigned int i = 0; i < count30 - 1; ++i)
            {
                FrondPoint* firstLocalVal = output->CIndexedGeometry_GetVertexCoord(input->start + i * 2);
                FrondPoint* secondValue3 = output->CIndexedGeometry_GetVertexCoord(input->start + i * 2 + 2);
                FrondPoint aA1(firstLocalVal->x, firstLocalVal->y, firstLocalVal->z);
                FrondPoint b111(0);
                b111.SetThreeComponents(secondValue3->x, secondValue3->y, secondValue3->z);
                totalLeft6 += aA1.CVec3_Distance(b111);
                LeftX.PushBack(totalLeft6);
                firstLocalVal = output->CIndexedGeometry_GetVertexCoord(input->start + i * 2 + 1);
                secondValue3 = output->CIndexedGeometry_GetVertexCoord(input->start + i * 2 + 3);
                aA1.Set(firstLocalVal->x, firstLocalVal->y, firstLocalVal->z);
                b111.Set(secondValue3->x, secondValue3->y, secondValue3->z);
                totalRight9 += aA1.CVec3_Distance(b111);
                rightVal.PushBack(totalRight9);
            }
            output->setCount(begin4 + 2);
            for (unsigned int i = 1; i < count30 - 1; ++i)
            {
                float* original4 = output->GetDoubledIndexElementChecked(input->start + i * 2);
                float uv3[2];
                uv3[0] = *original4;
                uv3[1] = *LeftX.GetElementPointerChecked(i - 1) / totalLeft6 * textureScale_010a54e8;
                output->CIndexedGeometry_AddVertexTexCoord0(uv3, (unsigned short)input->layer);
                output->advance();
                original4 = output->GetDoubledIndexElementChecked(input->start + i * 2 + 1);
                float uvs5[2];
                uvs5[0] = *original4;
                uvs5[1] = *rightVal.GetElementPointerChecked(i - 1) / totalRight9 * textureScale_010a54e8;
                output->CIndexedGeometry_AddVertexTexCoord0(uvs5, (unsigned short)input->layer);
                output->advance();
            }
            output->advance();
            output->advance();
        }
    }
}

unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56(void);

class _Container_base_aux;

class _Aux_cont
{
  public:
    const _Container_base_aux* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_aux* _Mycontainer;
};

class _Container_base_aux
{
  public:
    _Aux_cont* _Myownedaux;
};

template <class _Alloc> class _Container_base_aux_alloc_real : public _Container_base_aux
{
  public:
    int _Alaux;
};

class _Iterator_base_aux
{
  public:
    const _Container_base_aux* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }

    bool _Has_container() const
    {
        return _Myaux != 0;
    }

    const _Aux_cont* _Myaux;
};

struct Element
{
    char data[12];
};

struct _Vector_val : public _Container_base_aux_alloc_real<int>
{
    int _Alval;
};

struct Vector_standin : public _Vector_val
{
    Element* _Myfirst;
    Element* _Mylast;
    Element* _Myend;
};

struct Iter : public _Iterator_base_aux
{
    Element* _Myptr;

    Iter* __thiscall AdvancePointIterator(int _Off);
};

// @fnv 0x00b235e0
// src: GUESS 0x00b235e0 (confidence: high)
Iter* __thiscall Iter::AdvancePointIterator(int _Off)
{
    if (!_Has_container())
        InvalidParameterNoInfoS_00ec7c56();
    if (_Myptr + _Off > ((Vector_standin*)_Getmycont())->_Mylast ||
        _Myptr + _Off < ((Vector_standin*)_Getmycont())->_Myfirst)
        InvalidParameterNoInfoS_00ec7c56();
    _Myptr += _Off;
    return this;
}

void* __cdecl operator new(unsigned int);

// @fnv 0x00b23b50
// src: GUESS 0x00b23b50 (confidence: high)
void* __cdecl AllocateArrayOf44ByteItems(unsigned int n)
{
    if (n <= 0)
    {
        n = 0;
    }
    else
    {
        if ((unsigned)-1 / n < 44)
        {
            throw std::bad_alloc(0);
        }
    }
    return operator new(n * 44);
}


struct CIdvRandom_GlobalObject
{
    int m_kNextStreamField[6];
    ~CIdvRandom_GlobalObject();
};

// @fnv 0x00b25a90
// src: GUESS 0x00b25a90 (confidence: low)
CIdvRandom_GlobalObject* __cdecl Frondengine_AllocateStorage(CIdvRandom_GlobalObject* pkCurrentObject, CIdvRandom_GlobalObject* pkLast,
                                            CIdvRandom_GlobalObject* pkDest)
{
    CIdvRandom_GlobalObject* pkNext = pkDest;
    try
    {
        for (; pkCurrentObject != pkLast; ++pkDest, ++pkCurrentObject)
        {
            void* pvWhere = pkDest;
            ::new (pvWhere) CIdvRandom_GlobalObject(*pkCurrentObject);
        }
    }
    catch (...)
    {
        for (; pkNext != pkDest; ++pkNext)
            pkNext->~CIdvRandom_GlobalObject();
        throw;
    }
    return pkDest;
}

void __cdecl TESFile_FreeDecompressedBuffer(void* p);
template <class T> inline void Swp(T& a, T& b)
{
    if (&a != &b)
    {
        T t = a;
        a = b;
        b = t;
    }
}
struct Proxy
{
    int* pCont;
};
struct VecBase
{
    inline Proxy*& PP()
    {
        return *(Proxy**)this;
    }
    inline void Dealloc(void* q)
    {
        TESFile_FreeDecompressedBuffer(q);
    }
    ~VecBase()
    {
        Dealloc(PP());
    }
    inline void SwapAll(VecBase& r)
    {
        Swp(PP(), r.PP());
        Swp(*PP(), *r.PP());
    }
};
inline void DeadX()
{
    int d0;
    int d1;
    int d2;
    int d3;
    int d4;
    int d5;
    int d6;
    int d7;
    int d8;
    int d9;
    int d10;
    int d11;
    int d12;
    int d13;
    int d14;
    int d15;
    int d16;
    int d17;
    int d18;
    int d19;
    int d20;
    int d21;
    int d22;
    int d23;
    int d24;
    int d25;
    int d26;
    int d27;
    int d28;
    int d29;
    int d30;
    int d31;
    int d32;
    int d33;
    int d34;
    int d35;
    int d36;
    int d37;
    int d38;
    int d39;
    int d40;
    int d41;
    int d42;
    int d43;
    int d44;
    int d45;
    int d46;
    int d47;
    int d48;
    int d49;
    int d50;
    int d51;
    int d52;
    int d53;
    int d54;
    int d55;
    int d56;
    int d57;
    int d58;
    int d59;
    int d60;
    int d61;
    int d62;
    int d63;
    int d64;
    int d65;
    int d66;
    int d67;
    int d68;
    int d69;
    int d70;
    int d71;
    int d72;
    int d73;
    int d74;
    int d75;
    int d76;
    int d77;
    int d78;
    int d79;
    int d80;
}
struct Alloc
{
    inline bool operator==(const Alloc&) const
    {
        return true;
    }
};
struct Tidy_Class_0065f240
{
    Proxy* pProxy;
    int i4;
    Alloc al;
    int* pFirst;
    int* pLast;
    int* pEnd;
    ~Tidy_Class_0065f240();
};
struct CopyConstructNestedVector_Class : VecBase
{
    Tidy_Class_0065f240 e;
    CopyConstructNestedVector_Class(const CopyConstructNestedVector_Class& r);
    ~CopyConstructNestedVector_Class()
    {}
    CopyConstructNestedVector_Class& AssignVectorContents(const CopyConstructNestedVector_Class& r);
    void SwapVectorContents(CopyConstructNestedVector_Class& r);
};
// @fnv 0x00b26570
// src: GUESS 0x00b26570 (confidence: high)
void CopyConstructNestedVector_Class::SwapVectorContents(CopyConstructNestedVector_Class& r)
{
    if (this == &r)
        ;
    else if (e.al == r.e.al)
    {
        SwapAll(r);
        Swp(e.pFirst, r.e.pFirst);
        Swp(e.pLast, r.e.pLast);
        Swp(e.pEnd, r.e.pEnd);
    }
    else
    {
        SwapAll(r);
        CopyConstructNestedVector_Class tmp(*this);
        AssignVectorContents(r);
        r.AssignVectorContents(tmp);
        DeadX();
    }
}

struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        do
        {
        } while (0);
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
struct Elem6830
{
    int unk00;
};
class Compare_Iterator : public _Vector_const_iteratorS<Elem6830>
{
  public:
    bool Compare_00b16830(const _Vector_const_iteratorS<Elem6830>& _Right) const;
};

// @fnv 0x00b16830
// src: GUESS 0x00b16830 (confidence: medium)
bool Compare_Iterator::Compare_00b16830(const _Vector_const_iteratorS<Elem6830>& _Right) const
{
    return (!(*this == _Right));
}

void __cdecl InvalidParameterNoInfoX16890();
struct ContainerBaseAuxX16890
{
};
class AuxContX16890
{
  public:
    const ContainerBaseAuxX16890* _Getcont() const
    {
        return _Mycontainer;
    }
    const ContainerBaseAuxX16890* _Mycontainer;
};
class IteratorBaseAuxX16890
{
  public:
    const ContainerBaseAuxX16890* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    AuxContX16890* _Myaux;
};
struct ElemX16890
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
struct VectorX16890 : public ContainerBaseAuxX16890
{
    AuxContX16890* _Myownedaux;
    int _Alaux;
    int _Alval;
    ElemX16890* _Myfirst;
    ElemX16890* _Mylast;
    ElemX16890* _Myend;
};
class AdvanceInsertIterator_It : public IteratorBaseAuxX16890
{
  public:
    AdvanceInsertIterator_It& AdvanceInsertIterator(int _Off);
    ElemX16890* _Myptr;
};

// @fnv 0x00b16890
// src: GUESS 0x00b16890 (confidence: high)
AdvanceInsertIterator_It& AdvanceInsertIterator_It::AdvanceInsertIterator(int _Off)
{
    if (!(this->_Has_container()))
        InvalidParameterNoInfoX16890();
    if (!(_Myptr + _Off <= ((VectorX16890*)this->_Getmycont())->_Mylast &&
          _Myptr + _Off >= ((VectorX16890*)this->_Getmycont())->_Myfirst))
        InvalidParameterNoInfoX16890();
    _Myptr += _Off;
    return *this;
}

void __cdecl operator delete(void* _Ptr) throw();
extern int npos_010173f0_2;
namespace dtorb181 {
void InvalidParameterNoInfoS_00ec7c56();
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxBadAlloc
{
    const char* pWhat;
    int iDoFree;
    BxBadAlloc(const char* what);
    ~BxBadAlloc();
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString() : BxStringVal()
    {
        _Tidy();
    }
    BxString& operator=(const BxString& _Right)
    {
        return assign(_Right);
    }
    BxString& assign(const BxString& _Right)
    {
        return assign(_Right, 0, npos_010173f0_2);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, npos_010173f0_2);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    char& operator[](unsigned int _Off)
    {
        if (!(_Off <= _Mysize))
        {
            InvalidParameterNoInfoS_00ec7c56();
        }
        do
        {
        } while (0);
        return _Myptr()[_Off];
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    const char& operator[](unsigned int _Off) const
    {
        if (!(_Off <= _Mysize))
        {
            InvalidParameterNoInfoS_00ec7c56();
        }
        return _Myptr()[_Off];
    }
    BxString& append(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Num < _Count)
        {
            _Count = _Num;
        }
        if (npos_010173f0_2 - _Mysize <= _Count || _Mysize + _Count < _Mysize)
        {
            _Xlen();
        }
        if (0 < _Count && _Grow(_Num = _Mysize + _Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr() + _Mysize, _Myres - _Mysize, _Right._Myptr() + _Roff, _Count);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& append(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return append(*this, _Ptr - _Myptr(), _Count);
        }
        if (npos_010173f0_2 - _Mysize <= _Count)
        {
            _Xlen();
        }
        unsigned int _Num;
        if (0 < _Count && _Grow(_Num = _Mysize + _Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr() + _Mysize, _Myres - _Mysize, _Ptr, _Count);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& append(const char* _Ptr)
    {
        return append(_Ptr, BxStrTraits::length(_Ptr));
    }
    BxString& operator+=(const char* _Ptr)
    {
        return append(_Ptr);
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvScalarTag
{
};
template <class T1, class T2> struct GvPtrCatHelper
{
    typedef GvNonscalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<unsigned int*, unsigned int*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T> struct GvPtrCatHelper<T**, T**>
{
    typedef GvScalarTag _Ptr_cat;
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> inline typename GvPtrCatHelper<T1, T2>::_Ptr_cat GvPtrCat(T1&, T2&)
{
    typename GvPtrCatHelper<T1, T2>::_Ptr_cat _Cat;
    return _Cat;
}
template <class A> inline void GvDestroyRange(typename A::pointer, typename A::pointer, A&, GvScalarTag)
{}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
template <class I> inline I GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline I GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline I GvCheckedBase(const I& _It)
{
    GvUnchangedTag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline I GvCheckedBase(I& _It)
{
    GvUnchangedTag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O, class C> inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvScalarTag, GvRangeCheckedTag)
{
    int _Off = _Last - _First;
    O _Result = _Dest + _Off;
    if (_Off > 0)
    {
        CopyMemoryChecked(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    }
    return _Result;
}
template <class T1, class T2, class A>
inline T2 GvUninitCopy(T1 _First, T1 _Last, T2 _Dest, A&, GvScalarTag, GvRangeCheckedTag)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    T2 _Result = _Dest + _Count;
    if (_Count > 0)
    {
        CopyMemoryChecked(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    }
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
    void _Orphan_all() const
    {}
};
struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(GvAlloc<GvAuxCont> _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool operator!=(const GvIterBase& _Right) const;
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvInner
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
};
struct GvElemV
{
    GvVector<GvInner> kList;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
};
struct GvNamed
{
    BxString kName;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
};
struct GvObj
{
    int unk00;
    ~GvObj();
};
}
using namespace dtorb181;
struct DestroyFrondEngine_Class
{
    int unk00;
    int unk04;
    GvVector<GvElemV> kElems;
    GvVector<GvVector<GvElemV> > kGroups;
    int unk38;
    int unk3c;
    GvObj* pObj;
    int unk44;
    int unk48;
    int unk4c;
    GvVector<GvNamed> kNames;
    ~DestroyFrondEngine_Class();
};
// @fnv 0x00b181b0
// src: GUESS 0x00b181b0 (confidence: medium)
// pdb: CFrondEngine::~CFrondEngine | FrondEngine.obj | retail, object-file run extension, low
DestroyFrondEngine_Class::~DestroyFrondEngine_Class()
{
    delete pObj;
    pObj = 0;
}

extern int npos_010173f0_2;
struct CIdvFilename
{
    int iAl;
    char acBuf[16];
    int iSize;
    int iRes;
    CIdvFilename()
    {
        _Tidy_0044a730(false, 0);
    }
    CIdvFilename(const char* s);
    CIdvFilename(const CIdvFilename& r)
    {
        _Tidy_0044a730(false, 0);
        AssignSubstring(r, 0, *(unsigned*)&npos_010173f0_2);
    }
    ~CIdvFilename()
    {
        _Tidy_0044a730(true, 0);
    }
    void _Tidy_0044a730(bool b, unsigned n);
    CIdvFilename& AssignSubstring(const CIdvFilename& r, unsigned o, unsigned n);
    CIdvFilename& operator=(const CIdvFilename& r)
    {
        return AssignSubstring(r, 0, *(unsigned*)&npos_010173f0_2);
    }
    CIdvFilename NoPath();
};
struct ConstructRuntimeError_Class
{
    int aiBase[9];
    ConstructRuntimeError_Class(const CIdvFilename& s);
    virtual ~ConstructRuntimeError_Class();
};
struct IdvFileError_View : ConstructRuntimeError_Class
{
    IdvFileError_View(const CIdvFilename& msg, bool bErrno);
    virtual ~IdvFileError_View();
};
struct RQ : CIdvFilename
{
};
CIdvFilename IdvFormatString(const char* pField, ...);
struct RQ;
struct ByteVec
{
    int i0;
    int i4;
    int i8;
    char* pFirst;
    char* pLast;
};
struct Parser
{
    unsigned uiPos;
    ByteVec kData;
    int GetNextElement();
    float CTreeFileAccess_ParseFloat();
    int CTreeFileAccess_ParseBranchParameter();
    bool ParseBool();
    CIdvFilename CTreeFileAccess_ParseString();
};
struct PQ : CIdvFilename
{
    PQ(CIdvFilename s) : CIdvFilename(s)
    {}
};
struct SQ : CIdvFilename
{
    SQ();
};
struct TexQ
{
    SQ strName;
    float fA, fB, fC, fD;
    TexQ()
    {
        fA = 0.5f;
        fB = 1.0f;
        fC = 0.0f;
        fD = 0.0f;
    }
};
struct TexVec
{
    int ai[4];
    void ClearAllElements();
    void PushBackTexInfo(const TexQ& t);
};
inline void DeadTop()
{
    int aiD[25];
    aiD[14] = 0;
}
inline void DeadEnd()
{
    int aiE[85];
}
struct Frond
{
    int ai[14];
    int i38, i3c, i40, i44, i48;
    bool b4c;
    TexVec kTex;
    int aj[2];
    int i68;
    float f6c, f70, f74, f78;
    int i7c, i80;
    void SetProfile(int);
    void CFrondEngine_Parse(Parser* cFile);
};
// @fnv 0x00b18340
// src: XBOX_RETAIL_PDB 0x00b18340
// pdb: CFrondEngine::Parse | FrondEngine.obj | retail, string-set bridge, high
// pdb params: cFile
// pdb locals: nToken, nNumTextures, i, sFrond
void Frond::CFrondEngine_Parse(Parser* cFile)
{
    DeadTop();
    int iToken = cFile->GetNextElement();
    do
    {
        switch (iToken)
        {
        case 0x32ca:
            i48 = cFile->GetNextElement();
            break;
        case 0x32cb:
            i38 = cFile->GetNextElement();
            break;
        case 0x32cc:
            i3c = cFile->GetNextElement();
            break;
        case 0x32cd:
            SetProfile(cFile->CTreeFileAccess_ParseBranchParameter());
            break;
        case 0x32ce:
            i44 = cFile->GetNextElement();
            break;
        case 0x32cf:
            b4c = cFile->ParseBool();
            break;
        case 0x32d1:
            i68 = cFile->GetNextElement();
            break;
        case 0x32d2:
            f6c = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 0x32d3:
            f70 = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 0x32d4:
            f74 = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 0x32d5:
            f78 = cFile->CTreeFileAccess_ParseFloat();
            break;
        case 0x36b7:
            i7c = cFile->GetNextElement();
            break;
        case 0x36b8:
            i80 = cFile->GetNextElement();
            break;
        case 0x32d0: {
            kTex.ClearAllElements();
            int iCount = cFile->GetNextElement();
            for (int i = 0; i < iCount; i++)
            {
                TexQ kInfo;
                iToken = cFile->GetNextElement();
                iToken = cFile->GetNextElement();
                do
                {
                    switch (iToken)
                    {
                    case 0x36b2: {
                        PQ kName(cFile->CTreeFileAccess_ParseString());
                        (CIdvFilename&)kInfo.strName = kName;
                    }
                        (CIdvFilename&)kInfo.strName = kInfo.strName.NoPath();
                        break;
                    case 0x36b3:
                        kInfo.fA = cFile->CTreeFileAccess_ParseFloat();
                        break;
                    case 0x36b4:
                        kInfo.fB = cFile->CTreeFileAccess_ParseFloat();
                        break;
                    case 0x36b5:
                        kInfo.fC = cFile->CTreeFileAccess_ParseFloat();
                        break;
                    case 0x36b6:
                        kInfo.fD = cFile->CTreeFileAccess_ParseFloat();
                        break;
                    default:
                        throw IdvFileError_View(IdvFormatString("malformed frond texture information (token %d)", iToken),
                                           false);
                    }
                    iToken = cFile->GetNextElement();
                } while (iToken != 0x36b1);
                kTex.PushBackTexInfo(kInfo);
            }
            break;
        }
        default:
            throw IdvFileError_View(IdvFormatString("malformed frond info (token %d)", iToken), false);
        }
        iToken = cFile->GetNextElement();
    } while (iToken != 0x32c9);
    DeadEnd();
}

struct ElemS
{
    void* unkAC;
    void* unkB0;
    void* unkB4;
    void* unkB8;
    void* unkBC;
    void* unkC0;
    void* unkC4;
    void* unkC8;
    void* unkCC;
    void* unkD0;
    void* unkD4;
    void* unkD8;
    void* unkDC;
    void* unkE0;
};
struct VecS
{
    int m_alloc0;
    int m_alloc1;
    int m_alloc2;
    ElemS* m_pBegin;
    ElemS* m_pRecordEnd;
    unsigned int size() const;
};
struct TargetS
{
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0C;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
    void* unk20;
    unsigned char unk24;
    unsigned char unk25;
    unsigned short m_usBatches;
    void __forceinline AddBatch()
    {
        m_usBatches++;
    }
    void CIndexedGeometry_AddStrip(unsigned short nLodLevel, unsigned short* pStrip, unsigned short nStripLength);
};
struct MeshS
{
    TargetS* m_pkTarget;
    void* unk04;
    void* unk08;
    void* unk0C;
    void* unk10;
    void* unk14;
    void* unk18;
    void* unk1C;
    void* unk20;
    void* unk24;
    void* unk28;
    void* unk2C;
    void* unk30;
    void* unk34;
    void* unk38;
    unsigned int m_uiCount;
    void AllocateStorage(unsigned short usId, int iBase, VecS* pkVec);
};
// @fnv 0x00b1aed0
// src: GUESS 0x00b1aed0 (confidence: low)
// pdb: CFrondEngine::ComputeBlade | FrondEngine.obj | debug, object-file run extension, low
// pdb params: nLod, nStart, sGuide
// pdb locals: k, pStrip, usIndexCount, nVertexIndex, i
void MeshS::AllocateStorage(unsigned short usId, int iBase, VecS* pkVec)
{
    if (m_pkTarget)
    {
        for (unsigned int i = 0; i < m_uiCount; i++)
        {
            unsigned int k5;
            unsigned short usNum = (unsigned short)((pkVec->m_pRecordEnd - pkVec->m_pBegin) * 2);
            unsigned short* pusIdx = new unsigned short[usNum];
            k5 = 0;
            for (unsigned int j = 0; j < (unsigned int)((pkVec->m_pRecordEnd - pkVec->m_pBegin) * 2); j++)
            {
                pusIdx[k5] = (unsigned short)(i * 2 * (pkVec->m_pRecordEnd - pkVec->m_pBegin) + iBase + j);
                k5++;
            }
            m_pkTarget->CIndexedGeometry_AddStrip(usId, pusIdx, usNum);
            m_pkTarget->AddBatch();
        }
    }
}

struct CIndexedGeometry
{
    char pad[0x26];
    unsigned short w26;
    void Inc()
    {
        w26++;
    }
    void CIndexedGeometry_AddStrip(unsigned short nLodLevel, unsigned short* pStrip, unsigned short nStripLength);
};
struct LodVert
{
    char b[0x38];
};
struct LodGrid
{
    char pad[0xc];
    LodVert* pBegin;
    LodVert* pEnd;
    char pad2[0x34 - 0x14];
    unsigned int uiCols;
};
inline unsigned int Count(const LodGrid* p)
{
    return p->pEnd - p->pBegin;
}
inline float Lerp(float t, float a, unsigned int b)
{
    return a + (b - a) * t;
}
struct BuildExtrusionStrips_Class
{
    CIndexedGeometry* m_pEntryObject;
    char pad[0x68 - 4];
    unsigned int m_uiNumLods;
    char pad2[0x7c - 0x6c];
    unsigned int m_uiMinRows;
    unsigned int m_uiMinCols;
    void BuildExtrusionStrips(unsigned int uiLod, int iOffset, LodGrid* pGrid);
};
// @fnv 0x00b1b960
// src: GUESS 0x00b1b960 (confidence: medium)
// pdb: CFrondEngine::ComputeExtrusion | FrondEngine.obj | debug, object-file run extension, low
// pdb params: nLod, nStart, sGuide
// pdb locals: fLodPercent, fCrossStep, pStrip, nIndexCount, fLengthStep, nNumCrossVertices, nNumLengthVertices, nSegments, nVertexIndex, i, nSkipFactor, nNextLengthIndex, nThisLengthIndex, nBase, j, nThisCrossVertex
void BuildExtrusionStrips_Class::BuildExtrusionStrips(unsigned int uiLod, int iOffset, LodGrid* pGrid)
{
    if (m_pEntryObject)
    {
        float fDetailoef;
        if (m_uiNumLods == 1)
            fDetailoef = 1.0f;
        else
            fDetailoef = 1.0f - uiLod / (m_uiNumLods - 1.0);
        int nRows_l = (int)Lerp(fDetailoef, (float)(m_uiMinRows + 1), Count(pGrid));
        float fRowStepcg = (unsigned int)(pGrid->pEnd - pGrid->pBegin) / (float)(nRows_l - 1);
        int nCols_bqskc = (int)Lerp(fDetailoef, (float)(m_uiMinCols * 2 + 1), pGrid->uiCols);
        float fColStep_nfq = pGrid->uiCols / (float)(nCols_bqskc - 1);
        int nStrips_hanj = nRows_l - 1;
        unsigned int uiNumIndicesws = (nCols_bqskc * 2 + 1) * nStrips_hanj - 1;
        unsigned short* pIndices_gg = new unsigned short[uiNumIndicesws];
        int k_soof = 0;
        for (int i_ofo = 0; i_ofo < nRows_l - 1; i_ofo++)
        {
            int r_uz = (int)(i_ofo * fRowStepcg);
            int r_xvcvu = (int)((i_ofo + 1) * fRowStepcg);
            if (i_ofo == nRows_l - 2 || r_xvcvu > (pGrid->pEnd - pGrid->pBegin) - 1)
                r_xvcvu = (pGrid->pEnd - pGrid->pBegin) - 1;
            int dr = r_xvcvu - r_uz;
            if (i_ofo % 2 == 0)
            {
                int base_l = r_uz * pGrid->uiCols;
                for (int j_ntj = 0; j_ntj < nCols_bqskc; j_ntj++)
                {
                    unsigned int c_o = (unsigned int)(j_ntj * fColStep_nfq);
                    if (j_ntj == nCols_bqskc - 1)
                        c_o = pGrid->uiCols - 1;
                    if (c_o > pGrid->uiCols - 1)
                        c_o = pGrid->uiCols - 1;
                    pIndices_gg[k_soof] = iOffset + base_l + c_o;
                    k_soof++;
                    pIndices_gg[k_soof] = iOffset + base_l + c_o + dr * pGrid->uiCols;
                    k_soof++;
                }
                if (i_ofo < nRows_l - 2)
                {
                    pIndices_gg[k_soof] = pIndices_gg[k_soof - 1];
                    k_soof++;
                }
            }
            else
            {
                int base_uaoxm = r_uz * pGrid->uiCols;
                for (int j_evvina = nCols_bqskc - 1; j_evvina >= 0; j_evvina--)
                {
                    unsigned int c_qv = (unsigned int)(j_evvina * fColStep_nfq);
                    if (j_evvina == nCols_bqskc - 1)
                        c_qv = pGrid->uiCols - 1;
                    if (c_qv > pGrid->uiCols - 1)
                        c_qv = pGrid->uiCols - 1;
                    pIndices_gg[k_soof] = iOffset + base_uaoxm + c_qv;
                    k_soof++;
                    pIndices_gg[k_soof] = iOffset + base_uaoxm + c_qv + dr * pGrid->uiCols;
                    k_soof++;
                }
                if (i_ofo < nRows_l - 2)
                {
                    pIndices_gg[k_soof] = pIndices_gg[k_soof - 1];
                    k_soof++;
                }
            }
        }
        m_pEntryObject->CIndexedGeometry_AddStrip((unsigned short)uiLod, pIndices_gg, (unsigned short)uiNumIndicesws);
        m_pEntryObject->Inc();
    }
}

struct TagQ
{
};
struct PtrCatQ
{
};
struct RandQ
{
    RandQ()
    {}
};
struct VBQ
{
    void* p;
    ~VBQ();
};
inline void FreeQ(void* p);
struct ElQ
{
    int m[6];
    ~ElQ();
};
struct AlQ
{
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    __forceinline void destroy(ElQ* p)
    {
        p->~ElQ();
    }
    static void TESFile_FreeDecompressedBuffer(void*);
};
inline void FreeQ(void* p)
{
    AlQ::TESFile_FreeDecompressedBuffer(p);
}
ElQ* __cdecl CopyRangeReturnEnd(ElQ* f, ElQ* l, ElQ* d, RandQ, PtrCatQ, TagQ);
ElQ* __cdecl CopyPointRange(ElQ* f, ElQ* l, ElQ* d);
ElQ* __cdecl Frondengine_AllocateStorage(ElQ* f, ElQ* l, ElQ* d, AlQ& al, PtrCatQ, TagQ);
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead6()
{
    int a[6];
}
inline void Dead12()
{
    int a[12];
}
inline void Dead12b()
{
    int a[12];
}
inline void Dead6c()
{
    int a[6];
}
inline void Dead2()
{
    int a[8];
}
inline void DC1()
{
    char a;
    char b;
}
inline void DC2()
{
    short a;
}
inline void DC3()
{
    char a[2];
}
inline void Dead6b()
{
    int a[6];
}
inline void Dead26()
{
    int a[26];
}
inline ElQ* Checked_base4(ElQ* const& it)
{
    return it;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Unchecked_copy(ElQ* f, ElQ* l, ElQ* d)
{
    return CopyRangeReturnEnd(Checked_base2(f), Checked_base2(l), d, RandQ(), Ptr_cat(f, d), TagQ());
}
inline ElQ* Unchecked_uninitialized_copy(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return Frondengine_AllocateStorage(Checked_base2(f), Checked_base4(l), d, al, Ptr_cat(f, d), TagQ());
}
__forceinline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    for (; f != l; ++f)
        al.destroy(f);
}
__forceinline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    ElQ* _Ucopy(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_copy(f, l, p, m_al);
    }
    __forceinline void _DestroyI(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void ClearAllElements();
    bool Buy(unsigned n);
    VecQ& AssignPointVector(const VecQ& _Right);
};
// @fnv 0x00b1d130
// src: GUESS 0x00b1d130 (confidence: high)
// pdb: std::vector<CVec,std::allocator<CVec> >::operator= | FrondEngine.obj | debug, call graph, medium
// pdb params: _Right
// pdb locals: _Ptr
VecQ& VecQ::AssignPointVector(const VecQ& _Right)
{
    if (this != &_Right)
    {
        if (_Right.size() == 0)
        {
            Dead12();
            ClearAllElements();
        }
        else if (_Right.size() <= size())
        {
            ElQ* _Ptr = Unchecked_copy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            _DestroyI(_Ptr, m_last);
            m_last = m_pHeadNode + _Right.size();
        }
        else if (_Right.size() <= capacity())
        {
            ElQ* _Ptr = _Right.m_pHeadNode + size();
            CopyPointRange(_Right.m_pHeadNode, _Ptr, m_pHeadNode);
            Dead2();
            DC1();
            m_last = _Ucopy(_Ptr, _Right.m_last, m_last);
        }
        else
        {
            if (m_pHeadNode != 0)
            {
                _DestroyI(m_pHeadNode, m_last);
                m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
            }
            if (Buy(_Right.size()))
            {
                Dead26();
                m_last = _Ucopy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            }
        }
    }
    return *this;
}

namespace fnv_ConstructRowVector {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace vct1d8a0 {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvScalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> struct GvPtrCatHelper
{
    typedef GvNonscalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<char*, char*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<unsigned short*, unsigned short*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T> struct GvPtrCatHelper<T**, T**>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T1, class T2> inline typename GvPtrCatHelper<T1, T2>::_Ptr_cat GvPtrCat(T1&, T2&)
{
    typename GvPtrCatHelper<T1, T2>::_Ptr_cat _Cat;
    return _Cat;
}
template <class A> inline void GvDestroyRange(typename A::pointer, typename A::pointer, A&, GvScalarTag)
{}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
struct GvBaseTag
{
};
template <class T> struct GvConstIterator;
template <class I> struct GvCheckedHelper
{
    typedef GvUnchangedTag _Tag;
    typedef I _Base;
};
template <class T> struct GvCheckedHelper<GvConstIterator<T> >
{
    typedef GvBaseTag _Tag;
    typedef const T* _Base;
};
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class O, class D, class T> inline void GvFillN(O _First, D _Count, const T& _Val, GvRangeCheckedTag)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class O, class D, class T, class C>
inline void GvFillN(O _First, D _Count, const T& _Val, C, GvRangeCheckedTag)
{
    GvFillN(_First, _Count, _Val, GvRangeCheckedTag());
}
template <class O, class D, class T>
inline void GvFillN(O _First, D _Count, const T& _Val, GvRandomTag, GvRangeCheckedTag)
{
    O _Last = _First + _Count;
    (void)_Last;
    GvFillN(GvCheckedBase(_First), _Count, _Val, GvRangeCheckedTag());
}
template <class I> inline GvRandomTag GvIterCat(const I&)
{
    GvRandomTag _Cat;
    return _Cat;
}
template <class O, class D, class T> inline void GvUncheckedFillValues(O _First, D _Count, const T& _Val)
{
    GvFillN(_First, _Count, _Val, GvIterCat(_First), GvRangeCheckedTag());
}
template <class T, class A>
inline void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A&, GvScalarTag, GvRangeCheckedTag)
{
    GvUncheckedFillValues(_First, _Count, _Val);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O, class C> inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvScalarTag, GvRangeCheckedTag)
{
    int _Off = _Last - _First;
    O _Result = _Dest + _Off;
    if (_Off > 0)
        CopyMemoryChecked(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A&, GvScalarTag, GvRangeCheckedTag)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    F _Result = _Dest + _Count;
    if (_Count > 0)
        CopyMemoryChecked(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return _Result;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
};
template <class A> struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(A _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    const T* _Checked_iterator_base() const
    {
        return _Myptr;
    }
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    explicit GvVector(unsigned int _Count) : GvVectorVal<T>()
    {
        _Construct_n(_Count, T());
    }
    void _Construct_n(unsigned int _Count, const T& _Val)
    {
        if (_Buy(_Count))
        {
            try
            {
                _Mylast = _Ufill(_Myfirst, _Count, _Val);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    GvConstIterator<T> begin() const
    {
        return GvConstIterator<T>(_Myfirst, this);
    }
    GvConstIterator<T> end() const
    {
        return GvConstIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
            return false;
        else if (max_size() < _Capacity)
            _Xlen();
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    void resize(unsigned int _Newsize, T _Val)
    {
        if (size() < _Newsize)
            _Insert_n(end(), _Newsize - size(), _Val);
        else if (_Newsize < size())
            erase(begin() + _Newsize, end());
    }
    void resize(unsigned int _Newsize)
    {
        resize(_Newsize, T());
    }
    T& operator[](unsigned int _Pos)
    {
        {
            if (!(_Pos < size()))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return *(_Myfirst + _Pos);
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvItem;
template <class T> struct GvVectorStore : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVectorStore(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
            return false;
        else if (max_size() < _Capacity)
            _Xlen();
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
};
struct GvRow38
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
};
}
using namespace vct1d8a0;
struct ConstructRowVector_Class : GvVectorStore<GvRow38>
{
    ConstructRowVector_Class();
};
// @fnv 0x00b1d8a0
// src: GUESS 0x00b1d8a0 (confidence: medium)
// pdb: std::vector<float,std::allocator<float> >::push_back | FrondEngine.obj | debug, object-file run extension, low
// pdb params: _Val
// pdb locals: _Idx
ConstructRowVector_Class::ConstructRowVector_Class() : GvVectorStore<GvRow38>()
{
    _Buy(0);
}
}  // namespace fnv_ConstructRowVector

namespace vecdb1d2 {
struct VdNonscalarTag
{
};
struct VdScalarTag
{
};
template <class T> inline VdNonscalarTag VdPtrCat(T*&, T*&)
{
    VdNonscalarTag _Cat;
    return _Cat;
}
inline VdScalarTag VdPtrCat(unsigned short*&, unsigned short*&)
{
    VdScalarTag _Cat;
    return _Cat;
}
template <class T> inline void VdDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
template <class T> struct VdAlloc
{
    typedef T* pointer;
    void deallocate(T* _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(T* _Ptr)
    {
        VdDestroyOne(_Ptr);
    }
};
template <class A>
inline void VdDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, VdNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void VdDestroyRange(typename A::pointer, typename A::pointer, A&, VdScalarTag)
{}
template <class A> inline void VdDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    VdDestroyRange<A>(_First, _Last, _Al, VdPtrCat(_First, _Last));
}
struct VdAuxCont
{
    int unk00;
};
struct VdAuxBase
{
    void _Orphan_all() const
    {}
    VdAuxCont* _Myownedaux;
    VdAlloc<VdAuxCont> _Alaux;
    ~VdAuxBase()
    {
        _Myownedaux->~VdAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
template <class T> struct VdVector : VdAuxBase
{
    VdAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    ~VdVector()
    {
        _Tidy();
    }
    void _Destroy(T* _First, T* _Last)
    {
        VdDestroyRange<VdAlloc<T> >(_First, _Last, _Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
};
template <class T> struct VdVectorImpl : VdAuxBase
{
    VdAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    void _Destroy(T* _First, T* _Last)
    {
        VdDestroyRange<VdAlloc<T> >(_First, _Last, _Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
};
}
using namespace vecdb1d2;

namespace vecdb1d2 {
struct VdInner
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
};
struct VdElemV : public VdVector<VdInner>
{
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
};
}
struct DestroyElementVector_Class : public VdVectorImpl<VdElemV>
{
    ~DestroyElementVector_Class();
};

// @fnv 0x00b1da90
// src: GUESS 0x00b1da90 (confidence: medium)
// pdb: std::vector<SFrondGuide,std::allocator<SFrondGuide> >::begin | FrondEngine.obj | debug, object-file run extension, low
DestroyElementVector_Class::~DestroyElementVector_Class()
{
    _Tidy();
}

extern unsigned int g_uiSharedDword;

struct S_Guard_Guard_00b1df10
{
    S_Guard_Guard_00b1df10()
    {}
    ~S_Guard_Guard_00b1df10()
    {}
};

struct S_Guard_Class : _Tidy_Class_00b1f650
{
    void __thiscall S_Guard();
};

// @fnv 0x00b1df10
// src: GUESS 0x00b1df10 (confidence: low)
// pdb: std::vector<std::vector<SFrondGuide,std::allocator<SFrondGuide> >,std::allocator<std::vector<SFrondGuide,std::allocator<SFrondGuide> > > >::vector<std::vector<SFrondGuide,std::allocator<SFrondGuide> >,std::allocator<std::vector<SFrondGuide,std::allocator<SFrondGuide> > > > | FrondEngine.obj | debug, object-file run extension, low
void __thiscall S_Guard_Class::S_Guard()
{
    int u1;
    int u2;
    int u3;
    int u4;
    int u5;
    int u6;
    int u7;
    int u8;
    int u9;
    int u10;
    int u11;
    int u12;
    int u13;
    int u14;
    int u15;
    {
        S_Guard_Guard_00b1df10 g;
        _Tidy_Class_00b1f650::_Tidy();
    }
    {
        void* p = *(void**)this;
        TESFile_FreeDecompressedBuffer(p);
    }
}

namespace fnv_ConstructStringVector {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace ctoraca {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvScalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> struct GvPtrCatHelper
{
    typedef GvNonscalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<char*, char*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<unsigned short*, unsigned short*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T> struct GvPtrCatHelper<T**, T**>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T1, class T2> inline typename GvPtrCatHelper<T1, T2>::_Ptr_cat GvPtrCat(T1&, T2&)
{
    typename GvPtrCatHelper<T1, T2>::_Ptr_cat _Cat;
    return _Cat;
}
template <class A> inline void GvDestroyRange(typename A::pointer, typename A::pointer, A&, GvScalarTag)
{}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
struct GvBaseTag
{
};
template <class T> struct GvConstIterator;
template <class I> struct GvCheckedHelper
{
    typedef GvUnchangedTag _Tag;
    typedef I _Base;
};
template <class T> struct GvCheckedHelper<GvConstIterator<T> >
{
    typedef GvBaseTag _Tag;
    typedef const T* _Base;
};
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class O, class D, class T> inline void GvFillN(O _First, D _Count, const T& _Val, GvRangeCheckedTag)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class O, class D, class T, class C>
inline void GvFillN(O _First, D _Count, const T& _Val, C, GvRangeCheckedTag)
{
    GvFillN(_First, _Count, _Val, GvRangeCheckedTag());
}
template <class O, class D, class T>
inline void GvFillN(O _First, D _Count, const T& _Val, GvRandomTag, GvRangeCheckedTag)
{
    O _Last = _First + _Count;
    (void)_Last;
    GvFillN(GvCheckedBase(_First), _Count, _Val, GvRangeCheckedTag());
}
template <class I> inline GvRandomTag GvIterCat(const I&)
{
    GvRandomTag _Cat;
    return _Cat;
}
template <class O, class D, class T> inline void GvUncheckedFillValues(O _First, D _Count, const T& _Val)
{
    GvFillN(_First, _Count, _Val, GvIterCat(_First), GvRangeCheckedTag());
}
template <class T, class A>
inline void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A&, GvScalarTag, GvRangeCheckedTag)
{
    GvUncheckedFillValues(_First, _Count, _Val);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O, class C> inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvScalarTag, GvRangeCheckedTag)
{
    int _Off = _Last - _First;
    O _Result = _Dest + _Off;
    if (_Off > 0)
        CopyMemoryChecked(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A&, GvScalarTag, GvRangeCheckedTag)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    F _Result = _Dest + _Count;
    if (_Count > 0)
        CopyMemoryChecked(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return _Result;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
};
template <class A> struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(A _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    const T* _Checked_iterator_base() const
    {
        return _Myptr;
    }
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    explicit GvVector(unsigned int _Count) : GvVectorVal<T>()
    {
        _Construct_n(_Count, T());
    }
    void _Construct_n(unsigned int _Count, const T& _Val)
    {
        if (_Buy(_Count))
        {
            try
            {
                _Mylast = _Ufill(_Myfirst, _Count, _Val);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    GvConstIterator<T> begin() const
    {
        return GvConstIterator<T>(_Myfirst, this);
    }
    GvConstIterator<T> end() const
    {
        return GvConstIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
            return false;
        else if (max_size() < _Capacity)
            _Xlen();
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    void resize(unsigned int _Newsize, T _Val)
    {
        if (size() < _Newsize)
            _Insert_n(end(), _Newsize - size(), _Val);
        else if (_Newsize < size())
            erase(begin() + _Newsize, end());
    }
    void resize(unsigned int _Newsize)
    {
        resize(_Newsize, T());
    }
    T& operator[](unsigned int _Pos)
    {
        {
            if (!(_Pos < size()))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return *(_Myfirst + _Pos);
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvItem;
template <class T> struct GvVectorStore : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVectorStore(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
            return false;
        else if (max_size() < _Capacity)
            _Xlen();
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
};
}
using namespace ctoraca;
struct ConstructStringVector_Class : GvVectorStore<BxString>
{
    ConstructStringVector_Class();
};
// @fnv 0x00b1e090
// src: GUESS 0x00b1e090 (confidence: high)
ConstructStringVector_Class::ConstructStringVector_Class() : GvVectorStore<BxString>()
{
    _Buy(0);
}
}  // namespace fnv_ConstructStringVector

struct S_guard_Class
{
    void* m_pHeadNode;
    void _Tidy_Class_00b1f9e0();
    void S_guard();
};
struct S_guard_guard
{
    int u00;
    int u04;
    int u08;
    int u0c;
    int u10;
    int u14;
    int u18;
    int u1c;
    int u20;
    int u24;
    int u28;
    int u2c;
    int u30;
    int u34;
    S_guard_guard()
    {}
    ~S_guard_guard()
    {}
};
// @fnv 0x00b1e170
// src: GUESS 0x00b1e170 (confidence: low)
void S_guard_Class::S_guard()
{
    {
        S_guard_guard g;
        _Tidy_Class_00b1f9e0();
    }
    {
        void* p = m_pHeadNode;
        TESFile_FreeDecompressedBuffer(p);
    }
}

namespace vecb1e2 {
void InvalidParameterNoInfoS_00ec7c56();
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct VcSecureTag
{
};
struct VcStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline VcSecureTag VcCharTraitsCat()
{
    VcSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct VcTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, VcSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, VcCharTraitsCat());
    }
};
struct VcCharAlloc
{
    void deallocate(char* _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
};
struct VcString
{
    VcCharAlloc _Alval;
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    ~VcString()
    {
        _Tidy(true, 0);
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        VcStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    void _Tidy(bool _Built, unsigned int _Newsize)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                VcTraitsHelper::copy_s<VcStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
};
struct VcElem
{
    VcString kName;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
};
struct VcContainer;
struct VcProxy
{
    const VcContainer* _Mycontainer;
    const VcContainer* _Getmycont() const
    {
        return _Mycontainer;
    }
};
struct VcContainer
{
    VcProxy* _Myownedaux;
};
struct VcIterBase
{
    VcProxy* _Myaux;
    VcIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool operator!=(const VcIterBase& _Right) const;
    bool _Same_container(const VcIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    const VcContainer* _Getmycont() const
    {
        return _Myaux == 0 ? 0 : _Myaux->_Getmycont();
    }
    void _Set_container(const VcContainer* _Pvector)
    {
        _Myaux = _Pvector->_Myownedaux;
    }
};
struct VcVector;
struct VcConstIterator : VcIterBase
{
    VcElem* _Myptr;
    VcConstIterator(VcElem* _Ptr, const VcContainer* _Pvector);
    VcConstIterator& operator+=(int _Off);
    int operator-(const VcConstIterator& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - _Right._Myptr;
    }
};
struct VcIterator : VcConstIterator
{
    VcIterator(VcElem* _Ptr, const VcContainer* _Pvector) : VcConstIterator(_Ptr, _Pvector)
    {}
    VcIterator& operator+=(int _Off)
    {
        (*(VcConstIterator*)this) += _Off;
        return *this;
    }
    VcIterator operator+(int _Off) const
    {
        VcIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
struct VcNonscalarTag
{
};
inline VcNonscalarTag VcPtrCat(VcElem*&, VcElem*&)
{
    VcNonscalarTag _Cat;
    return _Cat;
}
struct VcInputTag
{
};
struct VcForwardTag : VcInputTag
{
};
struct VcBidiTag : VcForwardTag
{
};
struct VcRandomTag : VcBidiTag
{
};
struct VcRangeCheckedTag
{
};
template <class I1, class I2> inline VcRandomTag VcIterRandom(const I1&, const I2&)
{
    VcRandomTag _Cat;
    return _Cat;
}
template <class T1, class T2> inline VcNonscalarTag VcPtrCatC(T1&, T2&)
{
    VcNonscalarTag _Cat;
    return _Cat;
}
template <class I> inline I VcCheckedBase(const I& _It)
{
    I _Base = _It;
    return _Base;
}
inline VcElem* VcCopyOpt(VcElem* _First, VcElem* _Last, VcElem* _Dest, VcForwardTag, VcNonscalarTag, VcRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
inline VcElem* VcCopyOpt(VcElem* _First, VcElem* _Last, VcElem* _Dest, VcRandomTag, VcNonscalarTag, VcRangeCheckedTag)
{
    VcElem* _Result = _Dest + (_Last - _First);
    VcCopyOpt(_First, _Last, VcCheckedBase(_Dest), VcForwardTag(), VcNonscalarTag(), VcRangeCheckedTag());
    return _Result;
}
// src: GUESS 0x00b23830 (confidence: low)
template <class _InIt, class _OutIt> inline _OutIt CopyElementRange(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return VcCopyOpt(VcCheckedBase(_First), VcCheckedBase(_Last), _Dest, VcIterRandom(_First, _Dest),
                     VcPtrCatC(_First, _Dest), VcRangeCheckedTag());
}
struct VcAlloc
{
    int unk00;
    void destroy(VcElem* _Ptr)
    {
        _Ptr->~VcElem();
    }
};
inline void VcDestroyRange(VcElem* _First, VcElem* _Last, VcAlloc& _Al, VcNonscalarTag)
{
    for (; _First != _Last; ++_First)
    {
        _Al.destroy(_First);
    }
}
inline void VcDestroyRange(VcElem* _First, VcElem* _Last, VcAlloc& _Al)
{
    VcDestroyRange(_First, _Last, _Al, VcPtrCat(_First, _Last));
}
struct VcVector : VcContainer
{
    int _Alaux;
    VcAlloc _Alval;
    VcElem* _Myfirst;
    VcElem* _Mylast;
    VcElem* _Myend;
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    VcIterator begin()
    {
        return VcIterator(_Myfirst, this);
    }
    VcIterator end()
    {
        return VcIterator(_Mylast, this);
    }
    VcIterator _Make_iter(VcConstIterator _Where) const
    {
        return VcIterator(_Where._Myptr, this);
    }
    void _Destroy(VcElem* _First, VcElem* _Last)
    {
        VcDestroyRange(_First, _Last, _Alval);
    }
    VcIterator erase(VcConstIterator _First_arg, VcConstIterator _Last_arg)
    {
        VcIterator _First = _Make_iter(_First_arg);
        VcIterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            VcElem* _Ptr = CopyElementRange(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void ClearAllElements();
};
inline VcConstIterator::VcConstIterator(VcElem* _Ptr, const VcContainer* _Pvector)
{
    if (!(_Pvector != 0 && ((VcVector*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((VcVector*)_Pvector)->_Mylast))
        InvalidParameterNoInfoS_00ec7c56();
    this->_Set_container(_Pvector);
    _Myptr = _Ptr;
}
inline VcConstIterator& VcConstIterator::operator+=(int _Off)
{
    if (!this->_Has_container())
        InvalidParameterNoInfoS_00ec7c56();
    if (!(_Myptr + _Off <= ((VcVector*)this->_Getmycont())->_Mylast &&
          _Myptr + _Off >= ((VcVector*)this->_Getmycont())->_Myfirst))
        InvalidParameterNoInfoS_00ec7c56();
    _Myptr += _Off;
    return *this;
}
}
using namespace vecb1e2;

// @fnv 0x00b1e2f0
// src: GUESS 0x00b1e2f0 (confidence: high)
void VcVector::ClearAllElements()
{
    erase(begin(), end());
}

namespace fnv_ConstructVec3Vector {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace vct1e3e0 {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvScalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> struct GvPtrCatHelper
{
    typedef GvNonscalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<char*, char*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<unsigned short*, unsigned short*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T> struct GvPtrCatHelper<T**, T**>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T1, class T2> inline typename GvPtrCatHelper<T1, T2>::_Ptr_cat GvPtrCat(T1&, T2&)
{
    typename GvPtrCatHelper<T1, T2>::_Ptr_cat _Cat;
    return _Cat;
}
template <class A> inline void GvDestroyRange(typename A::pointer, typename A::pointer, A&, GvScalarTag)
{}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
struct GvBaseTag
{
};
template <class T> struct GvConstIterator;
template <class I> struct GvCheckedHelper
{
    typedef GvUnchangedTag _Tag;
    typedef I _Base;
};
template <class T> struct GvCheckedHelper<GvConstIterator<T> >
{
    typedef GvBaseTag _Tag;
    typedef const T* _Base;
};
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class O, class D, class T> inline void GvFillN(O _First, D _Count, const T& _Val, GvRangeCheckedTag)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class O, class D, class T, class C>
inline void GvFillN(O _First, D _Count, const T& _Val, C, GvRangeCheckedTag)
{
    GvFillN(_First, _Count, _Val, GvRangeCheckedTag());
}
template <class O, class D, class T>
inline void GvFillN(O _First, D _Count, const T& _Val, GvRandomTag, GvRangeCheckedTag)
{
    O _Last = _First + _Count;
    (void)_Last;
    GvFillN(GvCheckedBase(_First), _Count, _Val, GvRangeCheckedTag());
}
template <class I> inline GvRandomTag GvIterCat(const I&)
{
    GvRandomTag _Cat;
    return _Cat;
}
template <class O, class D, class T> inline void GvUncheckedFillValues(O _First, D _Count, const T& _Val)
{
    GvFillN(_First, _Count, _Val, GvIterCat(_First), GvRangeCheckedTag());
}
template <class T, class A>
inline void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A&, GvScalarTag, GvRangeCheckedTag)
{
    GvUncheckedFillValues(_First, _Count, _Val);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O, class C> inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvScalarTag, GvRangeCheckedTag)
{
    int _Off = _Last - _First;
    O _Result = _Dest + _Off;
    if (_Off > 0)
        CopyMemoryChecked(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A&, GvScalarTag, GvRangeCheckedTag)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    F _Result = _Dest + _Count;
    if (_Count > 0)
        CopyMemoryChecked(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return _Result;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
};
template <class A> struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(A _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    const T* _Checked_iterator_base() const
    {
        return _Myptr;
    }
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    explicit GvVector(unsigned int _Count) : GvVectorVal<T>()
    {
        _Construct_n(_Count, T());
    }
    void _Construct_n(unsigned int _Count, const T& _Val)
    {
        if (_Buy(_Count))
        {
            try
            {
                _Mylast = _Ufill(_Myfirst, _Count, _Val);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    GvConstIterator<T> begin() const
    {
        return GvConstIterator<T>(_Myfirst, this);
    }
    GvConstIterator<T> end() const
    {
        return GvConstIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
            return false;
        else if (max_size() < _Capacity)
            _Xlen();
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    void resize(unsigned int _Newsize, T _Val)
    {
        if (size() < _Newsize)
            _Insert_n(end(), _Newsize - size(), _Val);
        else if (_Newsize < size())
            erase(begin() + _Newsize, end());
    }
    void resize(unsigned int _Newsize)
    {
        resize(_Newsize, T());
    }
    T& operator[](unsigned int _Pos)
    {
        {
            if (!(_Pos < size()))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return *(_Myfirst + _Pos);
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvItem;
template <class T> struct GvVectorStore : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVectorStore(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
            return false;
        else if (max_size() < _Capacity)
            _Xlen();
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
};
struct GvVec3
{
    int unk00;
    int unk04;
    int unk08;
};
}
using namespace vct1e3e0;
struct ConstructVec3Vector_Class : GvVectorStore<GvVec3>
{
    ConstructVec3Vector_Class();
};
// @fnv 0x00b1e3e0
// src: GUESS 0x00b1e3e0 (confidence: high)
// pdb: std::vector<CVec3,std::allocator<CVec3> >::operator[] | FrondEngine.obj | debug, object-file run extension, low
// pdb params: _Pos
ConstructVec3Vector_Class::ConstructVec3Vector_Class() : GvVectorStore<GvVec3>()
{
    _Buy(0);
}
}  // namespace fnv_ConstructVec3Vector

struct EmptyGuard
{
    ~EmptyGuard()
    {}
};

struct DestroyNestedVector_Class : FreeElementArray_helper
{
    void __thiscall DestroyNestedVector();
};

// @fnv 0x00b1e5d0
// src: GUESS 0x00b1e5d0 (confidence: medium)
// pdb: std::vector<std::vector<float,std::allocator<float> >,std::allocator<std::vector<float,std::allocator<float> > > >::vector<std::vector<float,std::allocator<float> >,std::allocator<std::vector<float,std::allocator<float> > > > | FrondEngine.obj | debug, object-file run extension, low
void __thiscall DestroyNestedVector_Class::DestroyNestedVector()
{
    int u1;
    int u2;
    int u3;
    int u4;
    int u5;
    int u6;
    int u7;
    int u8;
    int u9;
    int u10;
    int u11;
    int u12;
    int u13;
    {
        EmptyGuard t;
        this->FreeElementArray();
    }
    {
        int v = this->m0;
        TESFile_FreeDecompressedBuffer((void*)v);
    }
}

namespace fnv_clear {
namespace vecb1e {
void InvalidParameterNoInfoS_00ec7c56();
struct VcElem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    ~VcElem();
};
struct VcContainer;
struct VcProxy
{
    const VcContainer* _Mycontainer;
    const VcContainer* _Getmycont() const
    {
        return _Mycontainer;
    }
};
struct VcContainer
{
    VcProxy* _Myownedaux;
};
struct VcIterBase
{
    VcProxy* _Myaux;
    VcIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool operator!=(const VcIterBase& _Right) const;
    bool _Same_container(const VcIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    const VcContainer* _Getmycont() const
    {
        return _Myaux == 0 ? 0 : _Myaux->_Getmycont();
    }
    void _Set_container(const VcContainer* _Pvector)
    {
        _Myaux = _Pvector->_Myownedaux;
    }
};
struct VcVector;
struct VcConstIterator : VcIterBase
{
    VcElem* _Myptr;
    VcConstIterator(VcElem* _Ptr, const VcContainer* _Pvector);
    VcConstIterator& operator+=(int _Off);
    int operator-(const VcConstIterator& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - _Right._Myptr;
    }
};
struct VcIterator : VcConstIterator
{
    VcIterator(VcElem* _Ptr, const VcContainer* _Pvector) : VcConstIterator(_Ptr, _Pvector)
    {}
    VcIterator& operator+=(int _Off)
    {
        (*(VcConstIterator*)this) += _Off;
        return *this;
    }
    VcIterator operator+(int _Off) const
    {
        VcIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
struct VcNonscalarTag
{
};
inline VcNonscalarTag VcPtrCat(VcElem*&, VcElem*&)
{
    VcNonscalarTag _Cat;
    return _Cat;
}
struct VcInputTag
{
};
struct VcForwardTag : VcInputTag
{
};
struct VcBidiTag : VcForwardTag
{
};
struct VcRandomTag : VcBidiTag
{
};
struct VcRangeCheckedTag
{
};
template <class I1, class I2> inline VcRandomTag VcIterRandom(const I1&, const I2&)
{
    VcRandomTag _Cat;
    return _Cat;
}
template <class T1, class T2> inline VcNonscalarTag VcPtrCatC(T1&, T2&)
{
    VcNonscalarTag _Cat;
    return _Cat;
}
template <class I> inline I VcCheckedBase(const I& _It)
{
    I _Base = _It;
    return _Base;
}
inline VcElem* VcCopyOpt(VcElem* _First, VcElem* _Last, VcElem* _Dest, VcForwardTag, VcNonscalarTag, VcRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
inline VcElem* VcCopyOpt(VcElem* _First, VcElem* _Last, VcElem* _Dest, VcRandomTag, VcNonscalarTag, VcRangeCheckedTag)
{
    VcElem* _Result = _Dest + (_Last - _First);
    VcCopyOpt(_First, _Last, VcCheckedBase(_Dest), VcForwardTag(), VcNonscalarTag(), VcRangeCheckedTag());
    return _Result;
}
// src: GUESS 0x00b236a0 (confidence: low)
template <class _InIt, class _OutIt> inline _OutIt CopyPointRange(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return VcCopyOpt(VcCheckedBase(_First), VcCheckedBase(_Last), _Dest, VcIterRandom(_First, _Dest),
                     VcPtrCatC(_First, _Dest), VcRangeCheckedTag());
}
struct VcAlloc
{
    int unk00;
    void destroy(VcElem* _Ptr)
    {
        _Ptr->~VcElem();
    }
};
inline void VcDestroyRange(VcElem* _First, VcElem* _Last, VcAlloc& _Al, VcNonscalarTag)
{
    for (; _First != _Last; ++_First)
    {
        _Al.destroy(_First);
    }
}
inline void VcDestroyRange(VcElem* _First, VcElem* _Last, VcAlloc& _Al)
{
    VcDestroyRange(_First, _Last, _Al, VcPtrCat(_First, _Last));
}
struct VcVector : VcContainer
{
    int _Alaux;
    VcAlloc _Alval;
    VcElem* _Myfirst;
    VcElem* _Mylast;
    VcElem* _Myend;
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    VcIterator begin()
    {
        return VcIterator(_Myfirst, this);
    }
    VcIterator end()
    {
        return VcIterator(_Mylast, this);
    }
    VcIterator _Make_iter(VcConstIterator _Where) const
    {
        return VcIterator(_Where._Myptr, this);
    }
    void _Destroy(VcElem* _First, VcElem* _Last)
    {
        VcDestroyRange(_First, _Last, _Alval);
    }
    VcIterator erase(VcConstIterator _First_arg, VcConstIterator _Last_arg)
    {
        VcIterator _First = _Make_iter(_First_arg);
        VcIterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            VcElem* _Ptr = CopyPointRange(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void ClearAllElements();
};
inline VcConstIterator::VcConstIterator(VcElem* _Ptr, const VcContainer* _Pvector)
{
    if (!(_Pvector != 0 && ((VcVector*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((VcVector*)_Pvector)->_Mylast))
        InvalidParameterNoInfoS_00ec7c56();
    this->_Set_container(_Pvector);
    _Myptr = _Ptr;
}
inline VcConstIterator& VcConstIterator::operator+=(int _Off)
{
    if (!this->_Has_container())
        InvalidParameterNoInfoS_00ec7c56();
    if (!(_Myptr + _Off <= ((VcVector*)this->_Getmycont())->_Mylast &&
          _Myptr + _Off >= ((VcVector*)this->_Getmycont())->_Myfirst))
        InvalidParameterNoInfoS_00ec7c56();
    _Myptr += _Off;
    return *this;
}
}
using namespace vecb1e;

// @fnv 0x00b1e750
// src: XBOX_DEBUG_PDB 0x00b1e750
// pdb: std::vector<CVec,std::allocator<CVec> >::clear | FrondEngine.obj | debug, call graph (shared callers), medium
void VcVector::ClearAllElements()
{
    erase(begin(), end());
}
}  // namespace fnv_clear

namespace tidyb1e {
struct T1Elem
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
};
struct T1NonscalarTag
{
};
inline T1NonscalarTag T1PtrCat(T1Elem*&, T1Elem*&)
{
    T1NonscalarTag kCat;
    return kCat;
}
struct T1Alloc
{
    void destroy(T1Elem*)
    {}
    void deallocate(T1Elem* ptr, unsigned int count)
    {
        TESFile_FreeDecompressedBuffer(ptr);
    }
    static void TESFile_FreeDecompressedBuffer(void* ptr);
};
inline void T1DestroyRange(T1Elem* first, T1Elem* last, T1Alloc& al, T1NonscalarTag)
{
    for (; first != last; ++first)
    {
        al.destroy(first);
    }
}
inline void T1DestroyRange(T1Elem* first, T1Elem* last, T1Alloc& al)
{
    T1DestroyRange(first, last, al, T1PtrCat(first, last));
}
struct T1Vector
{
    int unk00;
    int unk04;
    T1Alloc kAlval;
    T1Elem* pFirst;
    T1Elem* pLast;
    T1Elem* pEnd;
    void Destroy(T1Elem* first, T1Elem* last)
    {
        T1DestroyRange(first, last, kAlval);
    }
    void _Tidy();
};
}
using namespace tidyb1e;

// @fnv 0x00b1e970
// src: GUESS 0x00b1e970 (confidence: low)
void T1Vector::_Tidy()
{
    if (pFirst != 0)
    {
        Destroy(pFirst, pLast);
        kAlval.deallocate(pFirst, pEnd - pFirst);
    }
    pFirst = 0;
    pLast = 0;
    pEnd = 0;
}

void __cdecl BxLengthError_Thunk();
int __cdecl AllocateArrayOf56ByteItems(unsigned int n, int hint);

inline unsigned int maxsz(unsigned int m)
{
    return m > 0 ? m : 1u;
}

struct _Buy_Class
{
    int i0;
    int i4;
    int i8;
    int m_iThirdValue;
    int m_10;
    int m_14;
    bool __thiscall _Buy(unsigned int n);
};

// @fnv 0x00b1eb00
// src: GUESS 0x00b1eb00 (confidence: low)
bool _Buy_Class::_Buy(unsigned int n)
{
    int CNVal;
    int CN_;
    int Diff2;
    int Diff_;
    int EndLoc_2;
    int EntryLoc;
    int EntryLocA;
    int EntryLocTmp;
    int LeftB;
    int PN4;
    int PNA;
    int StartLoc2;
    int StartLoc7;
    int _AngleYawB;
    int _Dest5;
    int _DestVal;
    int _Dest_;
    int _Diff2;
    int _Dir;
    int _DirZNew;
    int _DirZVal;
    int _DirZ_;
    int _FYaw6;
    int _FYaw9;
    int _FuturePhase6;
    int _FuturePhaseTmp;
    int _HType5;
    int _HeadingA;
    int _KindB;
    int _LastDirZ;
    int _LastZ;
    int _LastZCur;
    int _LastZZ;
    int _NewModeNext;
    int _NewModeX;
    unsigned int CNA;
    m_iThirdValue = 0;
    m_10 = 0;
    m_14 = 0;
    if (n == 0)
        return false;
    else
    {
        CNA = 0x4924924u;
        if (maxsz(CNA) < n)
            BxLengthError_Thunk();
        else
        {
            m_iThirdValue = AllocateArrayOf56ByteItems(n, 0);
            m_10 = m_iThirdValue;
            m_14 = n * 0x38 + m_iThirdValue;
        }
    }
    return true;
}

namespace fnv_DestroyFrondVertexRange {
namespace vecdb1eb {
struct VdNonscalarTag
{
};
struct VdScalarTag
{
};
template <class T> inline VdNonscalarTag VdPtrCat(T*&, T*&)
{
    VdNonscalarTag _Cat;
    return _Cat;
}
inline VdScalarTag VdPtrCat(unsigned short*&, unsigned short*&)
{
    VdScalarTag _Cat;
    return _Cat;
}
template <class T> inline void VdDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
template <class T> struct VdAlloc
{
    typedef T* pointer;
    void deallocate(T* _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(T* _Ptr)
    {
        VdDestroyOne(_Ptr);
    }
};
template <class A>
inline void VdDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, VdNonscalarTag)
{
    for (; _First != _Last; ++_First)
    {
        _Al.destroy(_First);
    }
}
template <class A> inline void VdDestroyRange(typename A::pointer, typename A::pointer, A&, VdScalarTag)
{}
template <class A> inline void VdDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    VdDestroyRange<A>(_First, _Last, _Al, VdPtrCat(_First, _Last));
}
struct VdAuxCont
{
    int unk00;
};
struct VdAuxBase
{
    VdAuxCont* _Myownedaux;
    VdAlloc<VdAuxCont> _Alaux;
    ~VdAuxBase()
    {
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
template <class T> struct VdVector : VdAuxBase
{
    VdAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    ~VdVector()
    {
        _Tidy();
    }
    void _Destroy(T* _First, T* _Last)
    {
        VdDestroyRange<VdAlloc<T> >(_First, _Last, _Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
};
template <class T> struct VdVectorImpl : VdAuxBase
{
    VdAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    void _Destroy(T* _First, T* _Last)
    {
        VdDestroyRange<VdAlloc<T> >(_First, _Last, _Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
};
}
using namespace vecdb1eb;

namespace vecdb1eb {
struct VdInner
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
};
struct VdElemV : public VdVector<VdInner>
{
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
};
}
struct DestroyFrondVertexRange_Class : public VdVectorImpl<VdElemV>
{
    void VdDestroyRange_Thunk(VdElemV* _First, VdElemV* _Last);
};

// @fnv 0x00b1ebc0
// src: GUESS 0x00b1ebc0 (confidence: high)
void DestroyFrondVertexRange_Class::VdDestroyRange_Thunk(VdElemV* _First, VdElemV* _Last)
{
    VdDestroyRange<VdAlloc<VdElemV> >(_First, _Last, _Alval);
}
}  // namespace fnv_DestroyFrondVertexRange

namespace fnv_InsertFillElements {
struct MoveCatQ
{
};
struct TagQ
{
};
struct PtrCatQ
{
};
struct VBQ
{
    void* p;
    ~VBQ();
};
struct ElQ : VBQ
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    int pad[8];
    ElQ(const ElQ&);
    ElQ& operator=(const ElQ&);
    ~ElQ()
    {
        Tidy();
    }
    void Tidy();
};
inline void FreeQ(void* p);
struct VB2Q
{
    void* p;
    ~VB2Q()
    {
        FreeQ(p);
    }
};
struct El2Q : VB2Q
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    int pad[8];
    El2Q(const ElQ&);
    ~El2Q()
    {
        Tidy();
    }
    void Tidy();
};
struct WQ : ElQ
{
    WQ(const ElQ& v) : ElQ(v)
    {}
    ~WQ()
    {}
};
struct W2Q : El2Q
{
    W2Q(const ElQ& v) : El2Q(v)
    {}
    ~W2Q()
    {}
};
struct AlQ
{
    unsigned max_size() const
    {
        unsigned _Count = (unsigned)(-1) / sizeof(ElQ);
        return (0 < _Count ? _Count : 1);
    }
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    void destroy(ElQ* p)
    {
        p->~ElQ();
    }
    static void TESFile_FreeDecompressedBuffer(void*);
};
inline void FreeQ(void* p)
{
    AlQ::TESFile_FreeDecompressedBuffer(p);
}
ElQ* __cdecl AllocateArrayOf56ByteItems(unsigned n, ElQ* p);
ElQ* __cdecl ForwardRangeWithTags(ElQ* f, ElQ* l, ElQ* d, AlQ& al);
ElQ* __cdecl UninitializedMoveElements(ElQ* f, ElQ* l, ElQ* d, AlQ& al);
inline ElQ* Uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al, MoveCatQ mc, TagQ tg)
{
    return ForwardRangeWithTags(f, l, d, al);
}
ElQ* __cdecl CopyBackwardElementRange(ElQ* f, ElQ* l, ElQ* d);
void __cdecl Object_ConstructFilledRange(ElQ* f, unsigned n, const ElQ& v, AlQ& al, PtrCatQ c, TagQ t);
void __cdecl BxLengthError_Thunk();
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead17()
{
    int a[17];
}
inline void Dead6()
{
    int a[6];
}
inline void Dead21()
{
    int a[21];
}
inline void Dead8c()
{
    int a[8];
}
inline void Dead12()
{
    int a[12];
}
inline void Dead8()
{
    int a[8];
}
inline void Dead9()
{
    int a[9];
}
inline void Dead11()
{
    int a[11];
}
inline void Dead8b()
{
    int a[8];
}
inline void Dead13()
{
    int a[13];
}
inline void Dead16()
{
    int a[16];
}
inline MoveCatQ Move_cat(ElQ*&)
{
    MoveCatQ c;
    return c;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Unchecked_uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return Uninitialized_move(Checked_base2(f), Checked_base(l), d, al, Move_cat(d), TagQ());
}
inline void Unchecked_uninitialized_fill_n(ElQ* f, unsigned n, const ElQ& v, AlQ& al)
{
    Object_ConstructFilledRange(f, n, v, al, Ptr_cat(f, f), TagQ());
}
inline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    int aP[8];
    for (; f != l; ++f)
        al.destroy(f);
}
inline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
inline void Fill(ElQ* f, ElQ* l, const ElQ& v)
{
    for (; f != l; ++f)
        *f = v;
}
inline void Unchecked_fill(ElQ* f, ElQ* l, const ElQ& v)
{
    Fill(Checked_base2(f), Checked_base2(l), v);
}
struct CItQ
{
    void* m_cont;
    ElQ* m_ptr;
};
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    unsigned max_size() const
    {
        return m_al.max_size();
    }
    ElQ* _Umove(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_move(f, l, p, m_al);
    }
    ElQ* _Umove2(ElQ* f, ElQ* l, ElQ* p)
    {
        return UninitializedMoveElements(f, l, p, m_al);
    }
    ElQ* _Ufill(ElQ* p, unsigned n, const ElQ& v)
    {
        Unchecked_uninitialized_fill_n(p, n, v, m_al);
        return p + n;
    }
    void DestroyFrondVertexRange_Class(ElQ* f, ElQ* l);
    void _DestroyI(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void InsertFillElements(CItQ _Where, unsigned _Count, const ElQ& _Val);
};
// @fnv 0x00b1ecf0
// src: GUESS 0x00b1ecf0 (confidence: high)
void VecQ::InsertFillElements(CItQ _Where, unsigned _Count, const ElQ& _Val)
{
    unsigned _Capacity = capacity();
    if (_Count == 0)
        ;
    else if (max_size() - size() < _Count)
        BxLengthError_Thunk();
    else if (_Capacity < size() + _Count)
    {
        Dead17();
        _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        if (_Capacity < size() + _Count)
            _Capacity = size() + _Count;
        ElQ* _Newvec = AllocateArrayOf56ByteItems(_Capacity, 0);
        ElQ* _Ptr = _Newvec;
        try
        {
            _Ptr = _Umove(m_pHeadNode, _Where.m_ptr, _Newvec);
            _Ptr = _Ufill(_Ptr, _Count, _Val);
            _Umove2(_Where.m_ptr, m_last, _Ptr);
        }
        catch (...)
        {
            DestroyFrondVertexRange_Class(_Newvec, _Ptr);
            m_al.deallocate(_Newvec, _Capacity);
            throw;
        }
        _Count += size();
        if (m_pHeadNode != 0)
        {
            DestroyFrondVertexRange_Class(m_pHeadNode, m_last);
            Dead12();
            m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
        }
        m_kRayEnd = _Newvec + _Capacity;
        m_last = _Newvec + _Count;
        m_pHeadNode = _Newvec;
    }
    else if ((unsigned)(m_last - _Where.m_ptr) < _Count)
    {
        WQ _Tmp(_Val);
        _Umove(_Where.m_ptr, m_last, _Where.m_ptr + _Count);
        try
        {
            _Ufill(m_last, _Count - (m_last - _Where.m_ptr), _Tmp);
        }
        catch (...)
        {
            DestroyFrondVertexRange_Class(_Where.m_ptr + _Count, m_last + _Count);
            throw;
        }
        m_last += _Count;
        Dead6();
        Unchecked_fill(_Where.m_ptr, m_last - _Count, _Tmp);
    }
    else
    {
        W2Q _Tmp(_Val);
        ElQ* _Oldend = m_last;
        Dead21();
        m_last = _Umove2(_Oldend - _Count, _Oldend, m_last);
        CopyBackwardElementRange(_Where.m_ptr, _Oldend - _Count, _Oldend);
        Dead8c();
        Unchecked_fill(_Where.m_ptr, _Where.m_ptr + _Count, *(const ElQ*)&_Tmp);
        Dead8b();
    }
}
}  // namespace fnv_InsertFillElements

namespace buyElement24 {
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxBadAlloc
{
    const char* pWhat;
    int iDoFree;
    BxBadAlloc(const char* what);
    ~BxBadAlloc();
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

struct BxElem
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
};
struct BxAlloc
{
    BxElem* allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (BxElem*)0);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(BxElem);
        return 0 < _Count ? _Count : 1;
    }
};
struct BxVector
{
    int unk00;
    int unk04;
    BxAlloc _Alval;
    BxElem* _Myfirst;
    BxElem* _Mylast;
    BxElem* _Myend;
    unsigned int max_size() const
    {
        return _Alval.max_size();
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool Buy(unsigned int _Capacity);
};
}
using namespace buyElement24;

// @fnv 0x00b1f590
// src: XBOX_DEBUG_PDB 0x00b1f590
// pdb: std::vector<CVec,std::allocator<CVec> >::_Buy | FrondEngine.obj | debug, call graph, medium
// pdb params: _Capacity
bool BxVector::Buy(unsigned int _Capacity)
{
    _Myfirst = 0, _Mylast = 0, _Myend = 0;
    if (_Capacity == 0)
    {
        return false;
    }
    else if (max_size() < _Capacity)
    {
        _Xlen();
    }
    else
    {
        _Myfirst = _Alval.allocate(_Capacity);
        _Mylast = _Myfirst;
        _Myend = _Myfirst + _Capacity;
    }
    return true;
}

namespace fnv_erase {
void __cdecl operator delete(void*);
int __cdecl memcpy_s(void*, unsigned int, const void*, unsigned int);
struct EraseSecureTag
{
};
struct EraseTraits
{
    static void assign(char& d, const char& s)
    {
        d = s;
    }
    static char* Copy(char* dst, unsigned int size, const char* src, unsigned int count)
    {
        memcpy_s(dst, size, src, count);
        return dst;
    }
};
inline char* CopyString(char* dst, unsigned int size, const char* src, unsigned int count, EraseSecureTag)
{
    return EraseTraits::Copy(dst, size, src, count);
}
inline char* CopyString(char* dst, unsigned int size, const char* src, unsigned int count)
{
    return CopyString(dst, size, src, count, EraseSecureTag());
}
struct EraseCharAllocator
{
    void deallocate(char* p, unsigned int)
    {
        ::operator delete(p);
    }
};
struct EraseElement
{
    EraseCharAllocator charAl;
    union Buffer
    {
        char small[16];
        char* ptr;
    } buffer;
    unsigned int length, capacity;
    float x, y, z, w;
    EraseElement& operator=(const EraseElement&);
    char* data()
    {
        return 16 <= capacity ? buffer.ptr : buffer.small;
    }
    void EndString(unsigned int size)
    {
        EraseTraits::assign(data()[length = size], char());
    }
// src: XBOX_PDB 0x0044a730
    void _Tidy_0044a730(bool built, unsigned int size)
    {
        if (!built)
            ;
        else if (16 <= capacity)
        {
            char* p = buffer.ptr;
            if (0 < size)
                CopyString(buffer.small, 16, p, size);
            charAl.deallocate(p, capacity + 1);
        }
        capacity = 15;
        EndString(size);
    }
    ~EraseElement()
    {
        _Tidy_0044a730(true, 0);
    }
};
unsigned int __cdecl InvalidParameterNoInfoS_00ec7c56();
void __cdecl operator delete(void*);
EraseElement* __cdecl CopyElementRange(EraseElement*, EraseElement*, EraseElement*);
struct EraseVector;
struct EraseIteratorBase
{
    void* cont;
    EraseIteratorBase() : cont(0)
    {}
    void SetContainer(const EraseVector*);
};
struct EraseConstIterator : EraseIteratorBase
{
    EraseElement* ptr;
    EraseConstIterator(EraseElement*, const EraseVector*);
    bool Compare_00b16830(const EraseConstIterator&) const;
};
struct EraseIterator : EraseConstIterator
{
    EraseIterator(EraseElement* p, const EraseVector* v) : EraseConstIterator(p, v)
    {}
};
inline void DestroyOne(EraseElement* p)
{
    p->~EraseElement();
}
struct EraseAllocator
{
    void destroy(EraseElement* p)
    {
        DestroyOne(p);
    }
};
struct EraseTag
{
};
inline EraseTag PointerCategory(EraseElement*&, EraseElement*&)
{
    EraseTag category;
    return category;
}
struct EraseInputTag
{
};
struct EraseForwardTag : EraseInputTag
{
};
struct EraseBidirTag : EraseForwardTag
{
};
struct EraseRandomTag : EraseBidirTag
{
};
struct EraseRangeTag
{
};
struct EraseUnchangedTag
{
};
inline EraseRandomTag IteratorCategory(EraseElement* const&, EraseElement* const&)
{
    EraseRandomTag category;
    return category;
}
inline EraseElement* CheckedBase(EraseElement*& it, EraseUnchangedTag)
{
    return it;
}
inline EraseElement* CheckedBase(EraseElement*& it)
{
    EraseUnchangedTag tag;
    return CheckedBase(it, tag);
}
inline EraseElement* CopyOpt(EraseElement* first, EraseElement* last, EraseElement* dest, EraseForwardTag, EraseTag,
                             EraseRangeTag)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}
inline EraseElement* CopyOpt(EraseElement* first, EraseElement* last, EraseElement* dest, EraseRandomTag, EraseTag,
                             EraseRangeTag)
{
    EraseElement* result = dest + (last - first);
    CopyOpt(first, last, CheckedBase(dest), EraseForwardTag(), EraseTag(), EraseRangeTag());
    return result;
}
// src: GUESS 0x00b23830 (confidence: low)
inline EraseElement* CopyElementRange(EraseElement* first, EraseElement* last, EraseElement* dest)
{
    return CopyOpt(CheckedBase(first), CheckedBase(last), dest, IteratorCategory(first, dest),
                   PointerCategory(first, dest), EraseRangeTag());
}
inline void DestroyRange(EraseElement* first, EraseElement* last, EraseAllocator& al, EraseTag)
{
    for (; first != last; ++first)
        al.destroy(first);
}
inline void DestroyRange(EraseElement* first, EraseElement* last, EraseAllocator& al)
{
    DestroyRange(first, last, al, PointerCategory(first, last));
}
struct EraseVector
{
    void* m0;
    int m4;
    EraseAllocator al;
    EraseElement* mC;
    EraseElement* m10;
    EraseElement* m14;
    EraseIterator MakeIter(EraseConstIterator where) const
    {
        return EraseIterator(where.ptr, this);
    }
    void Destroy(EraseElement* first, EraseElement* last)
    {
        DestroyRange(first, last, al);
    }
    EraseIterator erase_00b1f800(EraseConstIterator first_arg, EraseConstIterator last_arg);
};
inline void EraseIteratorBase::SetContainer(const EraseVector* v)
{
    cont = v->m0;
}
inline EraseConstIterator::EraseConstIterator(EraseElement* p, const EraseVector* v)
{
    if (!(v != 0 && v->mC <= p && p <= v->m10))
    {
        {
            InvalidParameterNoInfoS_00ec7c56();
        }
    }
    SetContainer(v);
    ptr = p;
}
// @fnv 0x00b1f800
// src: GUESS 0x00b1f800 (confidence: low)
EraseIterator EraseVector::erase_00b1f800(EraseConstIterator first_arg, EraseConstIterator last_arg)
{
    EraseIterator first = MakeIter(first_arg);
    EraseIterator last = MakeIter(last_arg);
    if (first.Compare_00b16830(last))
    {
        EraseElement* ptr = CopyElementRange(last.ptr, m10, first.ptr);
        Destroy(ptr, m10);
        m10 = ptr;
    }
    return first;
}
}  // namespace fnv_erase

namespace fnv__Tidy {
void __cdecl operator delete(void* _Ptr) throw();
extern int npos_010173f0_2;
namespace tidyb1f9 {
void InvalidParameterNoInfoS_00ec7c56();
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxBadAlloc
{
    const char* pWhat;
    int iDoFree;
    BxBadAlloc(const char* what);
    ~BxBadAlloc();
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString() : BxStringVal()
    {
        _Tidy();
    }
    BxString& operator=(const BxString& _Right)
    {
        return assign(_Right);
    }
    BxString& assign(const BxString& _Right)
    {
        return assign(_Right, 0, npos_010173f0_2);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, npos_010173f0_2);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    char& operator[](unsigned int _Off)
    {
        if (!(_Off <= _Mysize))
        {
            InvalidParameterNoInfoS_00ec7c56();
        }
        do
        {
        } while (0);
        return _Myptr()[_Off];
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    const char& operator[](unsigned int _Off) const
    {
        if (!(_Off <= _Mysize))
        {
            InvalidParameterNoInfoS_00ec7c56();
        }
        return _Myptr()[_Off];
    }
    BxString& append(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Num < _Count)
        {
            _Count = _Num;
        }
        if (npos_010173f0_2 - _Mysize <= _Count || _Mysize + _Count < _Mysize)
        {
            _Xlen();
        }
        if (0 < _Count && _Grow(_Num = _Mysize + _Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr() + _Mysize, _Myres - _Mysize, _Right._Myptr() + _Roff, _Count);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& append(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return append(*this, _Ptr - _Myptr(), _Count);
        }
        if (npos_010173f0_2 - _Mysize <= _Count)
        {
            _Xlen();
        }
        unsigned int _Num;
        if (0 < _Count && _Grow(_Num = _Mysize + _Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr() + _Mysize, _Myres - _Mysize, _Ptr, _Count);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& append(const char* _Ptr)
    {
        return append(_Ptr, BxStrTraits::length(_Ptr));
    }
    BxString& operator+=(const char* _Ptr)
    {
        return append(_Ptr);
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvScalarTag
{
};
template <class T1, class T2> struct GvPtrCatHelper
{
    typedef GvNonscalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<unsigned int*, unsigned int*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T> struct GvPtrCatHelper<T**, T**>
{
    typedef GvScalarTag _Ptr_cat;
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> inline typename GvPtrCatHelper<T1, T2>::_Ptr_cat GvPtrCat(T1&, T2&)
{
    typename GvPtrCatHelper<T1, T2>::_Ptr_cat _Cat;
    return _Cat;
}
template <class A> inline void GvDestroyRange(typename A::pointer, typename A::pointer, A&, GvScalarTag)
{}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
    {
        _Al.destroy(_First);
    }
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
template <class I> inline I GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline I GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline I GvCheckedBase(const I& _It)
{
    GvUnchangedTag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline I GvCheckedBase(I& _It)
{
    GvUnchangedTag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O, class C> inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvScalarTag, GvRangeCheckedTag)
{
    int _Off = _Last - _First;
    O _Result = _Dest + _Off;
    if (_Off > 0)
    {
        CopyMemoryChecked(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    }
    return _Result;
}
template <class T1, class T2, class A>
inline T2 GvUninitCopy(T1 _First, T1 _Last, T2 _Dest, A&, GvScalarTag, GvRangeCheckedTag)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    T2 _Result = _Dest + _Count;
    if (_Count > 0)
    {
        CopyMemoryChecked(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    }
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
    void _Orphan_all() const
    {}
};
struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(GvAlloc<GvAuxCont> _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool operator!=(const GvIterBase& _Right) const;
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS_00ec7c56();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        if (!this->_Has_container())
            InvalidParameterNoInfoS_00ec7c56();
        if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
              _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            InvalidParameterNoInfoS_00ec7c56();
        _Myptr += _Off;
        return *this;
    }
    int operator-(const GvConstIterator& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            this->_Orphan_all();
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvInner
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
};
struct GvElemV
{
    GvVector<GvInner> kList;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
};
struct GvNamed
{
    BxString kName;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
};
struct GvObj
{
    int unk00;
    ~GvObj();
};
}
using namespace tidyb1f9;
struct _Tidy_Class_00b1f9e0 : GvVector<GvNamed>
{
    void _Tidy_00b1f9e0();
};
// @fnv 0x00b1f9e0
// src: GUESS 0x00b1f9e0 (confidence: medium)
void _Tidy_Class_00b1f9e0::_Tidy_00b1f9e0()
{
    if (_Myfirst != 0)
    {
        _Destroy(_Myfirst, _Mylast);
        this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
    }
    _Myfirst = 0, _Mylast = 0, _Myend = 0;
}
}  // namespace fnv__Tidy

namespace fnv__Buy {
namespace buyb1f {
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxBadAlloc
{
    const char* pWhat;
    int iDoFree;
    BxBadAlloc(const char* what);
    ~BxBadAlloc();
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

struct BxElem
{
    int unk00;
    int unk04;
    int unk08;
};
struct BxAlloc
{
    BxElem* allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (BxElem*)0);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(BxElem);
        return 0 < _Count ? _Count : 1;
    }
};
struct BxVector
{
    int unk00;
    int unk04;
    BxAlloc _Alval;
    BxElem* _Myfirst;
    BxElem* _Mylast;
    BxElem* _Myend;
    unsigned int max_size() const
    {
        return _Alval.max_size();
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity);
};
}
using namespace buyb1f;

// @fnv 0x00b1fbe0
// src: GUESS 0x00b1fbe0 (confidence: low)
bool BxVector::_Buy(unsigned int _Capacity)
{
    _Myfirst = 0, _Mylast = 0, _Myend = 0;
    if (_Capacity == 0)
    {
        return false;
    }
    else if (max_size() < _Capacity)
    {
        _Xlen();
    }
    else
    {
        _Myfirst = _Alval.allocate(_Capacity);
        _Mylast = _Myfirst;
        _Myend = _Myfirst + _Capacity;
    }
    return true;
}
}  // namespace fnv__Buy

namespace fnv_ReleaseVectorStorage {
namespace tidyb1f {
struct T1Elem
{
    int unk00;
    int unk04;
    int unk08;
};
struct T1NonscalarTag
{
};
inline T1NonscalarTag T1PtrCat(T1Elem*&, T1Elem*&)
{
    T1NonscalarTag kCat;
    return kCat;
}
struct T1Alloc
{
    void destroy(T1Elem*)
    {}
    void deallocate(T1Elem* ptr, unsigned int count)
    {
        TESFile_FreeDecompressedBuffer(ptr);
    }
    static void TESFile_FreeDecompressedBuffer(void* ptr);
};
inline void T1DestroyRange(T1Elem* first, T1Elem* last, T1Alloc& al, T1NonscalarTag)
{
    for (; first != last; ++first)
    {
        al.destroy(first);
    }
}
inline void T1DestroyRange(T1Elem* first, T1Elem* last, T1Alloc& al)
{
    T1DestroyRange(first, last, al, T1PtrCat(first, last));
}
struct T1Vector
{
    int unk00;
    int unk04;
    T1Alloc kAlval;
    T1Elem* pFirst;
    T1Elem* pLast;
    T1Elem* pEnd;
    void Destroy(T1Elem* first, T1Elem* last)
    {
        T1DestroyRange(first, last, kAlval);
    }
    void ReleaseVectorStorage();
};
}
using namespace tidyb1f;

// @fnv 0x00b1fca0
// src: GUESS 0x00b1fca0 (confidence: high)
void T1Vector::ReleaseVectorStorage()
{
    if (pFirst != 0)
    {
        Destroy(pFirst, pLast);
        kAlval.deallocate(pFirst, pEnd - pFirst);
    }
    pFirst = 0;
    pLast = 0;
    pEnd = 0;
}
}  // namespace fnv_ReleaseVectorStorage

namespace fnv_InsertFilledElements {
struct ElQ
{
    int ai[14];
};
struct MoveCatQ
{
};
struct TagQ
{
};
struct PtrCatQ
{
};
struct AlQ
{
    unsigned max_size() const
    {
        unsigned _Count = (unsigned)(-1) / sizeof(ElQ);
        return (0 < _Count ? _Count : 1);
    }
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    void destroy(ElQ* p)
    {}
    static void TESFile_FreeDecompressedBuffer(void*);
};
ElQ* __cdecl AllocateArrayOf56ByteItems(unsigned n, ElQ* p);
ElQ* __cdecl UninitializedCopyWithAllocator(ElQ* f, ElQ* l, ElQ* d, AlQ& al);
ElQ* __cdecl UninitializedMoveRange(ElQ* f, ElQ* l, ElQ* d, AlQ& al);
ElQ* __cdecl MoveElementsBackward(ElQ* f, ElQ* l, ElQ* d);
void __cdecl CopyObjects(ElQ* f, unsigned n, const ElQ& v, AlQ& al, PtrCatQ c, TagQ t);
void __cdecl BxLengthError_Thunk();
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead17()
{
    int a[17];
}
inline void Dead3()
{
    int a[3];
}
inline void Dead13()
{
    int a[13];
}
inline void Dead16()
{
    int a[16];
}
inline MoveCatQ Move_cat(ElQ*&)
{
    MoveCatQ c;
    return c;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al, MoveCatQ mc, TagQ tg)
{
    return UninitializedCopyWithAllocator(f, l, d, al);
}
inline ElQ* Unchecked_uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return Uninitialized_move(Checked_base2(f), Checked_base(l), d, al, Move_cat(d), TagQ());
}
inline void Unchecked_uninitialized_fill_n(ElQ* f, unsigned n, const ElQ& v, AlQ& al)
{
    CopyObjects(f, n, v, al, Ptr_cat(f, f), TagQ());
}
inline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    for (; f != l; ++f)
        al.destroy(f);
}
inline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
inline void Fill(ElQ* f, ElQ* l, const ElQ& v)
{
    for (; f != l; ++f)
        *f = v;
}
inline void Unchecked_fill(ElQ* f, ElQ* l, const ElQ& v)
{
    Fill(Checked_base2(f), Checked_base2(l), v);
}
struct CItQ
{
    void* m_cont;
    ElQ* m_ptr;
};
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    unsigned max_size() const
    {
        return m_al.max_size();
    }
    ElQ* _Umove(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_move(f, l, p, m_al);
    }
    ElQ* _Ufill(ElQ* p, unsigned n, const ElQ& v)
    {
        Unchecked_uninitialized_fill_n(p, n, v, m_al);
        return p + n;
    }
    ElQ* _Umove2(ElQ* f, ElQ* l, ElQ* p)
    {
        return UninitializedMoveRange(f, l, p, m_al);
    }
    void _Destroy(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val);
};
// @fnv 0x00b20360
// src: GUESS 0x00b20360 (confidence: medium)
void VecQ::InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val)
{
    unsigned _Capacity = capacity();
    if (_Count == 0)
        ;
    else if (max_size() - size() < _Count)
        BxLengthError_Thunk();
    else if (_Capacity < size() + _Count)
    {
        Dead17();
        _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        Dead3();
        if (_Capacity < size() + _Count)
            _Capacity = size() + _Count;
        ElQ* _Newvec = AllocateArrayOf56ByteItems(_Capacity, 0);
        ElQ* _Ptr = _Newvec;
        try
        {
            _Ptr = _Umove(m_pHeadNode, _Where.m_ptr, _Newvec);
            _Ptr = _Ufill(_Ptr, _Count, _Val);
            _Umove(_Where.m_ptr, m_last, _Ptr);
        }
        catch (...)
        {
            _Destroy(_Newvec, _Ptr);
            m_al.deallocate(_Newvec, _Capacity);
            throw;
        }
        _Count += size();
        if (m_pHeadNode != 0)
        {
            _Destroy(m_pHeadNode, m_last);
            m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
        }
        m_kRayEnd = _Newvec + _Capacity;
        m_last = _Newvec + _Count;
        m_pHeadNode = _Newvec;
    }
    else if ((unsigned)(m_last - _Where.m_ptr) < _Count)
    {
        ElQ _Tmp = _Val;
        _Umove(_Where.m_ptr, m_last, _Where.m_ptr + _Count);
        try
        {
            _Ufill(m_last, _Count - (m_last - _Where.m_ptr), _Tmp);
        }
        catch (...)
        {
            _Destroy(_Where.m_ptr + _Count, m_last + _Count);
            throw;
        }
        m_last += _Count;
        Unchecked_fill(_Where.m_ptr, m_last - _Count, _Tmp);
    }
    else
    {
        ElQ _Tmp = _Val;
        ElQ* _Oldend = m_last;
        Dead13();
        m_last = _Umove2(_Oldend - _Count, _Oldend, m_last);
        MoveElementsBackward(_Where.m_ptr, _Oldend - _Count, _Oldend);
        Dead16();
        Unchecked_fill(_Where.m_ptr, _Where.m_ptr + _Count, _Tmp);
    }
}
}  // namespace fnv_InsertFilledElements

namespace fnv_ConstructContainerProxy {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace auxb20b {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvScalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> struct GvPtrCatHelper
{
    typedef GvNonscalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<char*, char*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<unsigned short*, unsigned short*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T> struct GvPtrCatHelper<T**, T**>
{
    typedef GvScalarTag _Ptr_cat;
};
template <class T1, class T2> inline typename GvPtrCatHelper<T1, T2>::_Ptr_cat GvPtrCat(T1&, T2&)
{
    typename GvPtrCatHelper<T1, T2>::_Ptr_cat _Cat;
    return _Cat;
}
template <class A> inline void GvDestroyRange(typename A::pointer, typename A::pointer, A&, GvScalarTag)
{}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
struct GvBaseTag
{
};
template <class T> struct GvConstIterator;
template <class I> struct GvCheckedHelper
{
    typedef GvUnchangedTag _Tag;
    typedef I _Base;
};
template <class T> struct GvCheckedHelper<GvConstIterator<T> >
{
    typedef GvBaseTag _Tag;
    typedef const T* _Base;
};
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class O, class D, class T> inline void GvFillN(O _First, D _Count, const T& _Val, GvRangeCheckedTag)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class O, class D, class T, class C>
inline void GvFillN(O _First, D _Count, const T& _Val, C, GvRangeCheckedTag)
{
    GvFillN(_First, _Count, _Val, GvRangeCheckedTag());
}
template <class O, class D, class T>
inline void GvFillN(O _First, D _Count, const T& _Val, GvRandomTag, GvRangeCheckedTag)
{
    O _Last = _First + _Count;
    (void)_Last;
    GvFillN(GvCheckedBase(_First), _Count, _Val, GvRangeCheckedTag());
}
template <class I> inline GvRandomTag GvIterCat(const I&)
{
    GvRandomTag _Cat;
    return _Cat;
}
template <class O, class D, class T> inline void GvUncheckedFillValues(O _First, D _Count, const T& _Val)
{
    GvFillN(_First, _Count, _Val, GvIterCat(_First), GvRangeCheckedTag());
}
template <class T, class A>
inline void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A&, GvScalarTag, GvRangeCheckedTag)
{
    GvUncheckedFillValues(_First, _Count, _Val);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O, class C> inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvScalarTag, GvRangeCheckedTag)
{
    int _Off = _Last - _First;
    O _Result = _Dest + _Off;
    if (_Off > 0)
        CopyMemoryChecked(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A&, GvScalarTag, GvRangeCheckedTag)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    F _Result = _Dest + _Count;
    if (_Count > 0)
        CopyMemoryChecked(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return _Result;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
};
template <class A> struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(A _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    const T* _Checked_iterator_base() const
    {
        return _Myptr;
    }
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    explicit GvVector(unsigned int _Count) : GvVectorVal<T>()
    {
        _Construct_n(_Count, T());
    }
    void _Construct_n(unsigned int _Count, const T& _Val)
    {
        if (_Buy(_Count))
        {
            try
            {
                _Mylast = _Ufill(_Myfirst, _Count, _Val);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    GvConstIterator<T> begin() const
    {
        return GvConstIterator<T>(_Myfirst, this);
    }
    GvConstIterator<T> end() const
    {
        return GvConstIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    void resize(unsigned int _Newsize, T _Val)
    {
        if (size() < _Newsize)
            _Insert_n(end(), _Newsize - size(), _Val);
        else if (_Newsize < size())
            erase(begin() + _Newsize, end());
    }
    void resize(unsigned int _Newsize)
    {
        resize(_Newsize, T());
    }
    T& operator[](unsigned int _Pos)
    {
        {
            if (!(_Pos < size()))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return *(_Myfirst + _Pos);
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
}
using namespace auxb20b;
struct ConstructContainerProxy_Class : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit ConstructContainerProxy_Class(GvAlloc<char> _Al);
};
// @fnv 0x00b20ba0
// src: GUESS 0x00b20ba0 (confidence: high)
ConstructContainerProxy_Class::ConstructContainerProxy_Class(GvAlloc<char> _Al) : _Alaux(_Al)
{
    _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
}
}  // namespace fnv_ConstructContainerProxy

namespace fnv_DestroyElementRangeW {
namespace vecdb20c {
struct VdNonscalarTag
{
};
struct VdScalarTag
{
};
template <class T> inline VdNonscalarTag VdPtrCat(T*&, T*&)
{
    VdNonscalarTag _Cat;
    return _Cat;
}
inline VdScalarTag VdPtrCat(unsigned short*&, unsigned short*&)
{
    VdScalarTag _Cat;
    return _Cat;
}
template <class T> inline void VdDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
template <class T> struct VdAlloc
{
    typedef T* pointer;
    void deallocate(T* _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(T* _Ptr)
    {
        VdDestroyOne(_Ptr);
    }
};
template <class A>
inline void VdDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, VdNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void VdDestroyRange(typename A::pointer, typename A::pointer, A&, VdScalarTag)
{}
template <class A> inline void VdDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    VdDestroyRange<A>(_First, _Last, _Al, VdPtrCat(_First, _Last));
}
struct VdAuxCont
{
    int unk00;
};
struct VdAuxBase
{
    void _Orphan_all() const
    {}
    VdAuxCont* _Myownedaux;
    VdAlloc<VdAuxCont> _Alaux;
    ~VdAuxBase()
    {
        _Myownedaux->~VdAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
template <class T> struct VdVector : VdAuxBase
{
    VdAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    ~VdVector()
    {
        _Tidy();
    }
    void _Destroy(T* _First, T* _Last)
    {
        VdDestroyRange<VdAlloc<T> >(_First, _Last, _Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
};
template <class T> struct VdVectorImpl : VdAuxBase
{
    VdAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    void _Destroy(T* _First, T* _Last)
    {
        VdDestroyRange<VdAlloc<T> >(_First, _Last, _Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
};
}
using namespace vecdb20c;

namespace vecdb20c {
struct VdInner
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
};
struct VdElemV : public VdVector<VdInner>
{
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
};
struct VdElemW : public VdVector<VdElemV>
{
};
}
struct DestroyElementRangeW_Class : public VdVectorImpl<VdElemW>
{
    void DestroyElementRangeW(VdElemW* _First, VdElemW* _Last);
};

// @fnv 0x00b20c30
// src: GUESS 0x00b20c30 (confidence: high)
void DestroyElementRangeW_Class::DestroyElementRangeW(VdElemW* _First, VdElemW* _Last)
{
    VdDestroyRange<VdAlloc<VdElemW> >(_First, _Last, _Alval);
}
}  // namespace fnv_DestroyElementRangeW

namespace fnv_InsertFilledElements_00b20ce0 {
struct MoveCatQ
{
};
struct TagQ
{
};
struct PtrCatQ
{
};
struct VBQ
{
    void* p;
    ~VBQ();
};
struct ElQ : VBQ
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    ElQ(const ElQ&);
    ElQ& operator=(const ElQ&);
    ~ElQ()
    {
        Tidy();
    }
    void Tidy();
};
inline void FreeQ(void* p);
struct VB2Q
{
    void* p;
    ~VB2Q()
    {
        FreeQ(p);
    }
};
struct El2Q : VB2Q
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    El2Q(const ElQ&);
    ~El2Q()
    {
        Tidy();
    }
    void Tidy();
};
struct AlQ
{
    unsigned max_size() const
    {
        unsigned _Count = (unsigned)(-1) / sizeof(ElQ);
        return (0 < _Count ? _Count : 1);
    }
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    void destroy(ElQ* p)
    {
        p->~ElQ();
    }
    static void TESFile_FreeDecompressedBuffer(void*);
};
inline void FreeQ(void* p)
{
    AlQ::TESFile_FreeDecompressedBuffer(p);
}
ElQ* __cdecl AllocateArrayOf24ByteItems(unsigned n, ElQ* p);
ElQ* __cdecl UninitializedSwapMoveRange(ElQ* f, ElQ* l, ElQ* d, AlQ& al, MoveCatQ c, TagQ t);
ElQ* __cdecl MoveVectorsBackward(ElQ* f, ElQ* l, ElQ* d);
void __cdecl UninitializedFillCount(ElQ* f, unsigned n, const ElQ& v, AlQ& al, PtrCatQ c, TagQ t);
void __cdecl BxLengthError_Thunk();
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead17()
{
    int a[17];
}
inline void Dead3()
{
    int a[3];
}
inline void Dead12()
{
    int a[12];
}
inline void Dead8()
{
    int a[8];
}
inline void Dead9()
{
    int a[9];
}
inline void Dead11()
{
    int a[11];
}
inline void Dead8b()
{
    int a[8];
}
inline void Dead13()
{
    int a[13];
}
inline void Dead16()
{
    int a[16];
}
inline MoveCatQ Move_cat(ElQ*&)
{
    MoveCatQ c;
    return c;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Unchecked_uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return UninitializedSwapMoveRange(Checked_base2(f), Checked_base(l), d, al, Move_cat(d), TagQ());
}
inline void Unchecked_uninitialized_fill_n(ElQ* f, unsigned n, const ElQ& v, AlQ& al)
{
    UninitializedFillCount(f, n, v, al, Ptr_cat(f, f), TagQ());
}
inline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    int aP[8];
    for (; f != l; ++f)
        al.destroy(f);
}
inline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
inline void Fill(ElQ* f, ElQ* l, const ElQ& v)
{
    for (; f != l; ++f)
        *f = v;
}
inline void Unchecked_fill(ElQ* f, ElQ* l, const ElQ& v)
{
    Fill(Checked_base2(f), Checked_base2(l), v);
}
struct CItQ
{
    void* m_cont;
    ElQ* m_ptr;
};
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    unsigned max_size() const
    {
        return m_al.max_size();
    }
    ElQ* _Umove(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_move(f, l, p, m_al);
    }
    ElQ* _Ufill(ElQ* p, unsigned n, const ElQ& v)
    {
        Unchecked_uninitialized_fill_n(p, n, v, m_al);
        return p + n;
    }
    void DestroyElementRangeW_Class(ElQ* f, ElQ* l);
    void _DestroyI(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val);
};
// @fnv 0x00b20ce0
// src: GUESS 0x00b20ce0 (confidence: medium)
void VecQ::InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val)
{
    unsigned _Capacity = capacity();
    if (_Count == 0)
        ;
    else if (max_size() - size() < _Count)
        BxLengthError_Thunk();
    else if (_Capacity < size() + _Count)
    {
        Dead17();
        _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        if (_Capacity < size() + _Count)
            _Capacity = size() + _Count;
        ElQ* _Newvec = AllocateArrayOf24ByteItems(_Capacity, 0);
        ElQ* _Ptr = _Newvec;
        try
        {
            _Ptr = _Umove(m_pHeadNode, _Where.m_ptr, _Newvec);
            _Ptr = _Ufill(_Ptr, _Count, _Val);
            _Umove(_Where.m_ptr, m_last, _Ptr);
        }
        catch (...)
        {
            DestroyElementRangeW_Class(_Newvec, _Ptr);
            m_al.deallocate(_Newvec, _Capacity);
            throw;
        }
        _Count += size();
        if (m_pHeadNode != 0)
        {
            DestroyElementRangeW_Class(m_pHeadNode, m_last);
            Dead12();
            m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
        }
        m_kRayEnd = _Newvec + _Capacity;
        m_last = _Newvec + _Count;
        m_pHeadNode = _Newvec;
    }
    else if ((unsigned)(m_last - _Where.m_ptr) < _Count)
    {
        ElQ _Tmp = _Val;
        _Umove(_Where.m_ptr, m_last, _Where.m_ptr + _Count);
        try
        {
            _Ufill(m_last, _Count - (m_last - _Where.m_ptr), _Tmp);
        }
        catch (...)
        {
            _DestroyI(_Where.m_ptr + _Count, m_last + _Count);
            throw;
        }
        m_last += _Count;
        Unchecked_fill(_Where.m_ptr, m_last - _Count, _Tmp);
    }
    else
    {
        El2Q _Tmp = _Val;
        ElQ* _Oldend = m_last;
        Dead9();
        m_last = _Umove(_Oldend - _Count, _Oldend, m_last);
        MoveVectorsBackward(_Where.m_ptr, _Oldend - _Count, _Oldend);
        Dead11();
        Unchecked_fill(_Where.m_ptr, _Where.m_ptr + _Count, *(const ElQ*)&_Tmp);
        Dead8b();
    }
}
}  // namespace fnv_InsertFilledElements_00b20ce0

namespace fnv_InsertFilledElements_00b21560 {
inline void FreeQ(void* p);
struct ElQ
{
    char ac[44];
    ElQ(const ElQ&);
    ElQ& operator=(const ElQ&);
    void _Tidy_0044a730(bool, int);
    ~ElQ()
    {
        _Tidy_0044a730(true, 0);
    }
    void DelQ(unsigned f)
    {
        _Tidy_0044a730(true, 0);
        if (f & 1)
            FreeQ(this);
    }
};
struct MoveCatQ
{
};
struct TagQ
{
};
struct PtrCatQ
{
};
struct AlQ
{
    unsigned max_size() const
    {
        unsigned _Count = (unsigned)(-1) / sizeof(ElQ);
        return (0 < _Count ? _Count : 1);
    }
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    void destroy(ElQ* p)
    {
        p->DelQ(0);
    }
    static void TESFile_FreeDecompressedBuffer(void*);
};
inline void FreeQ(void* p)
{
    AlQ::TESFile_FreeDecompressedBuffer(p);
}
ElQ* __cdecl AllocateArrayOf44ByteItems(unsigned n, ElQ* p);
ElQ* __cdecl UninitializedCopyElements_00b23f10(ElQ* f, ElQ* l, ElQ* d, AlQ& al);
ElQ* __cdecl UninitializedMoveSequence(ElQ* f, ElQ* l, ElQ* d, AlQ& al);
ElQ* __cdecl MoveElementsBackward_00b23b00(ElQ* f, ElQ* l, ElQ* d);
void __cdecl UninitializedFillVectors(ElQ* f, unsigned n, const ElQ& v, AlQ& al, PtrCatQ c, TagQ t);
void __cdecl BxLengthError_Thunk();
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead17()
{
    int a[17];
}
inline void Dead8()
{
    int a[8];
}
inline void Dead5()
{
    int a[5];
}
inline void Dead13()
{
    int a[13];
}
inline void Dead16()
{
    int a[16];
}
inline MoveCatQ Move_cat(ElQ*&)
{
    MoveCatQ c;
    return c;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al, MoveCatQ mc, TagQ tg)
{
    return UninitializedCopyElements_00b23f10(f, l, d, al);
}
inline ElQ* Unchecked_uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return Uninitialized_move(Checked_base2(f), Checked_base(l), d, al, Move_cat(d), TagQ());
}
inline void Unchecked_uninitialized_fill_n(ElQ* f, unsigned n, const ElQ& v, AlQ& al)
{
    UninitializedFillVectors(f, n, v, al, Ptr_cat(f, f), TagQ());
}
inline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    for (; f != l; ++f)
        al.destroy(f);
}
inline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
inline void Fill(ElQ* f, ElQ* l, const ElQ& v)
{
    for (; f != l; ++f)
        *f = v;
}
inline void Unchecked_fill(ElQ* f, ElQ* l, const ElQ& v)
{
    Fill(Checked_base2(f), Checked_base2(l), v);
}
struct CItQ
{
    void* m_cont;
    ElQ* m_ptr;
};
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    unsigned max_size() const
    {
        return m_al.max_size();
    }
    ElQ* _Umove(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_move(f, l, p, m_al);
    }
    ElQ* _Ufill(ElQ* p, unsigned n, const ElQ& v)
    {
        Unchecked_uninitialized_fill_n(p, n, v, m_al);
        return p + n;
    }
    ElQ* _Umove2(ElQ* f, ElQ* l, ElQ* p)
    {
        return UninitializedMoveSequence(f, l, p, m_al);
    }
    void _Destroy(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val);
};
// @fnv 0x00b21560
// src: GUESS 0x00b21560 (confidence: medium)
void VecQ::InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val)
{
    unsigned _Capacity = capacity();
    if (_Count == 0)
        ;
    else if (max_size() - size() < _Count)
        BxLengthError_Thunk();
    else if (_Capacity < size() + _Count)
    {
        Dead17();
        _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        if (_Capacity < size() + _Count)
            _Capacity = size() + _Count;
        ElQ* _Newvec = AllocateArrayOf44ByteItems(_Capacity, 0);
        ElQ* _Ptr = _Newvec;
        try
        {
            _Ptr = _Umove(m_pHeadNode, _Where.m_ptr, _Newvec);
            _Ptr = _Ufill(_Ptr, _Count, _Val);
            _Umove2(_Where.m_ptr, m_last, _Ptr);
        }
        catch (...)
        {
            _Destroy(_Newvec, _Ptr);
            m_al.deallocate(_Newvec, _Capacity);
            throw;
        }
        _Count += size();
        if (m_pHeadNode != 0)
        {
            _Destroy(m_pHeadNode, m_last);
            m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
        }
        m_kRayEnd = _Newvec + _Capacity;
        m_last = _Newvec + _Count;
        m_pHeadNode = _Newvec;
    }
    else if ((unsigned)(m_last - _Where.m_ptr) < _Count)
    {
        ElQ _Tmp = _Val;
        _Umove(_Where.m_ptr, m_last, _Where.m_ptr + _Count);
        try
        {
            _Ufill(m_last, _Count - (m_last - _Where.m_ptr), _Tmp);
        }
        catch (...)
        {
            _Destroy(_Where.m_ptr + _Count, m_last + _Count);
            throw;
        }
        m_last += _Count;
        Unchecked_fill(_Where.m_ptr, m_last - _Count, _Tmp);
    }
    else
    {
        ElQ _Tmp = _Val;
        ElQ* _Oldend = m_last;
        Dead17();
        m_last = _Umove2(_Oldend - _Count, _Oldend, m_last);
        MoveElementsBackward_00b23b00(_Where.m_ptr, _Oldend - _Count, _Oldend);
        Dead8();
        Unchecked_fill(_Where.m_ptr, _Where.m_ptr + _Count, _Tmp);
        Dead5();
    }
}
}  // namespace fnv_InsertFilledElements_00b21560

namespace fnv_InsertFilledElements_00b21e00 {
struct ElQ
{
    int ai[3];
};
struct MoveCatQ
{
};
struct TagQ
{
};
struct PtrCatQ
{
};
struct AlQ
{
    unsigned max_size() const
    {
        unsigned _Count = (unsigned)(-1) / sizeof(ElQ);
        return (0 < _Count ? _Count : 1);
    }
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    void destroy(ElQ* p)
    {}
    static void TESFile_FreeDecompressedBuffer(void*);
};
ElQ* __cdecl AllocateArrayOf56ByteItems(unsigned n, ElQ* p);
ElQ* __cdecl UninitializedCopyWithAllocator(ElQ* f, ElQ* l, ElQ* d, AlQ& al);
ElQ* __cdecl UninitializedMoveRange(ElQ* f, ElQ* l, ElQ* d, AlQ& al);
ElQ* __cdecl MoveElementsBackward(ElQ* f, ElQ* l, ElQ* d);
void __cdecl CopyObjects(ElQ* f, unsigned n, const ElQ& v, AlQ& al, PtrCatQ c, TagQ t);
void __cdecl BxLengthError_Thunk();
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead17()
{
    int a[17];
}
inline void Dead3()
{
    int a[3];
}
inline void Dead13()
{
    int a[13];
}
inline void Dead16()
{
    int a[16];
}
inline MoveCatQ Move_cat(ElQ*&)
{
    MoveCatQ c;
    return c;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al, MoveCatQ mc, TagQ tg)
{
    return UninitializedCopyWithAllocator(f, l, d, al);
}
inline ElQ* Unchecked_uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return Uninitialized_move(Checked_base2(f), Checked_base(l), d, al, Move_cat(d), TagQ());
}
inline void Unchecked_uninitialized_fill_n(ElQ* f, unsigned n, const ElQ& v, AlQ& al)
{
    CopyObjects(f, n, v, al, Ptr_cat(f, f), TagQ());
}
inline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    for (; f != l; ++f)
        al.destroy(f);
}
inline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
inline void Fill(ElQ* f, ElQ* l, const ElQ& v)
{
    for (; f != l; ++f)
        *f = v;
}
inline void Unchecked_fill(ElQ* f, ElQ* l, const ElQ& v)
{
    Fill(Checked_base2(f), Checked_base2(l), v);
}
struct CItQ
{
    void* m_cont;
    ElQ* m_ptr;
};
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    unsigned max_size() const
    {
        return m_al.max_size();
    }
    ElQ* _Umove(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_move(f, l, p, m_al);
    }
    ElQ* _Ufill(ElQ* p, unsigned n, const ElQ& v)
    {
        Unchecked_uninitialized_fill_n(p, n, v, m_al);
        return p + n;
    }
    ElQ* _Umove2(ElQ* f, ElQ* l, ElQ* p)
    {
        return UninitializedMoveRange(f, l, p, m_al);
    }
    void _Destroy(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val);
};
// @fnv 0x00b21e00
// src: GUESS 0x00b21e00 (confidence: medium)
void VecQ::InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val)
{
    unsigned _Capacity = capacity();
    if (_Count == 0)
        ;
    else if (max_size() - size() < _Count)
        BxLengthError_Thunk();
    else if (_Capacity < size() + _Count)
    {
        Dead17();
        _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        Dead3();
        if (_Capacity < size() + _Count)
            _Capacity = size() + _Count;
        ElQ* _Newvec = AllocateArrayOf56ByteItems(_Capacity, 0);
        ElQ* _Ptr = _Newvec;
        try
        {
            _Ptr = _Umove(m_pHeadNode, _Where.m_ptr, _Newvec);
            _Ptr = _Ufill(_Ptr, _Count, _Val);
            _Umove(_Where.m_ptr, m_last, _Ptr);
        }
        catch (...)
        {
            _Destroy(_Newvec, _Ptr);
            m_al.deallocate(_Newvec, _Capacity);
            throw;
        }
        _Count += size();
        if (m_pHeadNode != 0)
        {
            _Destroy(m_pHeadNode, m_last);
            m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
        }
        m_kRayEnd = _Newvec + _Capacity;
        m_last = _Newvec + _Count;
        m_pHeadNode = _Newvec;
    }
    else if ((unsigned)(m_last - _Where.m_ptr) < _Count)
    {
        ElQ _Tmp = _Val;
        _Umove(_Where.m_ptr, m_last, _Where.m_ptr + _Count);
        try
        {
            _Ufill(m_last, _Count - (m_last - _Where.m_ptr), _Tmp);
        }
        catch (...)
        {
            _Destroy(_Where.m_ptr + _Count, m_last + _Count);
            throw;
        }
        m_last += _Count;
        Unchecked_fill(_Where.m_ptr, m_last - _Count, _Tmp);
    }
    else
    {
        ElQ _Tmp = _Val;
        ElQ* _Oldend = m_last;
        Dead13();
        m_last = _Umove2(_Oldend - _Count, _Oldend, m_last);
        MoveElementsBackward(_Where.m_ptr, _Oldend - _Count, _Oldend);
        Dead16();
        Unchecked_fill(_Where.m_ptr, _Where.m_ptr + _Count, _Tmp);
    }
}
}  // namespace fnv_InsertFilledElements_00b21e00

namespace fnv_DestroyElementRangeV {
namespace vecdb226 {
struct VdNonscalarTag
{
};
struct VdScalarTag
{
};
template <class T> inline VdNonscalarTag VdPtrCat(T*&, T*&)
{
    VdNonscalarTag _Cat;
    return _Cat;
}
inline VdScalarTag VdPtrCat(unsigned short*&, unsigned short*&)
{
    VdScalarTag _Cat;
    return _Cat;
}
template <class T> inline void VdDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
template <class T> struct VdAlloc
{
    typedef T* pointer;
    void deallocate(T* _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(T* _Ptr)
    {
        VdDestroyOne(_Ptr);
    }
};
template <class A>
inline void VdDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, VdNonscalarTag)
{
    for (; _First != _Last; ++_First)
    {
        _Al.destroy(_First);
    }
}
template <class A> inline void VdDestroyRange(typename A::pointer, typename A::pointer, A&, VdScalarTag)
{}
template <class A> inline void VdDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    VdDestroyRange<A>(_First, _Last, _Al, VdPtrCat(_First, _Last));
}
struct VdAuxCont
{
    int unk00;
};
struct VdAuxBase
{
    VdAuxCont* _Myownedaux;
    VdAlloc<VdAuxCont> _Alaux;
    ~VdAuxBase()
    {
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
template <class T> struct VdVector : VdAuxBase
{
    VdAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    ~VdVector()
    {
        _Tidy();
    }
    void _Destroy(T* _First, T* _Last)
    {
        VdDestroyRange<VdAlloc<T> >(_First, _Last, _Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
};
template <class T> struct VdVectorImpl : VdAuxBase
{
    VdAlloc<T> _Alval;
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    void _Destroy(T* _First, T* _Last)
    {
        VdDestroyRange<VdAlloc<T> >(_First, _Last, _Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
};
}
using namespace vecdb226;

namespace vecdb226 {
struct VdElemV : public VdVector<unsigned short>
{
};
}
struct DestroyElementRangeV_Class : public VdVectorImpl<VdElemV>
{
    void DestroyElementRangeV(VdElemV* _First, VdElemV* _Last);
};

// @fnv 0x00b22650
// src: GUESS 0x00b22650 (confidence: high)
void DestroyElementRangeV_Class::DestroyElementRangeV(VdElemV* _First, VdElemV* _Last)
{
    VdDestroyRange<VdAlloc<VdElemV> >(_First, _Last, _Alval);
}
}  // namespace fnv_DestroyElementRangeV

namespace fnv_InsertFilledElements_00b22700 {
struct MoveCatQ
{
};
struct TagQ
{
};
struct PtrCatQ
{
};
struct VBQ
{
    void* p;
    ~VBQ() { VBQ_Clear(); }
    void VBQ_Clear();
};
inline void FreeQ(void* p);
struct ElQ : VBQ
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    ElQ(const ElQ&);
    ElQ& operator=(const ElQ&);
    ~ElQ()
    {
        Tidy();
    }
    void Tidy();
    void DelQ(unsigned f)
    {
        this->~ElQ();
        if (f & 1)
            FreeQ(this);
    }
};
inline void FreeQ(void* p);
struct VB2Q
{
    void* p;
    ~VB2Q()
    {
        FreeQ(p);
    }
};
struct El2Q : VB2Q
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    El2Q(const ElQ&);
    ~El2Q()
    {
        Tidy();
    }
    void Tidy();
};
struct AlQ
{
    unsigned max_size() const
    {
        unsigned _Count = (unsigned)(-1) / sizeof(ElQ);
        return (0 < _Count ? _Count : 1);
    }
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    void destroy(ElQ* p)
    {
        p->~ElQ();
    }
    static void TESFile_FreeDecompressedBuffer(void*);
};
inline void FreeQ(void* p)
{
    AlQ::TESFile_FreeDecompressedBuffer(p);
}
ElQ* __cdecl AllocateArrayOf24ByteItems(unsigned n, ElQ* p);
ElQ* __cdecl UninitializedSwapMoveVectors(ElQ* f, ElQ* l, ElQ* d, AlQ& al, MoveCatQ c, TagQ t);
ElQ* __cdecl MoveWideElementsBackward(ElQ* f, ElQ* l, ElQ* d);
void __cdecl UninitializedFillElements(ElQ* f, unsigned n, const ElQ& v, AlQ& al, PtrCatQ c, TagQ t);
void __cdecl BxLengthError_Thunk();
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead17()
{
    int a[17];
}
inline void Dead7()
{
    int a[7];
}
inline void Dead10()
{
    int a[10];
}
inline void Dead12()
{
    int a[12];
}
inline void Dead8()
{
    int a[8];
}
inline void Dead9()
{
    int a[9];
}
inline void Dead11()
{
    int a[11];
}
inline void Dead8b()
{
    int a[8];
}
inline void Dead13()
{
    int a[13];
}
inline void Dead16()
{
    int a[16];
}
inline MoveCatQ Move_cat(ElQ*&)
{
    MoveCatQ c;
    return c;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Unchecked_uninitialized_move(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return UninitializedSwapMoveVectors(Checked_base2(f), Checked_base(l), d, al, Move_cat(d), TagQ());
}
inline void Unchecked_uninitialized_fill_n(ElQ* f, unsigned n, const ElQ& v, AlQ& al)
{
    UninitializedFillElements(f, n, v, al, Ptr_cat(f, f), TagQ());
}
__forceinline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    int aP[6];
    for (; f != l; ++f)
        al.destroy(f);
}
__forceinline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
inline void Fill(ElQ* f, ElQ* l, const ElQ& v)
{
    for (; f != l; ++f)
        *f = v;
}
inline void Unchecked_fill(ElQ* f, ElQ* l, const ElQ& v)
{
    Fill(Checked_base2(f), Checked_base2(l), v);
}
struct CItQ
{
    void* m_cont;
    ElQ* m_ptr;
};
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    unsigned max_size() const
    {
        return m_al.max_size();
    }
    ElQ* _Umove(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_move(f, l, p, m_al);
    }
    ElQ* _Ufill(ElQ* p, unsigned n, const ElQ& v)
    {
        Unchecked_uninitialized_fill_n(p, n, v, m_al);
        return p + n;
    }
    void DestroyElementRangeV_Class(ElQ* f, ElQ* l);
    __forceinline void _DestroyI(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val);
};
// @fnv 0x00b22700
// src: GUESS 0x00b22700 (confidence: medium)
void VecQ::InsertFilledElements(CItQ _Where, unsigned _Count, const ElQ& _Val)
{
    unsigned _Capacity = capacity();
    if (_Count == 0)
        ;
    else if (max_size() - size() < _Count)
        BxLengthError_Thunk();
    else if (_Capacity < size() + _Count)
    {
        Dead17();
        _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        if (_Capacity < size() + _Count)
            _Capacity = size() + _Count;
        ElQ* _Newvec = AllocateArrayOf24ByteItems(_Capacity, 0);
        ElQ* _Ptr = _Newvec;
        try
        {
            _Ptr = _Umove(m_pHeadNode, _Where.m_ptr, _Newvec);
            _Ptr = _Ufill(_Ptr, _Count, _Val);
            _Umove(_Where.m_ptr, m_last, _Ptr);
        }
        catch (...)
        {
            DestroyElementRangeV_Class(_Newvec, _Ptr);
            m_al.deallocate(_Newvec, _Capacity);
            throw;
        }
        _Count += size();
        if (m_pHeadNode != 0)
        {
            DestroyElementRangeV_Class(m_pHeadNode, m_last);
            Dead12();
            m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
        }
        m_kRayEnd = _Newvec + _Capacity;
        m_last = _Newvec + _Count;
        m_pHeadNode = _Newvec;
    }
    else if ((unsigned)(m_last - _Where.m_ptr) < _Count)
    {
        ElQ _Tmp = _Val;
        _Umove(_Where.m_ptr, m_last, _Where.m_ptr + _Count);
        try
        {
            _Ufill(m_last, _Count - (m_last - _Where.m_ptr), _Tmp);
        }
        catch (...)
        {
            _DestroyI(_Where.m_ptr + _Count, m_last + _Count);
            throw;
        }
        m_last += _Count;
        Unchecked_fill(_Where.m_ptr, m_last - _Count, _Tmp);
    }
    else
    {
        El2Q _Tmp = _Val;
        ElQ* _Oldend = m_last;
        Dead7();
        m_last = _Umove(_Oldend - _Count, _Oldend, m_last);
        MoveWideElementsBackward(_Where.m_ptr, _Oldend - _Count, _Oldend);
        Dead11();
        Unchecked_fill(_Where.m_ptr, _Where.m_ptr + _Count, *(const ElQ*)&_Tmp);
        Dead7();
    }
}
}  // namespace fnv_InsertFilledElements_00b22700

void __cdecl InvalidParameterNoInfoX23460();
struct ContainerBaseAuxX23460
{
};
class AuxContX23460
{
  public:
    const ContainerBaseAuxX23460* _Getcont() const
    {
        return _Mycontainer;
    }
    const ContainerBaseAuxX23460* _Mycontainer;
};
class IteratorBaseAuxX23460
{
  public:
    const ContainerBaseAuxX23460* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    AuxContX23460* _Myaux;
};
struct ElemX23460
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
};
struct VectorX23460 : public ContainerBaseAuxX23460
{
    AuxContX23460* _Myownedaux;
    int _Alaux;
    int _Alval;
    ElemX23460* _Myfirst;
    ElemX23460* _Mylast;
    ElemX23460* _Myend;
};
class AdvanceGuideVertexIterator_It : public IteratorBaseAuxX23460
{
  public:
    AdvanceGuideVertexIterator_It& AdvanceGuideVertexIterator(int _Off);
    ElemX23460* _Myptr;
};

// @fnv 0x00b23460
// src: GUESS 0x00b23460 (confidence: medium)
AdvanceGuideVertexIterator_It& AdvanceGuideVertexIterator_It::AdvanceGuideVertexIterator(int _Off)
{
    if (!(this->_Has_container()))
        InvalidParameterNoInfoX23460();
    if (!(_Myptr + _Off <= ((VectorX23460*)this->_Getmycont())->_Mylast &&
          _Myptr + _Off >= ((VectorX23460*)this->_Getmycont())->_Myfirst))
        InvalidParameterNoInfoX23460();
    _Myptr += _Off;
    return *this;
}

void __cdecl InvalidParameterNoInfoX23520();
struct ContainerBaseAuxX23520
{
};
class AuxContX23520
{
  public:
    const ContainerBaseAuxX23520* _Getcont() const
    {
        return _Mycontainer;
    }
    const ContainerBaseAuxX23520* _Mycontainer;
};
class IteratorBaseAuxX23520
{
  public:
    const ContainerBaseAuxX23520* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    AuxContX23520* _Myaux;
};
struct ElemX23520
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
};
struct VectorX23520 : public ContainerBaseAuxX23520
{
    AuxContX23520* _Myownedaux;
    int _Alaux;
    int _Alval;
    ElemX23520* _Myfirst;
    ElemX23520* _Mylast;
    ElemX23520* _Myend;
};
class AdvanceTexInfoIterator_It : public IteratorBaseAuxX23520
{
  public:
    AdvanceTexInfoIterator_It& AdvanceTexInfoIterator(int _Off);
    ElemX23520* _Myptr;
};

// @fnv 0x00b23520
// src: GUESS 0x00b23520 (confidence: medium)
AdvanceTexInfoIterator_It& AdvanceTexInfoIterator_It::AdvanceTexInfoIterator(int _Off)
{
    if (!(this->_Has_container()))
        InvalidParameterNoInfoX23520();
    if (!(_Myptr + _Off <= ((VectorX23520*)this->_Getmycont())->_Mylast &&
          _Myptr + _Off >= ((VectorX23520*)this->_Getmycont())->_Myfirst))
        InvalidParameterNoInfoX23520();
    _Myptr += _Off;
    return *this;
}

namespace fnv_CopyElementRange {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace cpyb237 {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> inline GvNonscalarTag GvPtrCat(T1&, T2&)
{
    GvNonscalarTag _Cat;
    return _Cat;
}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
struct GvBaseTag
{
};
template <class T> struct GvConstIterator;
template <class I> struct GvCheckedHelper
{
    typedef GvUnchangedTag _Tag;
    typedef I _Base;
};
template <class T> struct GvCheckedHelper<GvConstIterator<T> >
{
    typedef GvBaseTag _Tag;
    typedef const T* _Base;
};
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
};
template <class A> struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(A _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    const T* _Checked_iterator_base() const
    {
        return _Myptr;
    }
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    GvConstIterator<T> begin() const
    {
        return GvConstIterator<T>(_Myfirst, this);
    }
    GvConstIterator<T> end() const
    {
        return GvConstIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvInner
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
};
struct GvElem
{
    GvVector<GvInner> kList;
    float f18;
    float f1c;
    bool b20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
};
struct GvElemLess
{
    bool operator()(const GvElem& _Left, const GvElem& _Right) const
    {
        return _Left.f2c > _Right.f2c;
    }
};
}
using namespace cpyb237;
// @fnv 0x00b23760
// src: GUESS 0x00b23760 (confidence: medium)
GvElem* CopyElementRange_00b23760(GvElem* _First, GvElem* _Last, GvElem* _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
}  // namespace fnv_CopyElementRange

struct sbuf108
{
    int f000;
    int f004;
    int f008;
    int f00c;
    int f010;
    int f014;
    int f018;
    int f01c;
    int f020;
    int f024;
    int f028;
    int f02c;
    int f030;
    int f034;
    int f038;
    int f03c;
    int f040;
    int f044;
    int f048;
    int f04c;
    int f050;
    int f054;
    int f058;
    int f05c;
    int f060;
    int f064;
    int f068;
    int f06c;
    int f070;
    int f074;
    int f078;
    int f07c;
    int f080;
    int f084;
    int f088;
    int f08c;
    int f090;
    int f094;
    int f098;
    int f09c;
    int f0a0;
    int f0a4;
    int f0a8;
    int f0ac;
    int f0b0;
    int f0b4;
    int f0b8;
    int f0bc;
    int f0c0;
    int f0c4;
    int f0c8;
    int f0cc;
    int f0d0;
    int f0d4;
    int f0d8;
    int f0dc;
    int f0e0;
    int f0e4;
    int f0e8;
    int f0ec;
    int f0f0;
    int f0f4;
    int f0f8;
    int f0fc;
    int f100;
    unsigned char c104;
    unsigned char c105;
    unsigned char c106;
    unsigned char c107;
};

inline __int64 z64(void)
{
    return 0;
}

void __cdecl CopyStateBlocksBackward(int a, int b, int c, char d, char e, char f);

// @fnv 0x00b238e0
// src: GUESS 0x00b238e0 (confidence: medium)
void __cdecl CopyBackwardElementRange(int a, int b, int c)
{
    sbuf108 s;
    s.c107 = (unsigned int)z64();
    s.c106 = s.c104;
    s.f0fc = b;
    s.f0f4 = a;
    CopyStateBlocksBackward(s.f0f4, s.f0fc, c, s.c105, s.c106, s.c107);
}

namespace fnv_MoveElementsBackward {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _BidIt1, class _BidIt2, class _InOutItCat>
inline _BidIt2 _Copy_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat,
                                   _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                                  _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest - (_Last - _First);
    _Copy_backward_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
                        _Range_checked_iterator_tagS());
    return _Result;
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                                  _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest - _Off;
    if (_Off > 0)
        memmove_s(&*_Result, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _Iter> inline typename iterator_traitsS<_Iter>::iterator_category _Iter_catS(const _Iter&)
{
    typename iterator_traitsS<_Iter>::iterator_category _Cat;
    return (_Cat);
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _Range_checked_iterator_tagS)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class _OutIt, class _Diff, class _Ty, class _OutCat>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _OutCat, _Range_checked_iterator_tagS)
{
    _Fill_nS(_First, _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, random_access_iterator_tagS,
                     _Range_checked_iterator_tagS)
{
    _OutIt _Last = _First + _Count;
    (_Last);
    _Fill_nS(_Checked_baseS(_First), _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void unchecked_fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val)
{
    _Fill_nS(_First, _Count, _Val, _Iter_catS(_First), _Range_checked_iterator_tagS());
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
template <class _Ty1, class _Ty2>
_Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS);
template <class _Ty1, class _Ty2>
inline _Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Scalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _Ty2 _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _FwdIt _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unchecked_fill_nS(_First, _Count, _Val);
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void unchecked_uninitialized_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al)
{
    _Uninit_fill_nS(_First, _Count, _Val, _Al, _Ptr_catS(_First, _First), _Range_checked_iterator_tagS());
}
template <class _BidIt1, class _BidIt2, class _InOutItCat, class _MoveCatTy>
inline _BidIt2 _Move_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat _First_dest_cat,
                                   _MoveCatTy, _Range_checked_iterator_tagS)
{
    return _Copy_backward_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest),
                               _Range_checked_iterator_tagS());
}
struct EUMB
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
// @fnv 0x00b23930
// src: GUESS 0x00b23930 (confidence: medium)
EUMB* __cdecl MoveElementsBackward(EUMB* _First, EUMB* _Last, EUMB* _Dest)
{
    return (_Move_backward_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                                _Move_catS(_Dest), _Range_checked_iterator_tagS()));
}
}  // namespace fnv_MoveElementsBackward

namespace fnv_MoveVectorsBackward {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace cbkb239 {
template <class T> inline void swap(T& _Left, T& _Right)
{
    if (&_Left != &_Right)
    {
        T _Tmp = _Left;
        _Left = _Right;
        _Right = _Tmp;
    }
}
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> inline GvNonscalarTag GvPtrCat(T1&, T2&)
{
    GvNonscalarTag _Cat;
    return _Cat;
}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
struct GvBaseTag
{
};
template <class T> struct GvConstIterator;
template <class I> struct GvCheckedHelper
{
    typedef GvUnchangedTag _Tag;
    typedef I _Base;
};
template <class T> struct GvCheckedHelper<GvConstIterator<T> >
{
    typedef GvBaseTag _Tag;
    typedef const T* _Base;
};
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
    void _Swap_aux(GvContainer& _Right)
    {
        swap(_Myownedaux, _Right._Myownedaux);
        swap(*_Myownedaux, *_Right._Myownedaux);
    }
};
template <class A> struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(A _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    const T* _Checked_iterator_base() const
    {
        return _Myptr;
    }
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    void swap(GvVector& _Right)
    {
        if (this == &_Right)
            ;
        else if (this->_Alval == _Right._Alval)
        {
            this->_Swap_aux(_Right);
            cbkb239::swap(_Myfirst, _Right._Myfirst);
            cbkb239::swap(_Mylast, _Right._Mylast);
            cbkb239::swap(_Myend, _Right._Myend);
        }
        else
        {
            this->_Swap_aux(_Right);
            GvVector _Ts = *this;
            *this = _Right;
            _Right = _Ts;
        }
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    GvConstIterator<T> begin() const
    {
        return GvConstIterator<T>(_Myfirst, this);
    }
    GvConstIterator<T> end() const
    {
        return GvConstIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvInner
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
};
struct GvElem
{
    GvVector<GvInner> kList;
    float f18;
    float f1c;
    bool b20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
};
struct GvElemLess
{
    bool operator()(const GvElem& _Left, const GvElem& _Right) const
    {
        return _Left.f2c > _Right.f2c;
    }
};
template <class T, class O> inline bool operator==(const GvAlloc<T>&, const GvAlloc<O>&) throw()
{
    return true;
}
template <class T> inline void swap(GvVector<T>& _Left, GvVector<T>& _Right)
{
    _Left.swap(_Right);
}
template <class T> inline void GvSwapAdl(T& _Left, T& _Right)
{
    swap(_Left, _Right);
}
struct GvUndefinedMoveTag
{
};
struct GvSwapMoveTag
{
};
template <class T> struct GvMoveCatHelper
{
    typedef GvUndefinedMoveTag _Move_cat;
};
template <class T> struct GvMoveCatHelper<GvVector<T> >
{
    typedef GvSwapMoveTag _Move_cat;
};
template <class T> inline typename GvMoveCatHelper<T>::_Move_cat GvMoveCat(T* const&)
{
    typename GvMoveCatHelper<T>::_Move_cat _Cat;
    return _Cat;
}
template <class B1, class B2, class C>
inline B2 GvMoveBackwardOpt(B1 _First, B1 _Last, B2 _Dest, C, GvSwapMoveTag, GvRangeCheckedTag)
{
    while (_First != _Last)
        GvSwapAdl(*--_Dest, *--_Last);
    return _Dest;
}
template <class B1, class B2>
inline B2 GvMoveBackwardOpt(B1 _First, B1 _Last, B2 _Dest, GvRandomTag, GvSwapMoveTag _Move_cat, GvRangeCheckedTag)
{
    B2 _Result = _Dest - (_Last - _First);
    GvMoveBackwardOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), _Move_cat, GvRangeCheckedTag());
    return _Result;
}
template <class B1, class B2, class C>
inline B2 GvCopyBackwardOpt(B1 _First, B1 _Last, B2 _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return _Dest;
}
template <class I, class O>
inline O GvCopyBackwardOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest - (_Last - _First);
    GvCopyBackwardOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
}
using namespace cbkb239;
// @fnv 0x00b239e0
// src: GUESS 0x00b239e0 (confidence: high)
GvVector<GvElem>* MoveVectorsBackward(GvVector<GvElem>* _First, GvVector<GvElem>* _Last, GvVector<GvElem>* _Dest)
{
    return GvMoveBackwardOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                             GvMoveCat(_Dest), GvRangeCheckedTag());
}
}  // namespace fnv_MoveVectorsBackward

struct FrondPred
{
    bool operator()(const CopyConstructFrondGuide_Class& a, const CopyConstructFrondGuide_Class& b) const
    {
        return a.f2c < b.f2c;
    }
};
typedef CopyConstructFrondGuide_Class* FrondIt;
struct Range_SortWithHeapFallback_Pair
{
    FrondIt first;
    FrondIt second;
    Range_SortWithHeapFallback_Pair()
    {}
    Range_SortWithHeapFallback_Pair(const FrondIt& _Val1, const FrondIt& _Val2) : first(_Val1), second(_Val2)
    {}
};
struct Range_SortWithHeapFallback_Unchanged_tag
{
};
inline FrondIt Range_SortWithHeapFallback_Checked_base(FrondIt& _It, Range_SortWithHeapFallback_Unchanged_tag)
{
    return _It;
}
inline FrondIt Range_SortWithHeapFallback_Checked_base(FrondIt& _It)
{
    Range_SortWithHeapFallback_Unchanged_tag _Base_tag;
    return Range_SortWithHeapFallback_Checked_base(_It, _Base_tag);
}
inline int* Range_SortWithHeapFallback_Dist_type(const CopyConstructFrondGuide_Class*)
{
    return 0;
}
inline CopyConstructFrondGuide_Class* Range_SortWithHeapFallback_Val_type(const CopyConstructFrondGuide_Class*)
{
    return 0;
}

inline void Range_SortWithHeapFallback_Push_heap(FrondIt _First, int _Hole, int _Top, CopyConstructFrondGuide_Class _Val, FrondPred _Pred)
{
    for (int _Idx = (_Hole - 1) / 2; _Top < _Hole && _Pred(*(_First + _Idx), _Val); _Idx = (_Hole - 1) / 2)
    {
        *(_First + _Hole) = *(_First + _Idx);
        _Hole = _Idx;
    }
    *(_First + _Hole) = _Val;
}
inline void Range_SortWithHeapFallback_Adjust_heap(FrondIt _First, int _Hole, int _Bottom, CopyConstructFrondGuide_Class _Val, FrondPred _Pred)
{
    int _Top = _Hole;
    int _Idx = 2 * _Hole + 2;
    for (; _Idx < _Bottom; _Idx = 2 * _Idx + 2)
    {
        if (_Pred(*(_First + _Idx), *(_First + (_Idx - 1))))
            --_Idx;
        *(_First + _Hole) = *(_First + _Idx), _Hole = _Idx;
    }
    if (_Idx == _Bottom)
    {
        *(_First + _Hole) = *(_First + (_Bottom - 1));
        _Hole = _Bottom - 1;
    }
    Range_SortWithHeapFallback_Push_heap(_First, _Hole, _Top, _Val, _Pred);
}
// src: GUESS 0x00b26260 (confidence: low)
inline void __cdecl MakeGuideHeap(FrondIt _First, FrondIt _Last, FrondPred _Pred, int*, CopyConstructFrondGuide_Class*)
{
    int _Bottom = _Last - _First;
    for (int _Hole = _Bottom / 2; 0 < _Hole;)
    {
        --_Hole;
        Range_SortWithHeapFallback_Adjust_heap(_First, _Hole, _Bottom, CopyConstructFrondGuide_Class(*(_First + _Hole)), _Pred);
    }
}
FrondIt Range_SortWithHeapFallback_unchecked_copy_backward(FrondIt, FrondIt, FrondIt);
// src: GUESS 0x00b262d0 (confidence: low)
inline void __cdecl InsertionSortGuides(FrondIt _First, FrondIt _Last, FrondPred _Pred, CopyConstructFrondGuide_Class*)
{
    if (_First != _Last)
        for (FrondIt _Next = _First; ++_Next != _Last;)
        {
            FrondIt _Next1 = _Next;
            CopyConstructFrondGuide_Class _Val = *_Next;
            if (_Pred(_Val, *_First))
            {
                Range_SortWithHeapFallback_unchecked_copy_backward(_First, _Next, ++_Next1);
                *_First = _Val;
            }
            else
            {
                for (FrondIt _First1 = _Next1; _Pred(_Val, *--_First1); _Next1 = _First1)
                    *_Next1 = *_First1;
                *_Next1 = _Val;
            }
        }
}
void Range_SortWithHeapFallback_Median(FrondIt, FrondIt, FrondIt, FrondPred);
inline void Range_SortWithHeapFallback_swap(CopyConstructFrondGuide_Class& _Left, CopyConstructFrondGuide_Class& _Right)
{
    if (&_Left != &_Right)
    {
        CopyConstructFrondGuide_Class _Tmp = _Left;
        _Left = _Right;
        _Right = _Tmp;
    }
}
inline void Range_SortWithHeapFallback_iter_swap(FrondIt _Left, FrondIt _Right)
{
    Range_SortWithHeapFallback_swap(*_Left, *_Right);
}
// src: GUESS 0x00b25680 (confidence: medium)
inline Range_SortWithHeapFallback_Pair __cdecl Object_PartitionByPivotField(FrondIt _First, FrondIt _Last, FrondPred _Pred)
{  // partition [_First, _Last), using _Pred
    FrondIt _Mid = _First + (_Last - _First) / 2;
    Range_SortWithHeapFallback_Median(_First, _Mid, _Last - 1, _Pred);
    FrondIt _Pfirst = _Mid;
    FrondIt _Plast = _Pfirst + 1;

    while (_First < _Pfirst && !_Pred(*(_Pfirst - 1), *_Pfirst) && !_Pred(*_Pfirst, *(_Pfirst - 1)))
        --_Pfirst;
    while (_Plast < _Last && !_Pred(*_Plast, *_Pfirst) && !_Pred(*_Pfirst, *_Plast))
        ++_Plast;

    FrondIt _Gfirst = _Plast;
    FrondIt _Glast = _Pfirst;

    for (;;)
    {  // partition
        for (; _Gfirst < _Last; ++_Gfirst)
            if (_Pred(*_Pfirst, *_Gfirst))
                ;
            else if (_Pred(*_Gfirst, *_Pfirst))
                break;
            else
                Range_SortWithHeapFallback_iter_swap(_Plast++, _Gfirst);
        for (; _First < _Glast; --_Glast)
            if (_Pred(*(_Glast - 1), *_Pfirst))
                ;
            else if (_Pred(*_Pfirst, *(_Glast - 1)))
                break;
            else
                Range_SortWithHeapFallback_iter_swap(--_Pfirst, _Glast - 1);
        if (_Glast == _First && _Gfirst == _Last)
            return (Range_SortWithHeapFallback_Pair(_Pfirst, _Plast));

        if (_Glast == _First)
        {  // no room at bottom, rotate pivot upward
            if (_Plast != _Gfirst)
                Range_SortWithHeapFallback_iter_swap(_Pfirst, _Plast);
            ++_Plast;
            Range_SortWithHeapFallback_iter_swap(_Pfirst++, _Gfirst++);
        }
        else if (_Gfirst == _Last)
        {  // no room at top, rotate pivot downward
            if (--_Glast != --_Pfirst)
                Range_SortWithHeapFallback_iter_swap(_Glast, _Pfirst);
            Range_SortWithHeapFallback_iter_swap(_Pfirst, --_Plast);
        }
        else
            Range_SortWithHeapFallback_iter_swap(_Gfirst++, --_Glast);
    }
}

void Range_SortWithHeapFallback_Med3(FrondIt, FrondIt, FrondIt, FrondPred);
void Range_SortWithHeapFallback_Median_decl_dummy();
inline void Range_SortWithHeapFallback_Median(FrondIt _First, FrondIt _Mid, FrondIt _Last, FrondPred _Pred)
{
    if (40 < _Last - _First)
    {
        unsigned int _Step = (_Last - _First + 1) / 8;
        Range_SortWithHeapFallback_Med3(_First, _First + _Step, _First + 2 * _Step, _Pred);
        Range_SortWithHeapFallback_Med3(_Mid - _Step, _Mid, _Mid + _Step, _Pred);
        Range_SortWithHeapFallback_Med3(_Last - 2 * _Step, _Last - _Step, _Last, _Pred);
        Range_SortWithHeapFallback_Med3(_First + _Step, _Mid, _Last - _Step, _Pred);
    }
    else
        Range_SortWithHeapFallback_Med3(_First, _Mid, _Last, _Pred);
}

inline void Range_SortWithHeapFallback_Med3(FrondIt _First, FrondIt _Mid, FrondIt _Last, FrondPred _Pred)
{
    if (_Pred(*_Mid, *_First))
        Range_SortWithHeapFallback_iter_swap(_Mid, _First);
    if (_Pred(*_Last, *_Mid))
        Range_SortWithHeapFallback_iter_swap(_Last, _Mid);
    if (_Pred(*_Mid, *_First))
        Range_SortWithHeapFallback_iter_swap(_Mid, _First);
}

inline void Range_SortWithHeapFallback_Pop_heap(FrondIt _First, FrondIt _Last, FrondIt _Dest, CopyConstructFrondGuide_Class _Val, FrondPred _Pred, int*)
{
    *_Dest = *_First;
    Range_SortWithHeapFallback_Adjust_heap(_First, int(0), int(_Last - _First), _Val, _Pred);
}
inline void Range_SortWithHeapFallback_Pop_heap_0(FrondIt _First, FrondIt _Last, FrondPred _Pred, CopyConstructFrondGuide_Class*)
{
    Range_SortWithHeapFallback_Pop_heap(_First, _Last - 1, _Last - 1, CopyConstructFrondGuide_Class(*(_Last - 1)), _Pred, Range_SortWithHeapFallback_Dist_type(_First));
}
// src: GUESS 0x00b26ca0 (confidence: low)
inline void __cdecl PopGuideHeapIfMany(FrondIt _First, FrondIt _Last, FrondPred _Pred)
{
    if (1 < _Last - _First)
        Range_SortWithHeapFallback_Pop_heap_0(Range_SortWithHeapFallback_Checked_base(_First), Range_SortWithHeapFallback_Checked_base(_Last), _Pred,
                             Range_SortWithHeapFallback_Val_type(_First));
}
inline void Range_SortWithHeapFallback_make_heap(FrondIt _First, FrondIt _Last, FrondPred _Pred)
{
    if (1 < _Last - _First)
        MakeGuideHeap(Range_SortWithHeapFallback_Checked_base(_First), Range_SortWithHeapFallback_Checked_base(_Last), _Pred, Range_SortWithHeapFallback_Dist_type(_First),
                     Range_SortWithHeapFallback_Val_type(_First));
}

inline void Range_SortWithHeapFallback_Sort_heap(FrondIt _First, FrondIt _Last, FrondPred _Pred)
{
    for (; 1 < _Last - _First; --_Last)
        PopGuideHeapIfMany(_First, _Last, _Pred);
}

inline void Range_SortWithHeapFallback_sort_heap(FrondIt _First, FrondIt _Last, FrondPred _Pred)
{
    Range_SortWithHeapFallback_Sort_heap(Range_SortWithHeapFallback_Checked_base(_First), Range_SortWithHeapFallback_Checked_base(_Last), _Pred);
}

inline void Range_SortWithHeapFallback_Insertion_sort(FrondIt _First, FrondIt _Last, FrondPred _Pred)
{
    InsertionSortGuides(_First, _Last, _Pred, Range_SortWithHeapFallback_Val_type(_First));
}

// @fnv 0x00b23cd0
// src: GUESS 0x00b23cd0 (confidence: high)
void __cdecl Range_SortWithHeapFallback(FrondIt _First, FrondIt _Last, int _Ideal, FrondPred _Pred)
{
    int _Count;
    for (; 32 < (_Count = _Last - _First) && 0 < _Ideal;)
    {
        Range_SortWithHeapFallback_Pair _Mid = Object_PartitionByPivotField(_First, _Last, _Pred);
        _Ideal /= 2, _Ideal += _Ideal / 2;
        if (_Mid.first - _First < _Last - _Mid.second)
        {
            Range_SortWithHeapFallback(_First, _Mid.first, _Ideal, _Pred);
            _First = _Mid.second;
        }
        else
        {
            Range_SortWithHeapFallback(_Mid.second, _Last, _Ideal, _Pred);
            _Last = _Mid.first;
        }
    }
    if (32 < _Count)
    {
        Range_SortWithHeapFallback_make_heap(_First, _Last, _Pred);
        Range_SortWithHeapFallback_sort_heap(_First, _Last, _Pred);
    }
    else if (1 < _Count)
        Range_SortWithHeapFallback_Insertion_sort(_First, _Last, _Pred);
}

struct CopyRangeReturnEnd_G
{
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
};
struct CopyRangeReturnEnd_T1
{
};
struct CopyRangeReturnEnd_T2
{
};
inline void CopyRangeReturnEnd_Copy(CopyRangeReturnEnd_G* first, CopyRangeReturnEnd_G* last, CopyRangeReturnEnd_G* dest, CopyRangeReturnEnd_T1, CopyRangeReturnEnd_T2)
{
    CopyRangeReturnEnd_G* d = dest;
    CopyRangeReturnEnd_G* s = first;
    for (; s != last; ++d, ++s)
        *d = *s;
}
// @fnv 0x00b23e80
// src: GUESS 0x00b23e80 (confidence: medium)
CopyRangeReturnEnd_G* CopyRangeReturnEnd(CopyRangeReturnEnd_G* first, CopyRangeReturnEnd_G* last, CopyRangeReturnEnd_G* dest)
{
    CopyRangeReturnEnd_G* result = dest + (last - first);
    CopyRangeReturnEnd_Copy(first, last, dest, CopyRangeReturnEnd_T1(), CopyRangeReturnEnd_T2());
    return result;
}

namespace fnv_UninitializedCopyElements {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
struct Elem3f10
{
    int unk00;
    int unk04;
};
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);

// @fnv 0x00b23f10
// src: GUESS 0x00b23f10 (confidence: medium)
Elem3f10* __cdecl UninitializedCopyElements_00b23f10(Elem3f10* _First, Elem3f10* _Last, Elem3f10* _Dest, allocatorS<Elem3f10>& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
}  // namespace fnv_UninitializedCopyElements

namespace fnv_UninitializedMoveElements {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
struct ElemMOVE
{
    int unk00;
    int unk04;
};
// @fnv 0x00b24030
// src: GUESS 0x00b24030 (confidence: medium)
ElemMOVE* __cdecl UninitializedMoveElements(ElemMOVE* _First, ElemMOVE* _Last, ElemMOVE* _Dest, allocatorS<ElemMOVE>& _Al)
{
    return (_Uninit_moveS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Move_catS(_Dest),
                          _Range_checked_iterator_tagS()));
}
}  // namespace fnv_UninitializedMoveElements

namespace fnv_UninitializedMoveRange {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
struct ElemMOVE
{
    int unk00;
    int unk04;
};
// @fnv 0x00b24690
// src: GUESS 0x00b24690 (confidence: medium)
ElemMOVE* __cdecl UninitializedMoveRange(ElemMOVE* _First, ElemMOVE* _Last, ElemMOVE* _Dest, allocatorS<ElemMOVE>& _Al)
{
    return (_Uninit_moveS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Move_catS(_Dest),
                          _Range_checked_iterator_tagS()));
}
}  // namespace fnv_UninitializedMoveRange

namespace fnv_UninitializedMoveSequence {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
struct ElemMOVE
{
    int unk00;
    int unk04;
};
// @fnv 0x00b247b0
// src: GUESS 0x00b247b0 (confidence: medium)
ElemMOVE* __cdecl UninitializedMoveSequence(ElemMOVE* _First, ElemMOVE* _Last, ElemMOVE* _Dest, allocatorS<ElemMOVE>& _Al)
{
    return (_Uninit_moveS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Move_catS(_Dest),
                          _Range_checked_iterator_tagS()));
}
}  // namespace fnv_UninitializedMoveSequence

namespace fnv_UninitializedCopyInts {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Different_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Different_checked_iterator_base_type_tagS)
{
    return _It._Checked_iterator_base();
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _BidIt1, class _BidIt2, class _InOutItCat>
inline _BidIt2 _Copy_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat,
                                   _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                                  _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest - (_Last - _First);
    _Copy_backward_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
                        _Range_checked_iterator_tagS());
    return _Result;
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                                  _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest - _Off;
    if (_Off > 0)
        memmove_s(&*_Result, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _Iter> inline typename iterator_traitsS<_Iter>::iterator_category _Iter_catS(const _Iter&)
{
    typename iterator_traitsS<_Iter>::iterator_category _Cat;
    return (_Cat);
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _Range_checked_iterator_tagS)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class _OutIt, class _Diff, class _Ty, class _OutCat>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _OutCat, _Range_checked_iterator_tagS)
{
    _Fill_nS(_First, _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, random_access_iterator_tagS,
                     _Range_checked_iterator_tagS)
{
    _OutIt _Last = _First + _Count;
    (_Last);
    _Fill_nS(_Checked_baseS(_First), _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void unchecked_fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val)
{
    _Fill_nS(_First, _Count, _Val, _Iter_catS(_First), _Range_checked_iterator_tagS());
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    typedef const _Ty* _Checked_iterator_base_type;
    _Checked_iterator_base_type _Checked_iterator_base() const
    {
        return _Myptr;
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Ty> struct _Checked_iterator_base_helperS<_Vector_const_iteratorS<_Ty> >
{
    typedef _Different_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef const _Ty* _Checked_iterator_base_type;
};
template <class _Ty, class _T2> struct _Ptr_cat_helperS<_Vector_const_iteratorS<_Ty>, _T2>
{
    typedef typename _Ptr_cat_helperS<_Ty*, _T2>::_Ptr_cat _Ptr_cat;
};
template <class _Ty> struct _Iter_valueS<_Vector_const_iteratorS<_Ty> >
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Vector_const_iteratorS<_Ty> >
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
template <class _Ty1, class _Ty2>
_Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS);
template <class _Ty1, class _Ty2>
inline _Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Scalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _Ty2 _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _FwdIt _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unchecked_fill_nS(_First, _Count, _Val);
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void unchecked_uninitialized_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al)
{
    _Uninit_fill_nS(_First, _Count, _Val, _Al, _Ptr_catS(_First, _First), _Range_checked_iterator_tagS());
}
template <class _BidIt1, class _BidIt2, class _InOutItCat, class _MoveCatTy>
inline _BidIt2 _Move_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat _First_dest_cat,
                                   _MoveCatTy, _Range_checked_iterator_tagS)
{
    return _Copy_backward_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest),
                               _Range_checked_iterator_tagS());
}
// @fnv 0x00b24960
// src: GUESS 0x00b24960 (confidence: high)
int* __cdecl UninitializedCopyInts(_Vector_const_iteratorS<int> _First, _Vector_const_iteratorS<int> _Last, int* _Dest)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
}  // namespace fnv_UninitializedCopyInts

namespace fnv_AssignVectorElements {
struct TagQ
{
};
struct PtrCatQ
{
};
struct RandQ
{
    RandQ()
    {}
};
struct VBQ
{
    void* p;
    ~VBQ();
};
inline void FreeQ(void* p);
struct ElQ
{
    int m[14];
};
struct AlQ
{
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    __forceinline void destroy(ElQ* p)
    {
        p->~ElQ();
    }
    static void TESFile_FreeDecompressedBuffer(void*);
};
inline void FreeQ(void* p)
{
    AlQ::TESFile_FreeDecompressedBuffer(p);
}
ElQ* __cdecl Frondengine_CopyStateBlockRange(ElQ* f, ElQ* l, ElQ* d, RandQ, PtrCatQ, TagQ);
ElQ* __cdecl CopyForwardElements(ElQ* f, ElQ* l, ElQ* d);
ElQ* __cdecl CopyConstructRangeWithRollback(ElQ* f, ElQ* l, ElQ* d, AlQ& al, PtrCatQ, TagQ);
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead6()
{
    int a[6];
}
inline void Dead12()
{
    int a[12];
}
inline void Dead12b()
{
    int a[12];
}
inline void Dead6c()
{
    int a[6];
}
inline void Dead2()
{
    int a[8];
}
inline void DC1()
{
    char a;
    char b;
}
inline void DC2()
{
    short a;
}
inline void DC3()
{
    char a[2];
}
inline void Dead6b()
{
    int a[6];
}
inline void Dead26()
{
    int a[26];
}
inline ElQ* Checked_base4(ElQ* const& it)
{
    return it;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Unchecked_copy(ElQ* f, ElQ* l, ElQ* d)
{
    return Frondengine_CopyStateBlockRange(Checked_base2(f), Checked_base2(l), d, RandQ(), Ptr_cat(f, d), TagQ());
}
inline ElQ* Unchecked_uninitialized_copy(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return CopyConstructRangeWithRollback(Checked_base2(f), Checked_base4(l), d, al, Ptr_cat(f, d), TagQ());
}
__forceinline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    for (; f != l; ++f)
        al.destroy(f);
}
__forceinline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    ElQ* _Ucopy(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_copy(f, l, p, m_al);
    }
    __forceinline void _DestroyI(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void ClearAllElements();
    bool _Buy(unsigned n);
    VecQ& AssignVectorElements(const VecQ& _Right);
};
// @fnv 0x00b24ae0
// src: GUESS 0x00b24ae0 (confidence: medium)
VecQ& VecQ::AssignVectorElements(const VecQ& _Right)
{
    if (this != &_Right)
    {
        if (_Right.size() == 0)
        {
            Dead12();
            ClearAllElements();
        }
        else if (_Right.size() <= size())
        {
            ElQ* _Ptr = Unchecked_copy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            _DestroyI(_Ptr, m_last);
            m_last = m_pHeadNode + _Right.size();
        }
        else if (_Right.size() <= capacity())
        {
            ElQ* _Ptr = _Right.m_pHeadNode + size();
            CopyForwardElements(_Right.m_pHeadNode, _Ptr, m_pHeadNode);
            Dead2();
            DC1();
            m_last = _Ucopy(_Ptr, _Right.m_last, m_last);
        }
        else
        {
            if (m_pHeadNode != 0)
            {
                _DestroyI(m_pHeadNode, m_last);
                m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
            }
            if (_Buy(_Right.size()))
            {
                Dead26();
                m_last = _Ucopy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            }
        }
    }
    return *this;
}
}  // namespace fnv_AssignVectorElements

namespace fnv_AssignVectorElements_00b24f40 {
struct TagQ
{
};
struct PtrCatQ
{
};
struct RandQ
{
    RandQ()
    {}
};
struct VBQ
{
    void* p;
    ~VBQ();
};
inline void FreeQ(void* p);
struct ElQ : VBQ
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    int pad[8];
    ElQ(const ElQ&);
    ElQ& operator=(const ElQ&);
    ~ElQ()
    {
        Tidy();
    }
    void Tidy();
    __forceinline void DelQ(unsigned f)
    {
        this->~ElQ();
        if (f & 1)
            FreeQ(this);
    }
};
struct AlQ
{
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    __forceinline void destroy(ElQ* p)
    {
        p->~ElQ();
    }
    static void TESFile_FreeDecompressedBuffer(void*);
};
inline void FreeQ(void* p)
{
    AlQ::TESFile_FreeDecompressedBuffer(p);
}
ElQ* __cdecl CopyStateBlocksReturningEnd(ElQ* f, ElQ* l, ElQ* d, RandQ, PtrCatQ, TagQ);
ElQ* __cdecl CopyElementRange_00b23760(ElQ* f, ElQ* l, ElQ* d);
ElQ* __cdecl UninitializedCopyElements(ElQ* f, ElQ* l, ElQ* d, AlQ& al, PtrCatQ, TagQ);
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead6()
{
    int a[6];
}
inline void Dead12()
{
    int a[12];
}
inline void Dead12b()
{
    int a[12];
}
inline void Dead6c()
{
    int a[6];
}
inline void Dead2()
{
    int a[8];
}
inline void Dead1()
{
    int a[1];
}
inline void DC1()
{
    char a;
    char b;
}
inline void DC2()
{
    short a;
}
inline void DC3()
{
    char a[2];
}
inline void Dead6b()
{
    int a[6];
}
inline void Dead26()
{
    int a[26];
}
inline ElQ* Checked_base4(ElQ* const& it)
{
    return it;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Unchecked_copy(ElQ* f, ElQ* l, ElQ* d)
{
    return CopyStateBlocksReturningEnd(Checked_base2(f), Checked_base2(l), d, RandQ(), Ptr_cat(f, d), TagQ());
}
inline ElQ* Unchecked_uninitialized_copy(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return UninitializedCopyElements(Checked_base2(f), Checked_base4(l), d, al, Ptr_cat(f, d), TagQ());
}
__forceinline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    int aP[7];
    for (; f != l; ++f)
        al.destroy(f);
}
__forceinline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    ElQ* _Ucopy(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_copy(f, l, p, m_al);
    }
    __forceinline void _DestroyI(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void ScratchFrame_00b1de20();
    void DestroyFrondVertexRange_Class(ElQ* f, ElQ* l);
    bool _Buy(unsigned n);
    VecQ& AssignVectorElements(const VecQ& _Right);
};
// @fnv 0x00b24f40
// src: GUESS 0x00b24f40 (confidence: medium)
VecQ& VecQ::AssignVectorElements(const VecQ& _Right)
{
    if (this != &_Right)
    {
        if (_Right.size() == 0)
        {
            Dead12();
            ScratchFrame_00b1de20();
        }
        else if (_Right.size() <= size())
        {
            ElQ* _Ptr = Unchecked_copy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            DestroyFrondVertexRange_Class(_Ptr, m_last);
            m_last = m_pHeadNode + _Right.size();
            Dead6c();
        }
        else if (_Right.size() <= capacity())
        {
            ElQ* _Ptr = _Right.m_pHeadNode + size();
            CopyElementRange_00b23760(_Right.m_pHeadNode, _Ptr, m_pHeadNode);
            Dead2();
            DC1();
            m_last = _Ucopy(_Ptr, _Right.m_last, m_last);
        }
        else
        {
            if (m_pHeadNode != 0)
            {
                _DestroyI(m_pHeadNode, m_last);
                m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
            }
            if (_Buy(_Right.size()))
            {
                Dead26();
                m_last = _Ucopy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            }
        }
    }
    return *this;
}
}  // namespace fnv_AssignVectorElements_00b24f40

struct CopyStateBlocksReturningEnd_T1
{
};
struct CopyStateBlocksReturningEnd_T2
{
};
inline CopyableStateBlock* CopyStateBlocksReturningEnd_Copy(CopyableStateBlock* first, CopyableStateBlock* const& last,
                                          CopyableStateBlock* dest, CopyStateBlocksReturningEnd_T1, CopyStateBlocksReturningEnd_T2)
{
    double u00;
    double u01;
    double u02;
    double u03;
    double u04;
    double u05;
    double u06;
    double u07;
    double u08;
    double u09;
    double u10;
    double u11;
    double u12;
    double u13;
    double u14;
    double u15;
    double u16;
    double u17;
    double u18;
    double u19;
    double u20;
    double u21;
    double u22;
    double u23;
    double u24;
    double u25;
    double u26;
    double u27;
    double u28;
    double u29;
    double u30;
    double u31;
    double u32;
    double u33;
    double u34;
    double u35;
    double u36;
    int v0;
    int v1;
    for (; first != last; ++dest, ++first)
        dest->CopyFrom(*first);
    return dest;
}
// @fnv 0x00b253f0
// src: GUESS 0x00b253f0 (confidence: medium)
CopyableStateBlock* __cdecl CopyStateBlocksReturningEnd(CopyableStateBlock* first, CopyableStateBlock* last, CopyableStateBlock* dest)
{
    CopyableStateBlock* result = dest + (last - first);
    CopyStateBlocksReturningEnd_Copy(first, last, dest, CopyStateBlocksReturningEnd_T1(), CopyStateBlocksReturningEnd_T2());
    return result;
}

namespace fnv_ClearAllElements {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
struct Elem5490
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
};
class ClearAllElements_Vector : public vectorS<Elem5490>
{
  public:
    void ClearAllElements();
};

// @fnv 0x00b25490
// src: GUESS 0x00b25490 (confidence: high)
void ClearAllElements_Vector::ClearAllElements()
{
    erase(begin(), end());
}
}  // namespace fnv_ClearAllElements

namespace fnv_erase_00b25580 {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
struct Elem5580
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
};
class erase_Vector : public vectorS<Elem5580>
{
  public:
    iterator erase_00b25580(const_iterator _First_arg, const_iterator _Last_arg);
};

// @fnv 0x00b25580
// src: GUESS 0x00b25580 (confidence: low)
erase_Vector::iterator erase_Vector::erase_00b25580(const_iterator _First_arg, const_iterator _Last_arg)
{
    iterator _First = _Make_iter(_First_arg);
    iterator _Last = _Make_iter(_Last_arg);
    if (_First != _Last)
    {
        pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
        _Destroy(_Ptr, _Mylast);
        _Mylast = _Ptr;
    }
    return (_First);
}
}  // namespace fnv_erase_00b25580

namespace fnv_CopyForwardElements {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _BidIt1, class _BidIt2, class _InOutItCat>
inline _BidIt2 _Copy_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat,
                                   _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                                  _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest - (_Last - _First);
    _Copy_backward_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
                        _Range_checked_iterator_tagS());
    return _Result;
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                                  _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest - _Off;
    if (_Off > 0)
        memmove_s(&*_Result, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _Iter> inline typename iterator_traitsS<_Iter>::iterator_category _Iter_catS(const _Iter&)
{
    typename iterator_traitsS<_Iter>::iterator_category _Cat;
    return (_Cat);
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _Range_checked_iterator_tagS)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class _OutIt, class _Diff, class _Ty, class _OutCat>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _OutCat, _Range_checked_iterator_tagS)
{
    _Fill_nS(_First, _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, random_access_iterator_tagS,
                     _Range_checked_iterator_tagS)
{
    _OutIt _Last = _First + _Count;
    (_Last);
    _Fill_nS(_Checked_baseS(_First), _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void unchecked_fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val)
{
    _Fill_nS(_First, _Count, _Val, _Iter_catS(_First), _Range_checked_iterator_tagS());
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
template <class _Ty1, class _Ty2>
_Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS);
template <class _Ty1, class _Ty2>
inline _Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Scalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _Ty2 _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _FwdIt _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unchecked_fill_nS(_First, _Count, _Val);
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void unchecked_uninitialized_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al)
{
    _Uninit_fill_nS(_First, _Count, _Val, _Al, _Ptr_catS(_First, _First), _Range_checked_iterator_tagS());
}
template <class _BidIt1, class _BidIt2, class _InOutItCat, class _MoveCatTy>
inline _BidIt2 _Move_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat _First_dest_cat,
                                   _MoveCatTy, _Range_checked_iterator_tagS)
{
    return _Copy_backward_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest),
                               _Range_checked_iterator_tagS());
}
template <class _InIt, class _OutIt, class _InOutItCat, class _MoveCatTy>
inline _OutIt _Move_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat _First_dest_cat, _MoveCatTy,
                         _Range_checked_iterator_tagS)
{
    return _Copy_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS());
}
struct E60C0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
};
// @fnv 0x00b260c0
// src: GUESS 0x00b260c0 (confidence: medium)
E60C0* __cdecl CopyForwardElements(E60C0* _First, E60C0* _Last, E60C0* _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
}  // namespace fnv_CopyForwardElements

namespace fnv_UninitializedCopyWithAllocator {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
struct Elem64a0
{
    int unk00;
    int unk04;
};
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);

// @fnv 0x00b264a0
// src: GUESS 0x00b264a0 (confidence: high)
Elem64a0* __cdecl UninitializedCopyWithAllocator(Elem64a0* _First, Elem64a0* _Last, Elem64a0* _Dest, allocatorS<Elem64a0>& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
}  // namespace fnv_UninitializedCopyWithAllocator

namespace fnv_SwapElements {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace swapb26a {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> inline GvNonscalarTag GvPtrCat(T1&, T2&)
{
    GvNonscalarTag _Cat;
    return _Cat;
}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
struct GvBaseTag
{
};
template <class T> struct GvConstIterator;
template <class I> struct GvCheckedHelper
{
    typedef GvUnchangedTag _Tag;
    typedef I _Base;
};
template <class T> struct GvCheckedHelper<GvConstIterator<T> >
{
    typedef GvBaseTag _Tag;
    typedef const T* _Base;
};
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
};
template <class A> struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(A _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    const T* _Checked_iterator_base() const
    {
        return _Myptr;
    }
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    GvConstIterator<T> begin() const
    {
        return GvConstIterator<T>(_Myfirst, this);
    }
    GvConstIterator<T> end() const
    {
        return GvConstIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvInner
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
};
struct GvElem
{
    GvVector<GvInner> kList;
    float f18;
    float f1c;
    bool b20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
};
struct GvElemLess
{
    bool operator()(const GvElem& _Left, const GvElem& _Right) const
    {
        return _Left.f2c > _Right.f2c;
    }
};
}
using namespace swapb26a;
// @fnv 0x00b26ab0
// src: GUESS 0x00b26ab0 (confidence: high)
void SwapElements(GvElem& _Left, GvElem& _Right)
{
    if (&_Left != &_Right)
    {
        GvElem _Tmp = _Left;
        _Left = _Right;
        _Right = _Tmp;
    }
}
}  // namespace fnv_SwapElements

struct SFrondGuidePoint
{
    float x;
    float y;
    float z;
    float unk0c;
    float unk10;
    float unk14;
    float unk18;
    float unk1c;
    float unk20;
    float unk24;
    float unk28;
    float unk2c;
    float unk30;
    float unk34;
};

struct SFrondGuideAuxAlloc
{
    void deallocate(void* p, unsigned int)
    {
        operator delete(p);
    }
};

inline void DestroyPoint(SFrondGuidePoint* p)
{
    p->~SFrondGuidePoint();
}

struct SFrondGuidePointAlloc
{
    void deallocate(SFrondGuidePoint* p, unsigned int)
    {
        operator delete(p);
    }
    void destroy(SFrondGuidePoint* p)
    {
        DestroyPoint(p);
    }
};

struct SFrondGuideNonscalarTag
{
};

template <class T1, class T2> inline SFrondGuideNonscalarTag PtrCat(T1&, T2&)
{
    SFrondGuideNonscalarTag cat;
    return cat;
}

inline void DestroyRange(SFrondGuidePoint* f, SFrondGuidePoint* l, SFrondGuidePointAlloc& al, SFrondGuideNonscalarTag)
{
    for (; f != l; ++f)
        al.destroy(f);
}

inline void DestroyRange(SFrondGuidePoint* f, SFrondGuidePoint* l, SFrondGuidePointAlloc& al)
{
    DestroyRange(f, l, al, PtrCat(f, l));
}

struct SFrondGuidePointsBase
{
    void* ownedAux;
    SFrondGuideAuxAlloc auxAlloc;

    ~SFrondGuidePointsBase()
    {
        auxAlloc.deallocate(ownedAux, 1);
    }
};

struct SFrondGuidePoints : SFrondGuidePointsBase
{
    SFrondGuidePointAlloc alloc;
    SFrondGuidePoint* first;
    SFrondGuidePoint* last;
    SFrondGuidePoint* end;

    ~SFrondGuidePoints()
    {
        _Tidy();
    }
    void Destroy(SFrondGuidePoint* f, SFrondGuidePoint* l)
    {
        DestroyRange(f, l, alloc);
    }
// src: GUESS 0x00b1e970 (confidence: low)
    void _Tidy()
    {
        SFrondGuidePoints* self = this;
        if (self->first != 0)
        {
            self->Destroy(self->first, self->last);
            self->alloc.deallocate(self->first, self->end - self->first);
        }
        self->first = 0;
        self->last = 0;
        self->end = 0;
    }
};

struct SFrondGuideEntry
{
    SFrondGuidePoints points;
    float f18;
    float f1c;
    unsigned char c20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;

    SFrondGuideEntry(const SFrondGuideEntry& that);
    SFrondGuideEntry& operator=(const SFrondGuideEntry& that);
};

struct SFrondGuideGreater
{
    bool operator()(const SFrondGuideEntry& a, const SFrondGuideEntry& b) const
    {
        return a.f2c > b.f2c;
    }
};

void __cdecl PushGuideHeap(SFrondGuideEntry* first, int hole, int top, SFrondGuideEntry val, SFrondGuideGreater pred);

// @fnv 0x00b26b50
// src: GUESS 0x00b26b50 (confidence: high)
void __cdecl SiftHoleDownGuideHeap(SFrondGuideEntry* first, int hole, int bottom, SFrondGuideEntry val, SFrondGuideGreater pred)
{
    int top2 = hole;
    int idx = 2 * hole + 2;
    for (; idx < bottom; idx = 2 * idx + 2)
    {
        if (pred(first[idx], first[idx - 1]))
            --idx;
        first[hole] = first[idx], hole = idx;
    }
    if (idx == bottom)
    {
        first[hole] = first[bottom - 1];
        hole = bottom - 1;
    }
    PushGuideHeap(first, hole, top2, val, pred);
}

namespace fnv_CopyGuidesBackward {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace cbkb26c {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> inline GvNonscalarTag GvPtrCat(T1&, T2&)
{
    GvNonscalarTag _Cat;
    return _Cat;
}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
struct GvBaseTag
{
};
template <class T> struct GvConstIterator;
template <class I> struct GvCheckedHelper
{
    typedef GvUnchangedTag _Tag;
    typedef I _Base;
};
template <class T> struct GvCheckedHelper<GvConstIterator<T> >
{
    typedef GvBaseTag _Tag;
    typedef const T* _Base;
};
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
};
template <class A> struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(A _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    const T* _Checked_iterator_base() const
    {
        return _Myptr;
    }
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    GvConstIterator<T> begin() const
    {
        return GvConstIterator<T>(_Myfirst, this);
    }
    GvConstIterator<T> end() const
    {
        return GvConstIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvInner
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
};
struct GvElem
{
    GvVector<GvInner> kList;
    float f18;
    float f1c;
    bool b20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
};
struct GvElemLess
{
    bool operator()(const GvElem& _Left, const GvElem& _Right) const
    {
        return _Left.f2c > _Right.f2c;
    }
};
template <class B1, class B2, class C>
inline B2 GvCopyBackwardOpt(B1 _First, B1 _Last, B2 _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return _Dest;
}
template <class I, class O>
inline O GvCopyBackwardOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest - (_Last - _First);
    GvCopyBackwardOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
}
using namespace cbkb26c;
// @fnv 0x00b26ce0
// src: GUESS 0x00b26ce0 (confidence: high)
GvElem* CopyGuidesBackward(GvElem* _First, GvElem* _Last, GvElem* _Dest)
{
    return GvCopyBackwardOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                             GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
}  // namespace fnv_CopyGuidesBackward

namespace fnv_CopyConstructRangeWithRollback {
struct ElQ
{
    int m[14];
};
__forceinline void Del(ElQ* p, unsigned int f)
{
    p->~ElQ();
}
inline void Construct(ElQ* p, const ElQ& v)
{
    void* vp = p;
    ::new (vp) ElQ(v);
}
// @fnv 0x00b26db0
// src: GUESS 0x00b26db0 (confidence: high)
ElQ* CopyConstructRangeWithRollback(ElQ* first, ElQ* last, ElQ* dest)
{
    ElQ* next = dest;
    try
    {
        for (; first != last; ++dest, ++first)
            Construct(dest, *first);
    }
    catch (...)
    {
        for (; next != dest; ++next)
            Del(next, 0);
        throw;
    }
    return dest;
}
}  // namespace fnv_CopyConstructRangeWithRollback

namespace fnv_PushGuideHeap {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace pushb26e {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> inline GvNonscalarTag GvPtrCat(T1&, T2&)
{
    GvNonscalarTag _Cat;
    return _Cat;
}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
struct GvBaseTag
{
};
template <class T> struct GvConstIterator;
template <class I> struct GvCheckedHelper
{
    typedef GvUnchangedTag _Tag;
    typedef I _Base;
};
template <class T> struct GvCheckedHelper<GvConstIterator<T> >
{
    typedef GvBaseTag _Tag;
    typedef const T* _Base;
};
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I, class B> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, B)
{
    return _It._Checked_iterator_base();
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(const I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline typename GvCheckedHelper<I>::_Base GvCheckedBase(I& _It)
{
    typename GvCheckedHelper<I>::_Tag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
};
template <class A> struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(A _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    const T* _Checked_iterator_base() const
    {
        return _Myptr;
    }
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        {
            if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr &&
                  _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        {
            if (!this->_Has_container())
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        {
            if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
                  _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        {
            if (!(this->_Has_container() && this->_Same_container(_Right)))
            {
                InvalidParameterNoInfoS_00ec7c56();
            }
        }
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase<GvAlloc<T> >
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase<GvAlloc<T> >(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    GvConstIterator<T> begin() const
    {
        return GvConstIterator<T>(_Myfirst, this);
    }
    GvConstIterator<T> end() const
    {
        return GvConstIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvInner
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
};
struct GvElem
{
    GvVector<GvInner> kList;
    float f18;
    float f1c;
    bool b20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
};
struct GvElemLess
{
    bool operator()(const GvElem& _Left, const GvElem& _Right) const
    {
        return _Left.f2c > _Right.f2c;
    }
};
}
using namespace pushb26e;
// @fnv 0x00b26e80
// src: GUESS 0x00b26e80 (confidence: high)
void PushGuideHeap(GvElem* _First, int _Hole, int _Top, GvElem _Val, GvElemLess _Pred)
{
    for (int _Idx = (_Hole - 1) / 2; _Top < _Hole && _Pred(*(_First + _Idx), _Val); _Idx = (_Hole - 1) / 2)
    {
        *(_First + _Hole) = *(_First + _Idx);
        _Hole = _Idx;
    }
    *(_First + _Hole) = _Val;
}
}  // namespace fnv_PushGuideHeap

namespace fnv_PopHeapToLastSlot {
void __cdecl operator delete(void* _Ptr) throw();
inline void operator delete(void*, void*) throw()
{}
namespace popb26f {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxException;
struct BxBadAlloc;
template <class T> inline T* BxAllocate(unsigned int count, T*);
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const char* const& _What);
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxBadAlloc : public BxException
{
    BxBadAlloc(const char* _Message = "bad allocation") throw() : BxException(_Message)
    {}
    virtual ~BxBadAlloc() throw()
    {}
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    void construct(pointer _Ptr, const T& _Val)
    {
        GvConstruct(_Ptr, _Val);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> inline GvNonscalarTag GvPtrCat(T1&, T2&)
{
    GvNonscalarTag _Cat;
    return _Cat;
}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
    {
        _Al.destroy(_First);
    }
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvInputTag
{
};
struct GvForwardTag : GvInputTag
{
};
struct GvBidiTag : GvForwardTag
{
};
struct GvRandomTag : GvBidiTag
{
};
struct GvUnchangedTag
{
};
template <class I1, class I2> inline GvRandomTag GvIterRandom(const I1&, const I2&)
{
    GvRandomTag _Cat;
    return _Cat;
}
template <class I> inline I GvCheckedBase(const I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline I GvCheckedBase(I& _It, GvUnchangedTag)
{
    return _It;
}
template <class I> inline I GvCheckedBase(const I& _It)
{
    GvUnchangedTag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I> inline I GvCheckedBase(I& _It)
{
    GvUnchangedTag _Base_tag;
    return GvCheckedBase(_It, _Base_tag);
}
template <class I, class O, class C>
inline O GvCopyOpt(I _First, I _Last, O _Dest, C, GvNonscalarTag, GvRangeCheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
    {
        *_Dest = *_First;
    }
    return _Dest;
}
template <class I, class O>
inline O GvCopyOpt(I _First, I _Last, O _Dest, GvRandomTag, GvNonscalarTag, GvRangeCheckedTag)
{
    O _Result = _Dest + (_Last - _First);
    GvCopyOpt(_First, _Last, GvCheckedBase(_Dest), GvForwardTag(), GvNonscalarTag(), GvRangeCheckedTag());
    return _Result;
}
template <class I, class O> inline O GvUncheckedCopy(I _First, I _Last, O _Dest)
{
    return GvCopyOpt(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, GvIterRandom(_First, _Dest),
                     GvPtrCat(_First, _Dest), GvRangeCheckedTag());
}
template <class I, class F, class A>
inline F GvUninitCopy(I _First, I _Last, F _Dest, A& _Al, GvNonscalarTag, GvRangeCheckedTag)
{
    F _Next = _Dest;
    try
    {
        for (; _First != _Last; ++_Dest, ++_First)
        {
            _Al.construct(_Dest, *_First);
        }
    }
    catch (...)
    {
        for (; _Next != _Dest; ++_Next)
        {
            _Al.destroy(_Next);
        }
        throw;
    }
    return _Dest;
}
template <class I, class F, class A> inline F GvUncheckedUninitCopy(I _First, I _Last, F _Dest, A& _Al)
{
    return GvUninitCopy(GvCheckedBase(_First), GvCheckedBase(_Last), _Dest, _Al, GvPtrCat(_First, _Dest),
                        GvRangeCheckedTag());
}
template <class T1, class T2> inline void GvConstruct(T1* _Ptr, const T2& _Val)
{
    void* _Vptr = _Ptr;
    ::new (_Vptr) T1(_Val);
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    GvContainer()
    {}
    GvContainer(const GvContainer&)
    {}
    GvContainer& operator=(const GvContainer&)
    {
        return *this;
    }
    ~GvContainer()
    {}
};
struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(GvAlloc<GvAuxCont> _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS_00ec7c56();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        if (!this->_Has_container())
            InvalidParameterNoInfoS_00ec7c56();
        if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
              _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            InvalidParameterNoInfoS_00ec7c56();
        _Myptr += _Off;
        return *this;
    }
    bool operator==(const GvConstIterator& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS_00ec7c56();
        do
        {
        } while (0);
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const GvConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
    int operator-(const GvConstIterator& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    GvVector(const GvVector& _Right) : GvVectorVal<T>(_Right._Alval)
    {
        if (_Buy(_Right.size()))
        {
            try
            {
                _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
            }
            catch (...)
            {
                _Tidy();
                throw;
            }
        }
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    GvIterator<T> _Make_iter(GvConstIterator<T> _Where) const
    {
        return GvIterator<T>(_Where._Myptr, this);
    }
    GvIterator<T> erase(GvConstIterator<T> _First_arg, GvConstIterator<T> _Last_arg)
    {
        GvIterator<T> _First = _Make_iter(_First_arg);
        GvIterator<T> _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            T* _Ptr = GvUncheckedCopy(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return _First;
    }
    void clear()
    {
        erase(begin(), end());
    }
    template <class I> T* _Ucopy(I _First, I _Last, T* _Ptr)
    {
        return GvUncheckedUninitCopy(_First, _Last, _Ptr, this->_Alval);
    }
    GvVector& operator=(const GvVector& _Right)
    {
        if (this != &_Right)
        {
            if (_Right.size() == 0)
            {
                clear();
            }
            else if (_Right.size() <= size())
            {
                T* _Ptr = GvUncheckedCopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                _Destroy(_Ptr, _Mylast);
                _Mylast = _Myfirst + _Right.size();
            }
            else if (_Right.size() <= capacity())
            {
                T* _Ptr = _Right._Myfirst + size();
                GvUncheckedCopy(_Right._Myfirst, _Ptr, _Myfirst);
                _Mylast = _Ucopy(_Ptr, _Right._Mylast, _Mylast);
            }
            else
            {
                if (_Myfirst != 0)
                {
                    _Destroy(_Myfirst, _Mylast);
                    this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
                }
                if (_Buy(_Right.size()))
                {
                    _Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, _Myfirst);
                }
            }
        }
        return *this;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvInner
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
};
struct GvElem
{
    GvVector<GvInner> kList;
    float f18;
    float f1c;
    bool b20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
};
struct GvElemLess
{
    bool operator()(const GvElem& _Left, const GvElem& _Right) const;
};
template <class T> inline int* GvDistType(const T*)
{
    return 0;
}
template <class I, class D, class T, class P> inline void GvPushHeap(I _First, D _Hole, D _Top, T _Val, P _Pred)
{
    for (D _Idx = (_Hole - 1) / 2; _Top < _Hole && _Pred(*(_First + _Idx), _Val); _Idx = (_Hole - 1) / 2)
    {
        *(_First + _Hole) = *(_First + _Idx);
        _Hole = _Idx;
    }
    *(_First + _Hole) = _Val;
}
template <class I, class D, class T, class P> inline void GvAdjustHeap(I _First, D _Hole, D _Bottom, T _Val, P _Pred)
{
    D _Top = _Hole;
    D _Idx = 2 * _Hole + 2;
    for (; _Idx < _Bottom; _Idx = 2 * _Idx + 2)
    {
        if (_Pred(*(_First + _Idx), *(_First + (_Idx - 1))))
        {
            --_Idx;
        }
        *(_First + _Hole) = *(_First + _Idx), _Hole = _Idx;
    }
    if (_Idx == _Bottom)
    {
        *(_First + _Hole) = *(_First + (_Bottom - 1));
        _Hole = _Bottom - 1;
    }
    GvPushHeap(_First, _Hole, _Top, _Val, _Pred);
}
inline void GvPopHeap(GvElem* _First, GvElem* _Last, GvElem* _Dest, GvElem _Val, GvElemLess _Pred, int*)
{
    *_Dest = *_First;
    GvAdjustHeap(_First, int(0), int(_Last - _First), _Val, _Pred);
}
}
using namespace popb26f;
// @fnv 0x00b26f90
// src: GUESS 0x00b26f90 (confidence: high)
void PopHeapToLastSlot(GvElem* _First, GvElem* _Last, GvElemLess _Pred)
{
    GvPopHeap(_First, _Last - 1, _Last - 1, GvElem(*(_Last - 1)), _Pred, GvDistType(_First));
}
}  // namespace fnv_PopHeapToLastSlot

namespace fnv_AssignStripLengths {
struct TagQ
{
};
struct PtrCatQ
{
};
struct RandQ
{
    RandQ()
    {}
};
struct VBQ
{
    void* p;
    ~VBQ();
};
inline void FreeQ(void* p);
struct ElQ : VBQ
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    ElQ(const ElQ&);
    ElQ& operator=(const ElQ&);
    ~ElQ()
    {
        Tidy();
    }
    void Tidy();
    __forceinline void DelQ(unsigned f)
    {
        this->~ElQ();
        if (f & 1)
            FreeQ(this);
    }
};
struct AlQ
{
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    __forceinline void destroy(ElQ* p)
    {
        p->~ElQ();
    }
    static void TESFile_FreeDecompressedBuffer(void*);
};
inline void FreeQ(void* p)
{
    AlQ::TESFile_FreeDecompressedBuffer(p);
}
ElQ* __cdecl CopyVectorRangeReturnEnd(ElQ* f, ElQ* l, ElQ* d, RandQ, PtrCatQ, TagQ);
ElQ* __cdecl CopyUShortVectorsForward(ElQ* f, ElQ* l, ElQ* d);
ElQ* __cdecl S_Construct(ElQ* f, ElQ* l, ElQ* d, AlQ& al, PtrCatQ, TagQ);
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead6()
{
    int a[6];
}
inline void Dead12()
{
    int a[12];
}
inline void Dead12b()
{
    int a[12];
}
inline void Dead6c()
{
    int a[6];
}
inline void Dead2()
{
    int a[8];
}
inline void DC1()
{
    char a;
    char b;
}
inline void DC2()
{
    short a;
}
inline void DC3()
{
    char a[2];
}
inline void Dead6b()
{
    int a[6];
}
inline void Dead26()
{
    int a[26];
}
inline ElQ* Checked_base4(ElQ* const& it)
{
    return it;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Unchecked_copy(ElQ* f, ElQ* l, ElQ* d)
{
    return CopyVectorRangeReturnEnd(Checked_base2(f), Checked_base2(l), d, RandQ(), Ptr_cat(f, d), TagQ());
}
inline ElQ* Unchecked_uninitialized_copy(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return S_Construct(Checked_base2(f), Checked_base4(l), d, al, Ptr_cat(f, d), TagQ());
}
__forceinline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    int aP[6];
    for (; f != l; ++f)
        al.destroy(f);
}
__forceinline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    ElQ* _Ucopy(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_copy(f, l, p, m_al);
    }
    __forceinline void _DestroyI(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void m_vStripLengths_clear();
    void DestroyRange(ElQ* f, ElQ* l);
    bool Buy(unsigned n);
    VecQ& AssignStripLengths(const VecQ& _Right);
};
// @fnv 0x00b314f0
// src: GUESS 0x00b314f0 (confidence: high)
VecQ& VecQ::AssignStripLengths(const VecQ& _Right)
{
    if (this != &_Right)
    {
        if (_Right.size() == 0)
        {
            Dead12();
            m_vStripLengths_clear();
        }
        else if (_Right.size() <= size())
        {
            ElQ* _Ptr = Unchecked_copy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            DestroyRange(_Ptr, m_last);
            m_last = m_pHeadNode + _Right.size();
            Dead6c();
        }
        else if (_Right.size() <= capacity())
        {
            ElQ* _Ptr = _Right.m_pHeadNode + size();
            CopyUShortVectorsForward(_Right.m_pHeadNode, _Ptr, m_pHeadNode);
            Dead2();
            DC1();
            m_last = _Ucopy(_Ptr, _Right.m_last, m_last);
        }
        else
        {
            if (m_pHeadNode != 0)
            {
                _DestroyI(m_pHeadNode, m_last);
                m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
            }
            if (Buy(_Right.size()))
            {
                Dead26();
                m_last = _Ucopy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            }
        }
    }
    return *this;
}
}  // namespace fnv_AssignStripLengths

namespace fnv_AssignStrips {
struct TagQ
{
};
struct PtrCatQ
{
};
struct RandQ
{
    RandQ()
    {}
};
struct VBQ
{
    void* p;
    ~VBQ();
};
inline void FreeQ(void* p);
struct ElQ : VBQ
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    ElQ(const ElQ&);
    ElQ& operator=(const ElQ&);
    ~ElQ()
    {
        Tidy();
    }
    void Tidy();
    __forceinline void DelQ(unsigned f)
    {
        this->~ElQ();
        if (f & 1)
            FreeQ(this);
    }
};
struct AlQ
{
    void deallocate(ElQ* p, unsigned)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
    __forceinline void destroy(ElQ* p)
    {
        p->~ElQ();
    }
    static void TESFile_FreeDecompressedBuffer(void*);
};
inline void FreeQ(void* p)
{
    AlQ::TESFile_FreeDecompressedBuffer(p);
}
ElQ* __cdecl CopyValueRangeReturnEnd(ElQ* f, ElQ* l, ElQ* d, RandQ, PtrCatQ, TagQ);
ElQ* __cdecl CopyVectorRangeForward(ElQ* f, ElQ* l, ElQ* d);
ElQ* __cdecl UninitializedCopyVectors_00b369f0(ElQ* f, ElQ* l, ElQ* d, AlQ& al, PtrCatQ, TagQ);
inline ElQ* Checked_base(ElQ* const& it)
{
    return it;
}
inline ElQ* Checked_base2(ElQ* const& it)
{
    int iActionIndex;
    return it;
}
inline void Dead6()
{
    int a[6];
}
inline void Dead12()
{
    int a[12];
}
inline void Dead12b()
{
    int a[12];
}
inline void Dead6c()
{
    int a[6];
}
inline void Dead2()
{
    int a[8];
}
inline void DC1()
{
    char a;
    char b;
}
inline void DC2()
{
    short a;
}
inline void DC3()
{
    char a[2];
}
inline void Dead6b()
{
    int a[6];
}
inline void Dead26()
{
    int a[26];
}
inline ElQ* Checked_base4(ElQ* const& it)
{
    return it;
}
inline PtrCatQ Ptr_cat(ElQ*&, ElQ*&)
{
    PtrCatQ c;
    return c;
}
inline ElQ* Unchecked_copy(ElQ* f, ElQ* l, ElQ* d)
{
    return CopyValueRangeReturnEnd(Checked_base2(f), Checked_base2(l), d, RandQ(), Ptr_cat(f, d), TagQ());
}
inline ElQ* Unchecked_uninitialized_copy(ElQ* f, ElQ* l, ElQ* d, AlQ& al)
{
    return UninitializedCopyVectors_00b369f0(Checked_base2(f), Checked_base4(l), d, al, Ptr_cat(f, d), TagQ());
}
__forceinline void Destroy_range2(ElQ* f, ElQ* l, AlQ& al, PtrCatQ)
{
    int aP[6];
    for (; f != l; ++f)
        al.destroy(f);
}
__forceinline void Destroy_range(ElQ* f, ElQ* l, AlQ& al)
{
    Destroy_range2(f, l, al, Ptr_cat(f, l));
}
struct VecQ
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ m_al;
    ElQ* m_pHeadNode;
    ElQ* m_last;
    ElQ* m_kRayEnd;
    unsigned capacity() const
    {
        return m_pHeadNode == 0 ? 0 : m_kRayEnd - m_pHeadNode;
    }
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    ElQ* _Ucopy(ElQ* f, ElQ* l, ElQ* p)
    {
        return Unchecked_uninitialized_copy(f, l, p, m_al);
    }
    __forceinline void _DestroyI(ElQ* f, ElQ* l)
    {
        Destroy_range(f, l, m_al);
    }
    void m_vStrips_clear();
    void DestroyElementRange_00b33110_3(ElQ* f, ElQ* l);
    bool Buy(unsigned n);
    VecQ& AssignStrips(const VecQ& _Right);
};
// @fnv 0x00b31c70
// src: GUESS 0x00b31c70 (confidence: high)
VecQ& VecQ::AssignStrips(const VecQ& _Right)
{
    if (this != &_Right)
    {
        if (_Right.size() == 0)
        {
            Dead12();
            m_vStrips_clear();
        }
        else if (_Right.size() <= size())
        {
            ElQ* _Ptr = Unchecked_copy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            DestroyElementRange_00b33110_3(_Ptr, m_last);
            m_last = m_pHeadNode + _Right.size();
            Dead6c();
        }
        else if (_Right.size() <= capacity())
        {
            ElQ* _Ptr = _Right.m_pHeadNode + size();
            CopyVectorRangeForward(_Right.m_pHeadNode, _Ptr, m_pHeadNode);
            Dead2();
            DC1();
            m_last = _Ucopy(_Ptr, _Right.m_last, m_last);
        }
        else
        {
            if (m_pHeadNode != 0)
            {
                _DestroyI(m_pHeadNode, m_last);
                m_al.deallocate(m_pHeadNode, m_kRayEnd - m_pHeadNode);
            }
            if (Buy(_Right.size()))
            {
                Dead26();
                m_last = _Ucopy(_Right.m_pHeadNode, _Right.m_last, m_pHeadNode);
            }
        }
    }
    return *this;
}
}  // namespace fnv_AssignStrips

namespace addb18 {
void InvalidParameterNoInfoS_00ec7c56();
template <class T> inline void GvDestroyOne(T* _Ptr)
{
    _Ptr->~T();
}
extern "C" size_t __cdecl strlen(const char* _Str);
int acd100_memcpy_s_00ec7c66(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
int CopyMemoryChecked(void* _Dst, unsigned int _Size, const void* _Src, unsigned int _Count);
struct BxSecureTag
{
};
struct BxStrTraits
{
    static char* _Copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        acd100_memcpy_s_00ec7c66(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static char* _Move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        CopyMemoryChecked(_First1, _Size, _First2, _Count);
        return _First1;
    }
    static unsigned int length(const char* _First)
    {
        return strlen(_First);
    }
    static void assign(char& _Left, const char& _Right)
    {
        _Left = _Right;
    }
};
inline BxSecureTag BxCharTraitsCat()
{
    BxSecureTag _Secure_char_traits;
    return _Secure_char_traits;
}
struct BxTraitsHelper
{
    template <class T>
    static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Copy_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* copy_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return copy_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
    template <class T>
    static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count, BxSecureTag)
    {
        return T::_Move_s(_First1, _Size, _First2, _Count);
    }
    template <class T> static char* move_s(char* _First1, unsigned int _Size, const char* _First2, unsigned int _Count)
    {
        return move_s<T>(_First1, _Size, _First2, _Count, BxCharTraitsCat());
    }
};
struct BxBadAlloc
{
    const char* pWhat;
    int iDoFree;
    BxBadAlloc(const char* what);
    ~BxBadAlloc();
};
template <class T> inline T* BxAllocate(unsigned int count, T*)
{
    if (count <= 0)
    {
        count = 0;
    }
    else if (((unsigned int)(-1) / count) < sizeof(T))
    {
        throw BxBadAlloc(0);
    }
    return (T*)operator new(count * sizeof(T));
}
template <class T> struct BxAllocT
{
    typedef T* pointer;
    BxAllocT() throw()
    {}
    BxAllocT(const BxAllocT<T>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    pointer allocate(unsigned int _Count, const void*)
    {
        return allocate(_Count);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    unsigned int max_size() const
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
typedef BxAllocT<char> BxCharAlloc;
struct BxStringVal
{
    BxCharAlloc _Alval;
    BxStringVal(BxCharAlloc _Al = BxCharAlloc()) : _Alval(_Al)
    {}
    BxStringVal(const BxStringVal& _Right) : _Alval(_Right._Alval)
    {}
};
struct BxString : public BxStringVal
{
    union
    {
        char _Buf[16];
        char* _Ptr;
    } _Bx;
    unsigned int _Mysize;
    unsigned int _Myres;
    BxString(const char* _Ptr) : BxStringVal()
    {
        _Tidy();
        assign(_Ptr);
    }
    BxString(const BxString& _Right) : BxStringVal(_Right)
    {
        _Tidy();
        assign(_Right, 0, (unsigned int)-1);
    }
    ~BxString()
    {
        _Tidy(true);
    }
    static void _Xlen();
    static void _Xran();
    unsigned int size() const
    {
        return _Mysize;
    }
    unsigned int max_size() const
    {
        unsigned int _Num = _Alval.max_size();
        return _Num <= 1 ? 1 : _Num - 1;
    }
    char* _Myptr()
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    const char* _Myptr() const
    {
        return 16 <= _Myres ? _Bx._Ptr : _Bx._Buf;
    }
    void _Eos(unsigned int _Newsize)
    {
        BxStrTraits::assign(_Myptr()[_Mysize = _Newsize], char());
    }
    BxString& erase(unsigned int _Off = 0, unsigned int _Count = (unsigned int)-1)
    {
        if (_Mysize < _Off)
        {
            _Xran();
        }
        if (_Mysize - _Off < _Count)
        {
            _Count = _Mysize - _Off;
        }
        if (0 < _Count)
        {
            BxTraitsHelper::move_s<BxStrTraits>(_Myptr() + _Off, _Myres - _Off, _Myptr() + _Off + _Count,
                                                _Mysize - _Off - _Count);
            unsigned int _Newsize = _Mysize - _Count;
            _Eos(_Newsize);
        }
        return *this;
    }
    bool _Inside(const char* _Ptr)
    {
        if (_Ptr == 0 || _Ptr < _Myptr() || _Myptr() + _Mysize <= _Ptr)
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    void _Tidy(bool _Built = false, unsigned int _Newsize = 0)
    {
        if (!_Built)
        {
        }
        else if (16 <= _Myres)
        {
            char* _Ptr = _Bx._Ptr;
            if (0 < _Newsize)
            {
                BxTraitsHelper::copy_s<BxStrTraits>(_Bx._Buf, 16, _Ptr, _Newsize);
            }
            _Alval.deallocate(_Ptr, _Myres + 1);
        }
        _Myres = 16 - 1;
        _Eos(_Newsize);
    }
    void _Copy(unsigned int _Newsize, unsigned int _Oldlen)
    {
        unsigned int _Newres = _Newsize | 15;
        if (max_size() < _Newres)
        {
            _Newres = _Newsize;
        }
        else if (_Newres / 3 < _Myres / 2 && _Myres <= max_size() - _Myres / 2)
        {
            _Newres = _Myres + _Myres / 2;
        }
        char* _Ptr = 0;
        try
        {
            _Ptr = _Alval.allocate(_Newres + 1);
        }
        catch (...)
        {
            _Newres = _Newsize;
            try
            {
                _Ptr = _Alval.allocate(_Newres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < _Oldlen)
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Ptr, _Newres + 1, _Myptr(), _Oldlen);
        }
        _Tidy(true);
        _Bx._Ptr = _Ptr;
        _Myres = _Newres;
        _Eos(_Oldlen);
    }
    bool _Grow(unsigned int _Newsize, bool _Trim = false)
    {
        if (max_size() < _Newsize)
        {
            _Xlen();
        }
        if (_Myres < _Newsize)
        {
            _Copy(_Newsize, _Mysize);
        }
        else if (_Trim && _Newsize < 16)
        {
            _Tidy(true, _Newsize < _Mysize ? _Newsize : _Mysize);
        }
        else if (_Newsize == 0)
        {
            _Eos(0);
        }
        return 0 < _Newsize;
    }
    BxString& assign(const BxString& _Right, unsigned int _Roff, unsigned int _Count)
    {
        if (_Right.size() < _Roff)
        {
            _Xran();
        }
        unsigned int _Num = _Right.size() - _Roff;
        if (_Count < _Num)
        {
            _Num = _Count;
        }
        if (this == &_Right)
        {
            erase((unsigned int)(_Roff + _Num)), erase(0, _Roff);
        }
        else if (_Grow(_Num))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Right._Myptr() + _Roff, _Num);
            _Eos(_Num);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr, unsigned int _Count)
    {
        if (_Inside(_Ptr))
        {
            return assign(*this, _Ptr - _Myptr(), _Count);
        }
        if (_Grow(_Count))
        {
            BxTraitsHelper::copy_s<BxStrTraits>(_Myptr(), _Myres, _Ptr, _Count);
            _Eos(_Count);
        }
        return *this;
    }
    BxString& assign(const char* _Ptr)
    {
        return assign(_Ptr, BxStrTraits::length(_Ptr));
    }
};
struct BxException
{
    const char* _m_what;
    int _m_doFree;
    BxException();
    BxException(const BxException& _That);
    virtual ~BxException();
    virtual const char* what() const;
};
struct BxLogicError : public BxException
{
    BxString _Str;
    explicit BxLogicError(const BxString& _Message) : _Str(_Message)
    {}
    virtual ~BxLogicError()
    {}
    virtual const char* what() const
    {
        return _Str._Myptr();
    }
};
struct BxLengthError : public BxLogicError
{
    explicit BxLengthError(const BxString& _Message) : BxLogicError(_Message)
    {}
    virtual ~BxLengthError()
    {}
};

template <class T> struct GvAlloc
{
    typedef T* pointer;
    GvAlloc() throw()
    {}
    GvAlloc(const GvAlloc<T>&) throw()
    {}
    template <class O> GvAlloc(const GvAlloc<O>&) throw()
    {}
    pointer allocate(unsigned int _Count)
    {
        return BxAllocate(_Count, (pointer)0);
    }
    void deallocate(pointer _Ptr, unsigned int)
    {
        operator delete(_Ptr);
    }
    void destroy(pointer _Ptr)
    {
        GvDestroyOne(_Ptr);
    }
    unsigned int max_size() const throw()
    {
        unsigned int _Count = (unsigned int)(-1) / sizeof(T);
        return 0 < _Count ? _Count : 1;
    }
};
struct GvNonscalarTag
{
};
struct GvRangeCheckedTag
{
};
template <class T1, class T2> inline GvNonscalarTag GvPtrCat(T1&, T2&)
{
    GvNonscalarTag _Cat;
    return _Cat;
}
template <class T, class A>
void GvUninitFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al, GvNonscalarTag, GvRangeCheckedTag);
template <class T, class A> inline void GvUncheckedFillN(T* _First, unsigned int _Count, const T& _Val, A& _Al)
{
    GvUninitFillN(_First, _Count, _Val, _Al, GvPtrCat(_First, _First), GvRangeCheckedTag());
}
template <class A>
inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al, GvNonscalarTag)
{
    for (; _First != _Last; ++_First)
    {
        _Al.destroy(_First);
    }
}
template <class A> inline void GvDestroyRange(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    GvDestroyRange<A>(_First, _Last, _Al, GvPtrCat(_First, _Last));
}
struct GvContainer;
struct GvAuxCont
{
    const GvContainer* _Mycontainer;
    GvAuxCont(const GvContainer* _Pcont) : _Mycontainer(_Pcont)
    {}
    const GvContainer* _Getcont() const
    {
        return _Mycontainer;
    }
};
struct GvContainer
{
    GvAuxCont* _Myownedaux;
    void _Orphan_all() const
    {}
};
struct GvAuxBase : GvContainer
{
    GvAlloc<GvAuxCont> _Alaux;
    explicit GvAuxBase(GvAlloc<GvAuxCont> _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    GvAuxBase(const GvAuxBase& _Right) : _Alaux(_Right._Alaux)
    {
        _Myownedaux = new (_Alaux.allocate(1)) GvAuxCont(this);
    }
    ~GvAuxBase()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
struct GvIterBase
{
    GvAuxCont* _Myaux;
    GvIterBase() : _Myaux(0)
    {}
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    bool _Same_container(const GvIterBase& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    void _Set_container(const GvContainer* _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const GvContainer* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
};
template <class T> struct GvVector;
template <class T> struct GvConstIterator : GvIterBase
{
    T* _Myptr;
    GvConstIterator(T* _Ptr, const GvContainer* _Pvector)
    {
        if (!(_Pvector != 0 && ((GvVector<T>*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((GvVector<T>*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS_00ec7c56();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    GvConstIterator& operator+=(int _Off)
    {
        if (!this->_Has_container())
            InvalidParameterNoInfoS_00ec7c56();
        if (!(_Myptr + _Off <= ((GvVector<T>*)this->_Getmycont())->_Mylast &&
              _Myptr + _Off >= ((GvVector<T>*)this->_Getmycont())->_Myfirst))
            InvalidParameterNoInfoS_00ec7c56();
        _Myptr += _Off;
        return *this;
    }
    int operator-(const GvConstIterator& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - _Right._Myptr;
    }
};
template <class T> struct GvIterator : GvConstIterator<T>
{
    GvIterator(T* _Ptr, const GvContainer* _Pvector) : GvConstIterator<T>(_Ptr, _Pvector)
    {}
    GvIterator& operator+=(int _Off)
    {
        (*(GvConstIterator<T>*)this) += _Off;
        return *this;
    }
    GvIterator operator+(int _Off) const
    {
        GvIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
template <class T> struct GvVectorVal : GvAuxBase
{
    GvAlloc<T> _Alval;
    GvVectorVal(GvAlloc<T> _Al = GvAlloc<T>()) : GvAuxBase(_Al), _Alval(_Al)
    {}
};
template <class T> struct GvVector : GvVectorVal<T>
{
    T* _Myfirst;
    T* _Mylast;
    T* _Myend;
    GvVector() : GvVectorVal<T>()
    {
        _Buy(0);
    }
    ~GvVector()
    {
        _Tidy();
    }
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned int max_size() const
    {
        return this->_Alval.max_size();
    }
    GvIterator<T> begin()
    {
        return GvIterator<T>(_Myfirst, this);
    }
    GvIterator<T> end()
    {
        return GvIterator<T>(_Mylast, this);
    }
    static void _Xlen()
    {
        throw BxLengthError("vector<T> too long");
    }
    bool _Buy(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = this->_Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    void _Destroy(T* _First, T* _Last)
    {
        GvDestroyRange(_First, _Last, this->_Alval);
    }
    void _Tidy()
    {
        if (_Myfirst != 0)
        {
            this->_Orphan_all();
            _Destroy(_Myfirst, _Mylast);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* _Ptr, unsigned int _Count, const T& _Val)
    {
        GvUncheckedFillN(_Ptr, _Count, _Val, this->_Alval);
        return _Ptr + _Count;
    }
    void _Insert_n(GvConstIterator<T> _Where, unsigned int _Count, const T& _Val);
    GvIterator<T> insert(GvConstIterator<T> _Where, const T& _Val)
    {
        unsigned int _Off = size() == 0 ? 0 : _Where - begin();
        _Insert_n(_Where, 1, _Val);
        return begin() + _Off;
    }
    void push_back(const T& _Val)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, _Val);
        }
        else
        {
            insert(end(), _Val);
        }
    }
};
struct GvInner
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
};
struct GvElem
{
    GvVector<GvInner> kList;
    float f18;
    float f1c;
    bool b20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
    GvElem()
    {
        f18 = 0.0f;
        f1c = 0.0f;
        b20 = false;
        f24 = 0.0f;
        f28 = 0.0f;
        f2c = 0.0f;
        i30 = 0;
        i34 = 0;
    }
};
struct GvOwner
{
    int unk00;
    int unk04;
    GvVector<GvElem> kElems;
    void CFrondEngine_AddGuideVertex();
};
}
using namespace addb18;
// @fnv 0x00b188d0
// src: XBOX_DEBUG_PDB 0x00b188d0
// pdb: CFrondEngine::AddGuideVertex | FrondEngine.obj | debug, call graph, high
// pdb params: cPos, cTrans, fCrossSectionWeight, nWindGroup
// pdb locals: sVertex
void GvOwner::CFrondEngine_AddGuideVertex()
{
    GvElem kElem;
    kElems.push_back(kElem);
}

namespace fnv_CopyPointRange {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _BidIt1, class _BidIt2, class _InOutItCat>
inline _BidIt2 _Copy_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat,
                                   _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                                  _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest - (_Last - _First);
    _Copy_backward_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
                        _Range_checked_iterator_tagS());
    return _Result;
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                                  _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest - _Off;
    if (_Off > 0)
        memmove_s(&*_Result, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _Iter> inline typename iterator_traitsS<_Iter>::iterator_category _Iter_catS(const _Iter&)
{
    typename iterator_traitsS<_Iter>::iterator_category _Cat;
    return (_Cat);
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _Range_checked_iterator_tagS)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class _OutIt, class _Diff, class _Ty, class _OutCat>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _OutCat, _Range_checked_iterator_tagS)
{
    _Fill_nS(_First, _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, random_access_iterator_tagS,
                     _Range_checked_iterator_tagS)
{
    _OutIt _Last = _First + _Count;
    (_Last);
    _Fill_nS(_Checked_baseS(_First), _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void unchecked_fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val)
{
    _Fill_nS(_First, _Count, _Val, _Iter_catS(_First), _Range_checked_iterator_tagS());
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
template <class _Ty1, class _Ty2>
_Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS);
template <class _Ty1, class _Ty2>
inline _Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Scalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _Ty2 _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _FwdIt _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unchecked_fill_nS(_First, _Count, _Val);
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void unchecked_uninitialized_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al)
{
    _Uninit_fill_nS(_First, _Count, _Val, _Al, _Ptr_catS(_First, _First), _Range_checked_iterator_tagS());
}
template <class _BidIt1, class _BidIt2, class _InOutItCat, class _MoveCatTy>
inline _BidIt2 _Move_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat _First_dest_cat,
                                   _MoveCatTy, _Range_checked_iterator_tagS)
{
    return _Copy_backward_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest),
                               _Range_checked_iterator_tagS());
}
template <class _InIt, class _OutIt, class _InOutItCat, class _MoveCatTy>
inline _OutIt _Move_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat _First_dest_cat, _MoveCatTy,
                         _Range_checked_iterator_tagS)
{
    return _Copy_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS());
}
struct E36A0
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
// @fnv 0x00b236a0
// src: GUESS 0x00b236a0 (confidence: medium)
E36A0* __cdecl CopyPointRange(E36A0* _First, E36A0* _Last, E36A0* _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
}  // namespace fnv_CopyPointRange

struct UninitializedFillCount_Base
{
    void* storage;
    void* storageEnd;
    void* storageLimit;
    void* elements;
    void* elementsEnd;
    void* elementsLimit;
    void Release(void* p)
    {
        operator delete(p);
    }
    ~UninitializedFillCount_Base()
    {
        Release(storage);
    }
};
struct UninitializedFillCount_Arg
{
    int v;
};
class CopyConstructPointVector_Class : public UninitializedFillCount_Base
{
  public:
    CopyConstructPointVector_Class(const UninitializedFillCount_Arg&);
    ~CopyConstructPointVector_Class()
    {
        int u00;
        int u01;
        int u02;
        int u03;
        int u04;
        int u05;
        int u06;
        int u07;
        int u08;
        int u09;
        int u10;
        int u11;
        int u12;
        int u13;
        int u14;
        ((_Tidy_Class_00b1ec70_2*)this)->_Tidy();
    }
};
inline void UninitializedFillCount_Construct(CopyConstructPointVector_Class* p, const UninitializedFillCount_Arg& v)
{
    void* vp = p;
    ::new (vp) CopyConstructPointVector_Class(v);
}
// @fnv 0x00b24290
// src: GUESS 0x00b24290 (confidence: high)
void __cdecl UninitializedFillCount(CopyConstructPointVector_Class* first, unsigned int count, const UninitializedFillCount_Arg& param)
{
    CopyConstructPointVector_Class* constructed = first;
    try
    {
        for (; count > 0; --count, ++first)
            UninitializedFillCount_Construct(first, param);
    }
    catch (...)
    {
        for (; constructed != first; ++constructed)
            constructed->~CopyConstructPointVector_Class();
        __CxxThrowException_00ec7894(0, 0);
    }
}

struct MakeGuideHeap_E
{
    int u00;
    int u04;
    int u08;
    int u0c;
    int u10;
    int u14;
    int u18;
    int u1c;
    int u20;
    int u24;
    int u28;
    int u2c;
    int u30;
    int u34;
    MakeGuideHeap_E(const MakeGuideHeap_E& src)
    {
        int a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12;
        a0 = src.u00;
        a1 = src.u04;
        a2 = src.u08;
        a3 = src.u0c;
        a4 = src.u10;
        a5 = src.u14;
        a6 = src.u18;
        a7 = src.u1c;
        a8 = src.u20;
        a9 = src.u24;
        a10 = src.u28;
        a11 = src.u2c;
        a12 = src.u30;
        a1 = a0;
        a2 = a1;
        a3 = a2;
        a4 = a3;
        a5 = a4;
        a6 = a5;
        a7 = a6;
        a8 = a7;
        a9 = a8;
        a10 = a9;
        a11 = a10;
        a12 = a11;
        u00 = a12;
    }
    MakeGuideHeap_E();
    ~MakeGuideHeap_E();
};

void __cdecl SiftHoleDownGuideHeap(MakeGuideHeap_E* first, int hole, int bottom, MakeGuideHeap_E val, bool pred);

// @fnv 0x00b26260
// src: GUESS 0x00b26260 (confidence: high)
void __cdecl MakeGuideHeap(MakeGuideHeap_E* first, MakeGuideHeap_E* last, bool pred)
{
    int bottom = last - first;
    int hole = bottom / 2;
    while (0 < hole)
    {
        --hole;
        SiftHoleDownGuideHeap(first, hole, bottom, first[hole], pred);
    }
}

namespace spt {

struct Aux
{
    void* owned;
    int al;
    void dealloc(void* p)
    {
        ::operator delete(p);
    }
    ~Aux()
    {
        dealloc(owned);
    }
};

// std::vector of 4-byte elements (first/last/end at +0x0c/+0x10/+0x14): 0x00b1e970 = _Tidy, called from the destructor.
struct IntStdVector : Aux
{
    int alval;
    int* first;
    int* last;
    int* end;
    void _Tidy();
    ~IntStdVector()
    {
        _Tidy();
    }
};

struct CopyConstructFrondGuide_Class
{
    IntStdVector v;
    float f18;
    float f1c;
    unsigned char c20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
    CopyConstructFrondGuide_Class(const CopyConstructFrondGuide_Class& that);
    CopyConstructFrondGuide_Class* CopyFrom(const CopyConstructFrondGuide_Class& that);
    bool operator<(const CopyConstructFrondGuide_Class& o) const
    {
        return f2c > o.f2c;
    }
};

inline CopyConstructFrondGuide_Class::CopyConstructFrondGuide_Class(const CopyConstructFrondGuide_Class& that)
{
    int n = 0;
    if (n)
    {
        CopyConstructFrondGuide_Class tmp(that);
        (void)tmp;
    }
    v = that.v;
}

inline CopyConstructFrondGuide_Class* CopyConstructFrondGuide_Class::CopyFrom(const CopyConstructFrondGuide_Class& that)
{
    int n = 0;
    if (n)
        return CopyFrom(that);
    v = that.v;
    f18 = that.f18;
    f1c = that.f1c;
    c20 = that.c20;
    f24 = that.f24;
    f28 = that.f28;
    f2c = that.f2c;
    i30 = that.i30;
    i34 = that.i34;
    return this;
}

}

typedef spt::CopyConstructFrondGuide_Class Guide;

void __cdecl CopyGuidesBackward(Guide* a, Guide* b, Guide* c);

// @fnv 0x00b262d0
// src: GUESS 0x00b262d0 (confidence: high)
void __cdecl InsertionSortGuides(Guide* _First, Guide* _Last)
{
    if (_First != _Last)
        for (Guide* _Next = _First; ++_Next != _Last;)
        {
            Guide* _Next1 = _Next;
            Guide _Val = *_Next;
            if (_Val < *_First)
            {
                CopyGuidesBackward(_First, _Next, ++_Next1);
                _First->CopyFrom(_Val);
            }
            else
            {
                for (Guide* _First1 = _Next1; _Val < *--_First1; _Next1 = _First1)
                    _Next1->CopyFrom(*_First1);
                _Next1->CopyFrom(_Val);
            }
        }
}

struct SG
{
    int f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, fa, fb, fc, fd;
    SG();
    SG(const SG& that);
    void assign(const SG* that);
    ~SG();
};
void __cdecl REAL(char* first, int zero, int count, SG pivot, bool flag);
// src: GUESS 0x00b26f90 (confidence: low)
inline void PopHeapToLastSlot(char* first, char* last, bool flag, int ideal)
{
    SG tmp(*(const SG*)last);
    SG buf;
    ((SG*)last)->assign((const SG*)first);
    REAL(first, 0, (int)((last - first) / 56), tmp, flag);
}
// @fnv 0x00b26ca0
// src: GUESS 0x00b26ca0 (confidence: medium)
void __cdecl PopGuideHeapIfMany(char* first, char* last, bool flag)
{
    char* dead;
    if ((last - first) / 0x38 > 1)
    {
        char* t = last;
        PopHeapToLastSlot(first, t, flag, 0);
    }
}

double __cdecl Cosine(double);
double __cdecl Sine(double);
struct RotMat
{
    float m_fComponents[3][3];
    void CRotTransform_CRotTransform();
    RotMat Multiply(const RotMat& b) const;
};
inline void Unused()
{
    RotMat kResult;
}
struct RotateAboutXAxis_Class : RotMat
{
    void __thiscall RotateAboutXAxis(float angle);
};
// @fnv 0x00b1ae00
// src: GUESS 0x00b1ae00 (confidence: high)
void RotateAboutXAxis_Class::RotateAboutXAxis(float fAngleDifference)
{
    RotMat cRotMatrix;
    cRotMatrix.CRotTransform_CRotTransform();
    float fCosine = (float)(double)(float)Cosine((float)(fAngleDifference / kDouble_57p2958));
    float fSine = (float)(double)(float)Sine((float)(fAngleDifference / kDouble_57p2958));
    cRotMatrix.m_fComponents[0][0] = 1.0f;
    cRotMatrix.m_fComponents[0][1] = 0.0f;
    cRotMatrix.m_fComponents[0][2] = 0.0f;
    cRotMatrix.m_fComponents[1][0] = 0.0f;
    cRotMatrix.m_fComponents[1][1] = fCosine;
    cRotMatrix.m_fComponents[1][2] = fSine;
    cRotMatrix.m_fComponents[2][0] = 0.0f;
    cRotMatrix.m_fComponents[2][1] = -fSine;
    cRotMatrix.m_fComponents[2][2] = fCosine;
    *(RotMat*)this = cRotMatrix.Multiply(*this);
    Unused();
}

namespace fg {
struct input_iterator_tag
{
};
struct forward_iterator_tag : public input_iterator_tag
{
};
struct bidirectional_iterator_tag : public forward_iterator_tag
{
};
struct random_access_iterator_tag : public bidirectional_iterator_tag
{
};
struct _Nonscalar_ptr_iterator_tag
{
};
struct _Range_checked_iterator_tag
{
};
template <class _T1, class _T2> inline _Nonscalar_ptr_iterator_tag _Ptr_cat(_T1&, _T2&)
{
    _Nonscalar_ptr_iterator_tag _Cat;
    return (_Cat);
}
template <class _BidIt1, class _BidIt2, class _InOutItCat>
inline _BidIt2 _Copy_backward_inner(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat,
                                    _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag)
{
    int dead[76];
    while (_First != _Last)
    {
        --_Last;
        --_Dest;
        _Dest->CopyFrom(*_Last);
    }
    return (_Dest);
}
template <class _InIt, class _OutIt>
__forceinline _OutIt _Copy_backward_opt(_InIt _First, _InIt _Last, _OutIt _Dest, _Nonscalar_ptr_iterator_tag,
                                        _Range_checked_iterator_tag)
{
    _OutIt _Result = _Dest - (_Last - _First);
    _Copy_backward_inner(_First, _Last, _Dest, forward_iterator_tag(), _Nonscalar_ptr_iterator_tag(),
                         _Range_checked_iterator_tag());
    return _Result;
}
}
// @fnv 0x00b240b0
// src: GUESS 0x00b240b0 (confidence: medium)
CopyableStateBlock* __cdecl CopyStateBlocksBackward(CopyableStateBlock* _First, CopyableStateBlock* _Last,
                                         CopyableStateBlock* _Dest)
{
    return fg::_Copy_backward_opt(_First, _Last, _Dest, fg::_Ptr_cat(_First, _Dest), fg::_Range_checked_iterator_tag());
}

#include <math.h>
inline float& CVec3::operator[](int index)
{
    return (&x)[index];
}
namespace fnv_BuildProfileVectors {
extern "C" void __cdecl _invalid_parameter_noinfo();
extern "C" double __cdecl atan2(double, double);
double __cdecl Cosine(double x);
extern "C" double __cdecl Sine(double x);
extern float NI_HALF_PI_011f8c9c;

inline void padQ()
{
    char p[0x28];
}
inline float atan2Q(float y, float x)
{
    return (float)(double)(float)atan2((double)y, (double)x);
}
inline float sinQ(float x)
{
    return (float)(double)(float)Sine((double)x);
}
inline float cosQ(float x)
{
    return (float)(double)(float)Cosine((double)x);
}

inline void InitializeProfileCoordinate(CVec3& point)
{
    point.x = point.y = point.z = 0.0f;
}
struct PointVecQ
{
    int unk00;
    int unk04;
    int unk08;
    CVec3* m_pHeadNode;
    CVec3* m_last;
    CVec3* m_kRayEnd;
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    CVec3& operator[](unsigned pos)
    {
        if (!(pos < size()))
            _invalid_parameter_noinfo();
        return *(m_pHeadNode + pos);
    }
    void AppendElementWithGrowth(const CVec3& p);
};
struct CurveQ
{
    float CIdvBezierSpline_Evaluate(float fPercent);
};
struct ScaleQ
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    float m_height;
};
struct BuildProfileVectors_Owner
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
    CurveQ* m_profile;
    unsigned m_uiItemCount;
    void BuildProfileVectors(ScaleQ* scale, PointVecQ& points, PointVecQ& normals);
};

// @fnv 0x00b1be50
// src: GUESS 0x00b1be50 (confidence: medium)
// pdb: CFrondEngine::ComputeExtrusion | FrondEngine.obj | retail, object-file run extension, low
// pdb note: debug build links it to CFrondEngine::BuildProfileVectors
// pdb params: nLod, nStart, sGuide
// pdb locals: fLodPercent, fCrossStep, pStrip, nIndexCount, fLengthStep, nNumCrossVertices, nNumLengthVertices, nSegments, nVertexIndex, i, nSkipFactor, nNextLengthIndex, nThisLengthIndex, nBase, j, nThisCrossVertex
void BuildProfileVectors_Owner::BuildProfileVectors(ScaleQ* scale, PointVecQ& points, PointVecQ& normals)
{
    float base = m_profile->CIdvBezierSpline_Evaluate(0.0f) * scale->m_height;
    for (unsigned i = 0; i < m_uiItemCount; i++)
    {
        float t = 1.0 - i / (m_uiItemCount - 1.0);
        CVec3 p;
        InitializeProfileCoordinate(p);
        p[0] = 0.0f;
        p[1] = -t * scale->m_height;
        p[2] = m_profile->CIdvBezierSpline_Evaluate(t) * scale->m_height - base;
        points.AppendElementWithGrowth(p);
    }
    for (int j = m_uiItemCount - 2; j >= 0; j--)
    {
        CVec3 p = points[j];
        p[1] *= -1.0;
        points.AppendElementWithGrowth(p);
    }
    for (unsigned k = 0; k < points.size(); k++)
    {
        float angle;
        if (k == m_uiItemCount - 1)
            angle = NI_HALF_PI_011f8c9c;
        else if (k == 0)
        {
            float a = atan2Q(points[k + 1][2] - points[k][2], points[k + 1][1] - points[k][1]);
            angle = a + NI_HALF_PI_011f8c9c;
        }
        else if (k == points.size() - 1)
        {
            float a = atan2Q(points[k][2] - points[k - 1][2], points[k][1] - points[k - 1][1]);
            angle = a + NI_HALF_PI_011f8c9c;
        }
        else
        {
            float a1 = atan2Q(points[k + 1][2] - points[k][2], points[k + 1][1] - points[k][1]);
            float a2 = atan2Q(points[k][2] - points[k - 1][2], points[k][1] - points[k - 1][1]);
            angle = (a2 + a1) * 0.5 + NI_HALF_PI_011f8c9c;
        }
        {
            char pad[0x3c];
        }
        CVec3 n(0.0f, cosQ(angle), sinQ(angle));
        padQ();
        n.CVec3_Normalize();
        normals.AppendElementWithGrowth(n);
    }
}
}  // namespace fnv_BuildProfileVectors

namespace fnv_MoveElementsBackward_00b23b00 {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Different_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Different_checked_iterator_base_type_tagS)
{
    return _It._Checked_iterator_base();
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _BidIt1, class _BidIt2, class _InOutItCat>
inline _BidIt2 _Copy_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat,
                                   _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return (_Dest);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                                  _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest - _Off;
    if (_Off > 0)
        memmove_s(&*_Result, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _Iter> inline typename iterator_traitsS<_Iter>::iterator_category _Iter_catS(const _Iter&)
{
    typename iterator_traitsS<_Iter>::iterator_category _Cat;
    return (_Cat);
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _Range_checked_iterator_tagS)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class _OutIt, class _Diff, class _Ty, class _OutCat>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _OutCat, _Range_checked_iterator_tagS)
{
    _Fill_nS(_First, _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, random_access_iterator_tagS,
                     _Range_checked_iterator_tagS)
{
    _OutIt _Last = _First + _Count;
    (_Last);
    _Fill_nS(_Checked_baseS(_First), _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void unchecked_fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val)
{
    _Fill_nS(_First, _Count, _Val, _Iter_catS(_First), _Range_checked_iterator_tagS());
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    typedef const _Ty* _Checked_iterator_base_type;
    _Checked_iterator_base_type _Checked_iterator_base() const
    {
        return _Myptr;
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Ty> struct _Checked_iterator_base_helperS<_Vector_const_iteratorS<_Ty> >
{
    typedef _Different_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef const _Ty* _Checked_iterator_base_type;
};
template <class _Ty, class _T2> struct _Ptr_cat_helperS<_Vector_const_iteratorS<_Ty>, _T2>
{
    typedef typename _Ptr_cat_helperS<_Ty*, _T2>::_Ptr_cat _Ptr_cat;
};
template <class _Ty> struct _Iter_valueS<_Vector_const_iteratorS<_Ty> >
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Vector_const_iteratorS<_Ty> >
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
extern "C" size_t __cdecl strlen(const char* pcString);
extern "C" int __cdecl memcpy_s(void* pvDst, size_t uiDstSize, const void* pvSrc, size_t ItemUpdateArray);
void* __cdecl operator new(unsigned int uiSize);
namespace std {
class bad_alloc
{
  public:
    bad_alloc(const char* pcMessage = "bad allocation") throw();
    virtual ~bad_alloc() throw();

  private:
    const char* m_pcWhat;
    int m_iDoFree;
};
}
struct SecureCharTag
{
};
struct CharTraits
{
    static unsigned int length(const char* pcFirst)
    {
        return strlen(pcFirst);
    }
    static char* _Copy_s(char* pcFirst1, unsigned int uiSizeInBytes, const char* pcFirst2, unsigned int ItemUpdateArray)
    {
        memcpy_s(pcFirst1, uiSizeInBytes, pcFirst2, ItemUpdateArray);
        return pcFirst1;
    }
    static char* _Move_s(char* pcFirst1, unsigned int uiSizeInBytes, const char* pcFirst2, unsigned int ItemUpdateArray)
    {
        memmove_s(pcFirst1, uiSizeInBytes, pcFirst2, ItemUpdateArray);
        return pcFirst1;
    }
    static void assign(char& cLeft, const char& cRight)
    {
        cLeft = cRight;
    }
};
struct TraitsHelper
{
    static SecureCharTag CharTraitsCat()
    {
        SecureCharTag kTag;
        return kTag;
    }
    static char* CopySHelper(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray,
                             SecureCharTag)
    {
        return CharTraits::_Copy_s(pcDst, uiDstSize, pcSrc, ItemUpdateArray);
    }
    static char* CopyS(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray)
    {
        return CopySHelper(pcDst, uiDstSize, pcSrc, ItemUpdateArray, CharTraitsCat());
    }
    static char* MoveSHelper(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray,
                             SecureCharTag)
    {
        return CharTraits::_Move_s(pcDst, uiDstSize, pcSrc, ItemUpdateArray);
    }
    static char* MoveS(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray)
    {
        return MoveSHelper(pcDst, uiDstSize, pcSrc, ItemUpdateArray, CharTraitsCat());
    }
};
inline char* AllocateChars(unsigned int ItemUpdateArray, char*)
{
    if (ItemUpdateArray <= 0)
        ItemUpdateArray = 0;
    else if (((unsigned int)(-1) / ItemUpdateArray) < sizeof(char))
        throw std::bad_alloc(0);
    return (char*)::operator new(ItemUpdateArray * sizeof(char));
}
struct CharAllocator
{
    CharAllocator()
    {}
    CharAllocator(const CharAllocator&)
    {}
    void deallocate(char* pcPtr, unsigned int)
    {
        ::operator delete(pcPtr);
    }
    char* allocate(unsigned int ItemUpdateArray)
    {
        return AllocateChars(ItemUpdateArray, (char*)0);
    }
    unsigned int max_size() const
    {
        unsigned int ItemUpdateArray = (unsigned int)(-1) / sizeof(char);
        return 0 < ItemUpdateArray ? ItemUpdateArray : 1;
    }
};
struct StringBase
{
    static void _Xlen();
    static void _Xran();
};
struct StringVal : public StringBase
{
    StringVal(CharAllocator kAl = CharAllocator()) : m_kAlval(kAl)
    {}
    CharAllocator m_kAlval;
};
struct String : public StringVal
{
    static const unsigned int npos;
    String(const char* pcPtr) : StringVal()
    {
        _Tidy();
        assign(pcPtr);
    }
    String(const String& kRight) : StringVal()
    {
        _Tidy();
        assign(kRight, 0, npos);
    }
    ~String()
    {
        _Tidy(true);
    }
    String& operator=(const String& _Right)
    {
        return (assign(_Right));
    }
    String& assign(const String& _Right)
    {
        return (assign(_Right, 0, npos));
    }
    String& assign(const String& kRight, unsigned int uiRoff, unsigned int ItemUpdateArray)
    {
        if (kRight.size() < uiRoff)
            _Xran();
        unsigned int uiElementCount = kRight.size() - uiRoff;
        if (ItemUpdateArray < uiElementCount)
            uiElementCount = ItemUpdateArray;
        if (this == &kRight)
            erase((unsigned int)(uiRoff + uiElementCount)), erase(0, uiRoff);
        else if (_Grow(uiElementCount))
        {
            TraitsHelper::CopyS(_Myptr(), m_uiRes, kRight._Myptr() + uiRoff, uiElementCount);
            _Eos(uiElementCount);
        }
        return *this;
    }
    String& assign(const char* pcPtr, unsigned int ItemUpdateArray)
    {
        if (_Inside(pcPtr))
            return assign(*this, pcPtr - _Myptr(), ItemUpdateArray);
        if (_Grow(ItemUpdateArray))
        {
            TraitsHelper::CopyS(_Myptr(), m_uiRes, pcPtr, ItemUpdateArray);
            _Eos(ItemUpdateArray);
        }
        return *this;
    }
    String& assign(const char* pcPtr)
    {
        return assign(pcPtr, CharTraits::length(pcPtr));
    }
    String& operator+=(const String& kRight)
    {
        return append(kRight);
    }
    String& operator+=(const char* pcPtr)
    {
        return append(pcPtr);
    }
    String& append(const String& kRight)
    {
        return append(kRight, 0, npos);
    }
    String& append(const String& kRight, unsigned int uiRoff, unsigned int ItemUpdateArray)
    {
        if (kRight.size() < uiRoff)
            _Xran();
        unsigned int uiElementCount = kRight.size() - uiRoff;
        if (uiElementCount < ItemUpdateArray)
            ItemUpdateArray = uiElementCount;
        if (npos - m_uiSize <= ItemUpdateArray || m_uiSize + ItemUpdateArray < m_uiSize)
            _Xlen();
        if (0 < ItemUpdateArray && _Grow(uiElementCount = m_uiSize + ItemUpdateArray))
        {
            TraitsHelper::CopyS(_Myptr() + m_uiSize, m_uiRes - m_uiSize, kRight._Myptr() + uiRoff, ItemUpdateArray);
            _Eos(uiElementCount);
        }
        return *this;
    }
    String& append(const char* pcPtr, unsigned int ItemUpdateArray)
    {
        if (_Inside(pcPtr))
            return append(*this, pcPtr - _Myptr(), ItemUpdateArray);
        if (npos - m_uiSize <= ItemUpdateArray)
            _Xlen();
        unsigned int uiElementCount;
        if (0 < ItemUpdateArray && _Grow(uiElementCount = m_uiSize + ItemUpdateArray))
        {
            TraitsHelper::CopyS(_Myptr() + m_uiSize, m_uiRes - m_uiSize, pcPtr, ItemUpdateArray);
            _Eos(uiElementCount);
        }
        return *this;
    }
    String& append(const char* pcPtr)
    {
        return append(pcPtr, CharTraits::length(pcPtr));
    }
    String& erase(unsigned int uiOff = 0, unsigned int ItemUpdateArray = npos)
    {
        if (m_uiSize < uiOff)
            _Xran();
        if (m_uiSize - uiOff < ItemUpdateArray)
            ItemUpdateArray = m_uiSize - uiOff;
        if (0 < ItemUpdateArray)
        {
            TraitsHelper::MoveS(_Myptr() + uiOff, m_uiRes - uiOff, _Myptr() + uiOff + ItemUpdateArray,
                                m_uiSize - uiOff - ItemUpdateArray);
            unsigned int uiNewsize = m_uiSize - ItemUpdateArray;
            _Eos(uiNewsize);
        }
        return *this;
    }
    const char* c_str() const
    {
        if (16 <= m_uiRes)
            return m_kBx.m_pcPtr;
        return m_kBx.m_acBuf;
    }
    unsigned int size() const
    {
        return m_uiSize;
    }
    unsigned int length() const
    {
        return m_uiSize;
    }
    unsigned int max_size() const
    {
        unsigned int uiElementCount = m_kAlval.max_size();
        return uiElementCount <= 1 ? 1 : uiElementCount - 1;
    }
    const char& operator[](unsigned int uiOff) const
    {
        if (!(uiOff <= m_uiSize))
            InvalidParameterNoInfoS();
        do
        {
        } while (0);
        return _Myptr()[uiOff];
    }
    void _Copy(unsigned int uiNewsize, unsigned int uiOldlen)
    {
        unsigned int uiNewres = uiNewsize | 15;
        if (max_size() < uiNewres)
            uiNewres = uiNewsize;
        else if (uiNewres / 3 < m_uiRes / 2 && m_uiRes <= max_size() - m_uiRes / 2)
            uiNewres = m_uiRes + m_uiRes / 2;
        char* pcPtr = 0;
        try
        {
            pcPtr = m_kAlval.allocate(uiNewres + 1);
        }
        catch (...)
        {
            uiNewres = uiNewsize;
            try
            {
                pcPtr = m_kAlval.allocate(uiNewres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < uiOldlen)
            TraitsHelper::CopyS(pcPtr, uiNewres + 1, _Myptr(), uiOldlen);
        _Tidy(true);
        m_kBx.m_pcPtr = pcPtr;
        m_uiRes = uiNewres;
        _Eos(uiOldlen);
    }
    void _Eos(unsigned int uiNewsize)
    {
        CharTraits::assign((16 <= m_uiRes ? m_kBx.m_pcPtr : m_kBx.m_acBuf)[m_uiSize = uiNewsize], char());
    }
    bool _Grow(unsigned int uiNewsize, bool bTrim = false)
    {
        if (max_size() < uiNewsize)
            _Xlen();
        if (m_uiRes < uiNewsize)
            _Copy(uiNewsize, m_uiSize);
        else if (bTrim && uiNewsize < 16)
            _Tidy(true, uiNewsize < m_uiSize ? uiNewsize : m_uiSize);
        else if (uiNewsize == 0)
            _Eos(0);
        return 0 < uiNewsize;
    }
    bool _Inside(const char* pcPtr)
    {
        if (pcPtr == 0 || pcPtr < _Myptr() || _Myptr() + m_uiSize <= pcPtr)
            return false;
        else
            return true;
    }
    char* _Myptr()
    {
        return 16 <= m_uiRes ? m_kBx.m_pcPtr : m_kBx.m_acBuf;
    }
    const char* _Myptr() const
    {
        return 16 <= m_uiRes ? m_kBx.m_pcPtr : m_kBx.m_acBuf;
    }
    void _Tidy(bool bBuilt = false, unsigned int uiNewsize = 0)
    {
        if (!bBuilt)
            ;
        else if (16 <= m_uiRes)
        {
            char* pcPtr = m_kBx.m_pcPtr;
            if (0 < uiNewsize)
                TraitsHelper::CopyS(m_kBx.m_acBuf, 16, pcPtr, uiNewsize);
            m_kAlval.deallocate(pcPtr, m_uiRes + 1);
        }
        m_uiRes = 15;
        _Eos(uiNewsize);
    }
    union
    {
        char m_acBuf[16];
        char* m_pcPtr;
    } m_kBx;
    unsigned int m_uiSize;
    unsigned int m_uiRes;
};
inline String operator+(const String& kLeft, const char* pcRight)
{
    return String(kLeft) += pcRight;
}
inline String operator+(const String& kLeft, const String& kRight)
{
    return String(kLeft) += kRight;
}
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
template <class _Ty1, class _Ty2>
_Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS);
template <class _Ty1, class _Ty2>
inline _Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Scalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _Ty2 _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _FwdIt _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unchecked_fill_nS(_First, _Count, _Val);
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void unchecked_uninitialized_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al)
{
    _Uninit_fill_nS(_First, _Count, _Val, _Al, _Ptr_catS(_First, _First), _Range_checked_iterator_tagS());
}
template <class _BidIt1, class _BidIt2, class _InOutItCat, class _MoveCatTy>
inline _BidIt2 _Move_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat _First_dest_cat,
                                   _MoveCatTy, _Range_checked_iterator_tagS)
{
    int _Reserve1;
    int _Reserve2;
    int _Reserve3;
    int _Reserve4;
    int _Reserve5;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    _First = _Last;
    return _Copy_backward_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest),
                               _Range_checked_iterator_tagS());
}
template <class _InIt, class _OutIt, class _InOutItCat, class _MoveCatTy>
inline _OutIt _Move_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat _First_dest_cat, _MoveCatTy,
                         _Range_checked_iterator_tagS)
{
    return _Copy_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS());
}
struct SA4830
{
    String m_kName;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
};
// @fnv 0x00b23b00
// src: GUESS 0x00b23b00 (confidence: high)
SA4830* __cdecl MoveElementsBackward_00b23b00(SA4830* _First, SA4830* _Last, SA4830* _Dest)
{
    return (_Move_backward_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                                _Move_catS(_Dest), _Range_checked_iterator_tagS()));
}
}  // namespace fnv_MoveElementsBackward_00b23b00

namespace fnv_Object_ConstructFilledRange {
void TESFile_FreeDecompressedBuffer(void* p);
inline void* operator new(unsigned int, void* p)
{
    return p;
}
inline void FreeQ(void* p)
{
    TESFile_FreeDecompressedBuffer(p);
}
struct VBQ
{
    ~VBQ()
    {
        FreeQ(*(void**)this);
    }
};
struct _Tidy_Class
{
    char b[0x38];
    ~_Tidy_Class();
};
struct ElemQ : VBQ
{
    _Tidy_Class m;
    ElemQ(const ElemQ& o);
};

__forceinline void Del(ElemQ* p, unsigned int f)
{
    p->~ElemQ();
}
inline void DeadX()
{
    int x[8];
}
inline void Construct(ElemQ* p, const ElemQ& v)
{
    void* vp = p;
    ::new (vp) ElemQ(v);
    DeadX();
}
// @fnv 0x00b24180
// src: GUESS 0x00b24180 (confidence: medium)
void Object_ConstructFilledRange(ElemQ* first, unsigned int n, const ElemQ& val)
{
    ElemQ* next = first;
    try
    {
        for (; n > 0; --n, ++first)
            Construct(first, val);
    }
    catch (...)
    {
        for (; next != first; ++next)
            Del(next, 0);
        throw;
    }
}
}  // namespace fnv_Object_ConstructFilledRange

namespace fnv_UninitializedFillVectors {
void TESFile_FreeDecompressedBuffer(void* p);
inline void* operator new(unsigned int, void* p)
{
    return p;
}
struct StrY
{
    char b[0x1c];
    void _Tidy_0044a730(bool b, unsigned n);
};
struct AssignFields_Class
{
    StrY s;
    char b[0x10];
    AssignFields_Class(const AssignFields_Class& o);
};
inline void Del(AssignFields_Class* p, unsigned int f)
{
    p->s._Tidy_0044a730(true, 0);
    if (f & 1)
        TESFile_FreeDecompressedBuffer(p);
}
inline void DeadX()
{
    int x[10];
}
inline void Construct(AssignFields_Class* p, const AssignFields_Class& v)
{
    void* vp = p;
    ::new (vp) AssignFields_Class(v);
    DeadX();
}
// @fnv 0x00b243a0
// src: GUESS 0x00b243a0 (confidence: high)
void UninitializedFillVectors(AssignFields_Class* first, unsigned int n, const AssignFields_Class& val)
{
    AssignFields_Class* next = first;
    try
    {
        for (; n > 0; --n, ++first)
            Construct(first, val);
    }
    catch (...)
    {
        for (; next != first; ++next)
            Del(next, 0);
        throw;
    }
}
}  // namespace fnv_UninitializedFillVectors

namespace fnv_UninitializedFillElements {
void TESFile_FreeDecompressedBuffer(void* p);
inline void* operator new(unsigned int, void* p)
{
    return p;
}
inline void FreeQ(void* p)
{
    TESFile_FreeDecompressedBuffer(p);
}
struct VBQ
{
    ~VBQ()
    {
        FreeQ(*(void**)this);
    }
};
struct _Tidy_Class
{
    char b[0x18];
    ~_Tidy_Class();
};
struct ElemQ : VBQ
{
    _Tidy_Class m;
    ElemQ(const ElemQ& o);
};

__forceinline void Del(ElemQ* p, unsigned int f)
{
    p->~ElemQ();
}
inline void DeadX()
{
    int x[7];
}
inline void Construct(ElemQ* p, const ElemQ& v)
{
    void* vp = p;
    ::new (vp) ElemQ(v);
    DeadX();
}
// @fnv 0x00b24580
// src: GUESS 0x00b24580 (confidence: high)
void UninitializedFillElements(ElemQ* first, unsigned int n, const ElemQ& val)
{
    ElemQ* next = first;
    try
    {
        for (; n > 0; --n, ++first)
            Construct(first, val);
    }
    catch (...)
    {
        for (; next != first; ++next)
            Del(next, 0);
        throw;
    }
}
}  // namespace fnv_UninitializedFillElements

namespace fnv_CopyRandomAccessRangeBackward {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Different_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Different_checked_iterator_base_type_tagS)
{
    return _It._Checked_iterator_base();
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _BidIt1, class _BidIt2, class _InOutItCat>
inline _BidIt2 _Copy_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat,
                                   _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                                  _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest - (_Last - _First);
    _Copy_backward_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
                        _Range_checked_iterator_tagS());
    return _Result;
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                                  _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest - _Off;
    if (_Off > 0)
        memmove_s(&*_Result, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _Iter> inline typename iterator_traitsS<_Iter>::iterator_category _Iter_catS(const _Iter&)
{
    typename iterator_traitsS<_Iter>::iterator_category _Cat;
    return (_Cat);
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _Range_checked_iterator_tagS)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class _OutIt, class _Diff, class _Ty, class _OutCat>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _OutCat, _Range_checked_iterator_tagS)
{
    _Fill_nS(_First, _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, random_access_iterator_tagS,
                     _Range_checked_iterator_tagS)
{
    _OutIt _Last = _First + _Count;
    (_Last);
    _Fill_nS(_Checked_baseS(_First), _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void unchecked_fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val)
{
    _Fill_nS(_First, _Count, _Val, _Iter_catS(_First), _Range_checked_iterator_tagS());
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    typedef const _Ty* _Checked_iterator_base_type;
    _Checked_iterator_base_type _Checked_iterator_base() const
    {
        return _Myptr;
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Ty> struct _Checked_iterator_base_helperS<_Vector_const_iteratorS<_Ty> >
{
    typedef _Different_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef const _Ty* _Checked_iterator_base_type;
};
template <class _Ty, class _T2> struct _Ptr_cat_helperS<_Vector_const_iteratorS<_Ty>, _T2>
{
    typedef typename _Ptr_cat_helperS<_Ty*, _T2>::_Ptr_cat _Ptr_cat;
};
template <class _Ty> struct _Iter_valueS<_Vector_const_iteratorS<_Ty> >
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Vector_const_iteratorS<_Ty> >
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
extern "C" size_t __cdecl strlen(const char* pcString);
extern "C" int __cdecl memcpy_s(void* pvDst, size_t uiDstSize, const void* pvSrc, size_t ItemUpdateArray);
void* __cdecl operator new(unsigned int uiSize);
namespace std {
class bad_alloc
{
  public:
    bad_alloc(const char* pcMessage = "bad allocation") throw();
    virtual ~bad_alloc() throw();

  private:
    const char* m_pcWhat;
    int m_iDoFree;
};
}
struct SecureCharTag
{
};
struct CharTraits
{
    static unsigned int length(const char* pcFirst)
    {
        return strlen(pcFirst);
    }
    static char* _Copy_s(char* pcFirst1, unsigned int uiSizeInBytes, const char* pcFirst2, unsigned int ItemUpdateArray)
    {
        memcpy_s(pcFirst1, uiSizeInBytes, pcFirst2, ItemUpdateArray);
        return pcFirst1;
    }
    static char* _Move_s(char* pcFirst1, unsigned int uiSizeInBytes, const char* pcFirst2, unsigned int ItemUpdateArray)
    {
        memmove_s(pcFirst1, uiSizeInBytes, pcFirst2, ItemUpdateArray);
        return pcFirst1;
    }
    static void assign(char& cLeft, const char& cRight)
    {
        cLeft = cRight;
    }
};
struct TraitsHelper
{
    static SecureCharTag CharTraitsCat()
    {
        SecureCharTag kTag;
        return kTag;
    }
    static char* CopySHelper(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray,
                             SecureCharTag)
    {
        return CharTraits::_Copy_s(pcDst, uiDstSize, pcSrc, ItemUpdateArray);
    }
    static char* CopyS(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray)
    {
        return CopySHelper(pcDst, uiDstSize, pcSrc, ItemUpdateArray, CharTraitsCat());
    }
    static char* MoveSHelper(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray,
                             SecureCharTag)
    {
        return CharTraits::_Move_s(pcDst, uiDstSize, pcSrc, ItemUpdateArray);
    }
    static char* MoveS(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray)
    {
        return MoveSHelper(pcDst, uiDstSize, pcSrc, ItemUpdateArray, CharTraitsCat());
    }
};
inline char* AllocateChars(unsigned int ItemUpdateArray, char*)
{
    if (ItemUpdateArray <= 0)
        ItemUpdateArray = 0;
    else if (((unsigned int)(-1) / ItemUpdateArray) < sizeof(char))
        throw std::bad_alloc(0);
    return (char*)::operator new(ItemUpdateArray * sizeof(char));
}
struct CharAllocator
{
    CharAllocator()
    {}
    CharAllocator(const CharAllocator&)
    {}
    void deallocate(char* pcPtr, unsigned int)
    {
        ::operator delete(pcPtr);
    }
    char* allocate(unsigned int ItemUpdateArray)
    {
        return AllocateChars(ItemUpdateArray, (char*)0);
    }
    unsigned int max_size() const
    {
        unsigned int ItemUpdateArray = (unsigned int)(-1) / sizeof(char);
        return 0 < ItemUpdateArray ? ItemUpdateArray : 1;
    }
};
struct StringBase
{
    static void _Xlen();
    static void _Xran();
};
struct StringVal : public StringBase
{
    StringVal(CharAllocator kAl = CharAllocator()) : m_kAlval(kAl)
    {}
    CharAllocator m_kAlval;
};
struct String : public StringVal
{
    static const unsigned int npos;
    String(const char* pcPtr) : StringVal()
    {
        _Tidy();
        assign(pcPtr);
    }
    String(const String& kRight) : StringVal()
    {
        _Tidy();
        assign(kRight, 0, npos);
    }
    ~String()
    {
        _Tidy(true);
    }
    String& operator=(const String& _Right)
    {
        return (assign(_Right));
    }
    String& assign(const String& _Right)
    {
        return (assign(_Right, 0, npos));
    }
    String& assign(const String& kRight, unsigned int uiRoff, unsigned int ItemUpdateArray)
    {
        if (kRight.size() < uiRoff)
            _Xran();
        unsigned int uiElementCount = kRight.size() - uiRoff;
        if (ItemUpdateArray < uiElementCount)
            uiElementCount = ItemUpdateArray;
        if (this == &kRight)
            erase((unsigned int)(uiRoff + uiElementCount)), erase(0, uiRoff);
        else if (_Grow(uiElementCount))
        {
            TraitsHelper::CopyS(_Myptr(), m_uiRes, kRight._Myptr() + uiRoff, uiElementCount);
            _Eos(uiElementCount);
        }
        return *this;
    }
    String& assign(const char* pcPtr, unsigned int ItemUpdateArray)
    {
        if (_Inside(pcPtr))
            return assign(*this, pcPtr - _Myptr(), ItemUpdateArray);
        if (_Grow(ItemUpdateArray))
        {
            TraitsHelper::CopyS(_Myptr(), m_uiRes, pcPtr, ItemUpdateArray);
            _Eos(ItemUpdateArray);
        }
        return *this;
    }
    String& assign(const char* pcPtr)
    {
        return assign(pcPtr, CharTraits::length(pcPtr));
    }
    String& operator+=(const String& kRight)
    {
        return append(kRight);
    }
    String& operator+=(const char* pcPtr)
    {
        return append(pcPtr);
    }
    String& append(const String& kRight)
    {
        return append(kRight, 0, npos);
    }
    String& append(const String& kRight, unsigned int uiRoff, unsigned int ItemUpdateArray)
    {
        if (kRight.size() < uiRoff)
            _Xran();
        unsigned int uiElementCount = kRight.size() - uiRoff;
        if (uiElementCount < ItemUpdateArray)
            ItemUpdateArray = uiElementCount;
        if (npos - m_uiSize <= ItemUpdateArray || m_uiSize + ItemUpdateArray < m_uiSize)
            _Xlen();
        if (0 < ItemUpdateArray && _Grow(uiElementCount = m_uiSize + ItemUpdateArray))
        {
            TraitsHelper::CopyS(_Myptr() + m_uiSize, m_uiRes - m_uiSize, kRight._Myptr() + uiRoff, ItemUpdateArray);
            _Eos(uiElementCount);
        }
        return *this;
    }
    String& append(const char* pcPtr, unsigned int ItemUpdateArray)
    {
        if (_Inside(pcPtr))
            return append(*this, pcPtr - _Myptr(), ItemUpdateArray);
        if (npos - m_uiSize <= ItemUpdateArray)
            _Xlen();
        unsigned int uiElementCount;
        if (0 < ItemUpdateArray && _Grow(uiElementCount = m_uiSize + ItemUpdateArray))
        {
            TraitsHelper::CopyS(_Myptr() + m_uiSize, m_uiRes - m_uiSize, pcPtr, ItemUpdateArray);
            _Eos(uiElementCount);
        }
        return *this;
    }
    String& append(const char* pcPtr)
    {
        return append(pcPtr, CharTraits::length(pcPtr));
    }
    String& erase(unsigned int uiOff = 0, unsigned int ItemUpdateArray = npos)
    {
        if (m_uiSize < uiOff)
            _Xran();
        if (m_uiSize - uiOff < ItemUpdateArray)
            ItemUpdateArray = m_uiSize - uiOff;
        if (0 < ItemUpdateArray)
        {
            TraitsHelper::MoveS(_Myptr() + uiOff, m_uiRes - uiOff, _Myptr() + uiOff + ItemUpdateArray,
                                m_uiSize - uiOff - ItemUpdateArray);
            unsigned int uiNewsize = m_uiSize - ItemUpdateArray;
            _Eos(uiNewsize);
        }
        return *this;
    }
    const char* c_str() const
    {
        if (16 <= m_uiRes)
            return m_kBx.m_pcPtr;
        return m_kBx.m_acBuf;
    }
    unsigned int size() const
    {
        return m_uiSize;
    }
    unsigned int length() const
    {
        return m_uiSize;
    }
    unsigned int max_size() const
    {
        unsigned int uiElementCount = m_kAlval.max_size();
        return uiElementCount <= 1 ? 1 : uiElementCount - 1;
    }
    const char& operator[](unsigned int uiOff) const
    {
        if (!(uiOff <= m_uiSize))
            InvalidParameterNoInfoS();
        do
        {
        } while (0);
        return _Myptr()[uiOff];
    }
    void _Copy(unsigned int uiNewsize, unsigned int uiOldlen)
    {
        unsigned int uiNewres = uiNewsize | 15;
        if (max_size() < uiNewres)
            uiNewres = uiNewsize;
        else if (uiNewres / 3 < m_uiRes / 2 && m_uiRes <= max_size() - m_uiRes / 2)
            uiNewres = m_uiRes + m_uiRes / 2;
        char* pcPtr = 0;
        try
        {
            pcPtr = m_kAlval.allocate(uiNewres + 1);
        }
        catch (...)
        {
            uiNewres = uiNewsize;
            try
            {
                pcPtr = m_kAlval.allocate(uiNewres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < uiOldlen)
            TraitsHelper::CopyS(pcPtr, uiNewres + 1, _Myptr(), uiOldlen);
        _Tidy(true);
        m_kBx.m_pcPtr = pcPtr;
        m_uiRes = uiNewres;
        _Eos(uiOldlen);
    }
    void _Eos(unsigned int uiNewsize)
    {
        CharTraits::assign((16 <= m_uiRes ? m_kBx.m_pcPtr : m_kBx.m_acBuf)[m_uiSize = uiNewsize], char());
    }
    bool _Grow(unsigned int uiNewsize, bool bTrim = false)
    {
        if (max_size() < uiNewsize)
            _Xlen();
        if (m_uiRes < uiNewsize)
            _Copy(uiNewsize, m_uiSize);
        else if (bTrim && uiNewsize < 16)
            _Tidy(true, uiNewsize < m_uiSize ? uiNewsize : m_uiSize);
        else if (uiNewsize == 0)
            _Eos(0);
        return 0 < uiNewsize;
    }
    bool _Inside(const char* pcPtr)
    {
        if (pcPtr == 0 || pcPtr < _Myptr() || _Myptr() + m_uiSize <= pcPtr)
            return false;
        else
            return true;
    }
    char* _Myptr()
    {
        return 16 <= m_uiRes ? m_kBx.m_pcPtr : m_kBx.m_acBuf;
    }
    const char* _Myptr() const
    {
        return 16 <= m_uiRes ? m_kBx.m_pcPtr : m_kBx.m_acBuf;
    }
    void _Tidy(bool bBuilt = false, unsigned int uiNewsize = 0)
    {
        if (!bBuilt)
            ;
        else if (16 <= m_uiRes)
        {
            char* pcPtr = m_kBx.m_pcPtr;
            if (0 < uiNewsize)
                TraitsHelper::CopyS(m_kBx.m_acBuf, 16, pcPtr, uiNewsize);
            m_kAlval.deallocate(pcPtr, m_uiRes + 1);
        }
        m_uiRes = 15;
        _Eos(uiNewsize);
    }
    union
    {
        char m_acBuf[16];
        char* m_pcPtr;
    } m_kBx;
    unsigned int m_uiSize;
    unsigned int m_uiRes;
};
inline String operator+(const String& kLeft, const char* pcRight)
{
    return String(kLeft) += pcRight;
}
inline String operator+(const String& kLeft, const String& kRight)
{
    return String(kLeft) += kRight;
}
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
template <class _Ty1, class _Ty2>
_Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS);
template <class _Ty1, class _Ty2>
inline _Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Scalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _Ty2 _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _FwdIt _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unchecked_fill_nS(_First, _Count, _Val);
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void unchecked_uninitialized_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al)
{
    _Uninit_fill_nS(_First, _Count, _Val, _Al, _Ptr_catS(_First, _First), _Range_checked_iterator_tagS());
}
template <class _BidIt1, class _BidIt2, class _InOutItCat, class _MoveCatTy>
inline _BidIt2 _Move_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat _First_dest_cat,
                                   _MoveCatTy, _Range_checked_iterator_tagS)
{
    return _Copy_backward_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest),
                               _Range_checked_iterator_tagS());
}
template <class _InIt, class _OutIt, class _InOutItCat, class _MoveCatTy>
inline _OutIt _Move_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat _First_dest_cat, _MoveCatTy,
                         _Range_checked_iterator_tagS)
{
    return _Copy_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS());
}
struct SA4830
{
    String m_kName;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
};
// @fnv 0x00b24830
// src: GUESS 0x00b24830 (confidence: medium)
SA4830* __cdecl CopyRandomAccessRangeBackward(SA4830* _First, SA4830* _Last, SA4830* _Dest, random_access_iterator_tagS _First_dest_cat,
                             _Undefined_move_tagS, _Range_checked_iterator_tagS)
{
    return _Copy_backward_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest),
                               _Range_checked_iterator_tagS());
}
}  // namespace fnv_CopyRandomAccessRangeBackward

namespace fnv_CopyBackwardTagged {
struct input_iterator_tagS
{
};
struct output_iterator_tagS
{
};
struct forward_iterator_tagS : public input_iterator_tagS
{
};
struct bidirectional_iterator_tagS : public forward_iterator_tagS
{
};
struct random_access_iterator_tagS : public bidirectional_iterator_tagS
{
};
struct _Range_checked_iterator_tagS
{
};
struct _Unchanged_checked_iterator_base_type_tagS
{
};
struct _Different_checked_iterator_base_type_tagS
{
};
struct _Nonscalar_ptr_iterator_tagS
{
};
struct _Scalar_ptr_iterator_tagS
{
};
template <class _Iter> struct iterator_traitsS
{
    typedef typename _Iter::iterator_category iterator_category;
};
template <class _Iter> struct _Iter_valueS
{
    typedef typename _Iter::value_type value_type;
};
template <class _Ty> struct _Iter_valueS<_Ty*>
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Ty*>
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Cat1, class _Cat2> struct _Iter_random_helperS
{
    typedef forward_iterator_tagS _Iter_random_cat;
};
template <> struct _Iter_random_helperS<random_access_iterator_tagS, random_access_iterator_tagS>
{
    typedef random_access_iterator_tagS _Iter_random_cat;
};
template <class _Iter1, class _Iter2>
inline typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                     typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat
_Iter_randomS(const _Iter1&, const _Iter2&)
{
    typename _Iter_random_helperS<typename iterator_traitsS<_Iter1>::iterator_category,
                                  typename iterator_traitsS<_Iter2>::iterator_category>::_Iter_random_cat _Cat;
    return (_Cat);
}
template <class _T1, class _T2> struct _Ptr_cat_helperS
{
    typedef _Nonscalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _Ty> struct _Ptr_cat_helperS<_Ty**, _Ty**>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<int*, int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned int*, unsigned int*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<short*, short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned short*, unsigned short*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<char*, char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<unsigned char*, unsigned char*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<float*, float*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <> struct _Ptr_cat_helperS<bool*, bool*>
{
    typedef _Scalar_ptr_iterator_tagS _Ptr_cat;
};
template <class _T1, class _T2> inline typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Ptr_catS(_T1&, _T2&)
{
    typename _Ptr_cat_helperS<_T1, _T2>::_Ptr_cat _Cat;
    return (_Cat);
}
template <class _Iter> struct _Checked_iterator_base_helperS
{
    typedef _Unchanged_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef _Iter _Checked_iterator_base_type;
};
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Unchanged_checked_iterator_base_type_tagS)
{
    return _It;
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(
    _Iter& _It, _Different_checked_iterator_base_type_tagS)
{
    return _It._Checked_iterator_base();
}
template <class _Iter>
inline typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type _Checked_baseS(_Iter& _It)
{
    typename _Checked_iterator_base_helperS<_Iter>::_Checked_iterator_base_type_tag _Base_tag;
    return _Checked_baseS(_It, _Base_tag);
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Nonscalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                         _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest + (_Last - _First);
    _Copy_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
               _Range_checked_iterator_tagS());
    return _Result;
}
extern "C" int __cdecl memmove_s(void* _Dst, size_t _DstSize, const void* _Src, size_t _MaxCount);
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                         _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest + _Off;
    if (_Off > 0)
        memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _BidIt1, class _BidIt2, class _InOutItCat>
inline _BidIt2 _Copy_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat,
                                   _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    while (_First != _Last)
        *--_Dest = *--_Last;
    return (_Dest);
}
template <class _InIt, class _OutIt>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, random_access_iterator_tagS,
                                  _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    _OutIt _Result = _Dest - (_Last - _First);
    _Copy_backward_optS(_First, _Last, _Checked_baseS(_Dest), forward_iterator_tagS(), _Nonscalar_ptr_iterator_tagS(),
                        _Range_checked_iterator_tagS());
    return _Result;
}
template <class _InIt, class _OutIt, class _InOutItCat>
inline _OutIt _Copy_backward_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat, _Scalar_ptr_iterator_tagS,
                                  _Range_checked_iterator_tagS)
{
    int _Off = _Last - _First;
    _OutIt _Result = _Dest - _Off;
    if (_Off > 0)
        memmove_s(&*_Result, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
    return _Result;
}
template <class _Iter> inline typename iterator_traitsS<_Iter>::iterator_category _Iter_catS(const _Iter&)
{
    typename iterator_traitsS<_Iter>::iterator_category _Cat;
    return (_Cat);
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _Range_checked_iterator_tagS)
{
    for (; 0 < _Count; --_Count, ++_First)
        *_First = _Val;
}
template <class _OutIt, class _Diff, class _Ty, class _OutCat>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, _OutCat, _Range_checked_iterator_tagS)
{
    _Fill_nS(_First, _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void _Fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val, random_access_iterator_tagS,
                     _Range_checked_iterator_tagS)
{
    _OutIt _Last = _First + _Count;
    (_Last);
    _Fill_nS(_Checked_baseS(_First), _Count, _Val, _Range_checked_iterator_tagS());
}
template <class _OutIt, class _Diff, class _Ty>
inline void unchecked_fill_nS(_OutIt _First, _Diff _Count, const _Ty& _Val)
{
    _Fill_nS(_First, _Count, _Val, _Iter_catS(_First), _Range_checked_iterator_tagS());
}
void __cdecl InvalidParameterNoInfoS();
struct _Iterator_base_universalS
{
};
class _Container_base_auxS;
class _Aux_contS
{
  public:
    const _Container_base_auxS* _Getcont() const
    {
        return _Mycontainer;
    }
    const _Container_base_auxS* _Mycontainer;
};
class _Container_base_auxS
{
  public:
    _Aux_contS* _Myownedaux;
};
template <class _Ty> class allocatorS
{
  public:
    typedef _Ty* pointer;
    void destroy(pointer _Ptr)
    {
        _DestroyS(_Ptr);
    }
};
template <class _Ty> inline void _DestroyS(_Ty* _Ptr)
{
    (_Ptr)->~_Ty();
}
template <class _Alloc> class _Container_base_aux_alloc_realS : public _Container_base_auxS
{
  public:
    _Alloc _Alaux;
};
class _Iterator_base_auxS : public _Iterator_base_universalS
{
  public:
    _Iterator_base_auxS() : _Myaux(0)
    {}
    void _Set_container(const _Container_base_auxS* const _Pcont)
    {
        _Myaux = _Pcont->_Myownedaux;
    }
    const _Container_base_auxS* _Getmycont() const
    {
        return _Myaux ? _Myaux->_Getcont() : 0;
    }
    bool _Same_container(const _Iterator_base_auxS& _Other) const
    {
        return _Myaux == _Other._Myaux;
    }
    bool _Has_container() const
    {
        return _Myaux != 0;
    }
    const _Aux_contS* _Myaux;
};
template <class _Ty> class _RanitS : public _Iterator_base_auxS
{
};
template <class _Ty> class vectorS;
template <class _Ty> class _Vector_const_iteratorS : public _RanitS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Myt;
    typedef vectorS<_Ty> _Myvec;
    typedef _Ty* _Tptr;
    _Vector_const_iteratorS(_Tptr _Ptr, const _Container_base_auxS* _Pvector)
    {
        if (!(_Pvector != 0 && ((_Myvec*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((_Myvec*)_Pvector)->_Mylast))
            InvalidParameterNoInfoS();
        this->_Set_container(_Pvector);
        _Myptr = _Ptr;
    }
    _Ty& operator*() const
    {
        if (!(this->_Has_container()))
            InvalidParameterNoInfoS();
        if (!(_Myptr < ((_Myvec*)(this->_Getmycont()))->_Mylast))
            InvalidParameterNoInfoS();
        return (*_Myptr);
    }
    typedef const _Ty* _Checked_iterator_base_type;
    _Checked_iterator_base_type _Checked_iterator_base() const
    {
        return _Myptr;
    }
    bool operator==(const _Myt& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            InvalidParameterNoInfoS();
        return (_Myptr == _Right._Myptr);
    }
    bool operator!=(const _Myt& _Right) const
    {
        return (!(*this == _Right));
    }
    _Tptr _Myptr;
};
template <class _Ty> class _Vector_iteratorS : public _Vector_const_iteratorS<_Ty>
{
  public:
    typedef _Vector_const_iteratorS<_Ty> _Mybase;
    _Vector_iteratorS(_Ty* _Ptr, const _Container_base_auxS* _Pvector) : _Mybase(_Ptr, _Pvector)
    {}
};
template <class _Ty> struct _Checked_iterator_base_helperS<_Vector_const_iteratorS<_Ty> >
{
    typedef _Different_checked_iterator_base_type_tagS _Checked_iterator_base_type_tag;
    typedef const _Ty* _Checked_iterator_base_type;
};
template <class _Ty, class _T2> struct _Ptr_cat_helperS<_Vector_const_iteratorS<_Ty>, _T2>
{
    typedef typename _Ptr_cat_helperS<_Ty*, _T2>::_Ptr_cat _Ptr_cat;
};
template <class _Ty> struct _Iter_valueS<_Vector_const_iteratorS<_Ty> >
{
    typedef _Ty value_type;
};
template <class _Ty> struct iterator_traitsS<_Vector_const_iteratorS<_Ty> >
{
    typedef random_access_iterator_tagS iterator_category;
};
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al)
{
    _Destroy_rangeS(_First, _Last, _Al, _Ptr_catS(_First, _Last));
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Nonscalar_ptr_iterator_tagS)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class _Alloc>
inline void _Destroy_rangeS(typename _Alloc::pointer _First, typename _Alloc::pointer _Last, _Alloc& _Al,
                            _Scalar_ptr_iterator_tagS)
{}
template <class _InIt, class _OutIt> inline _OutIt unchecked_copyS(_InIt _First, _InIt _Last, _OutIt _Dest)
{
    return (_Copy_optS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Iter_randomS(_First, _Dest),
                       _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS()));
}
template <class _Ty> class _Vector_valS : public _Container_base_aux_alloc_realS<allocatorS<_Ty> >
{
  public:
    allocatorS<_Ty> _Alval;
};
template <class _Ty> class vectorS : public _Vector_valS<_Ty>
{
  public:
    typedef _Vector_iteratorS<_Ty> iterator;
    typedef _Vector_const_iteratorS<_Ty> const_iterator;
    typedef _Ty* pointer;
    typedef unsigned int size_type;
    typedef _Ty& reference;
    size_type size() const
    {
        return (_Mylast - _Myfirst);
    }
    bool empty() const
    {
        return (size() == 0);
    }
    reference operator[](size_type _Pos)
    {
        if (!(_Pos < size()))
            InvalidParameterNoInfoS();
        return (*(_Myfirst + _Pos));
    }
    iterator begin()
    {
        return (iterator(_Myfirst, this));
    }
    iterator end()
    {
        return (iterator(_Mylast, this));
    }
    iterator _Make_iter(const_iterator _Where) const
    {
        return (iterator(_Where._Myptr, this));
    }
    iterator erase(const_iterator _Where)
    {
        unchecked_copyS(_Where._Myptr + 1, _Mylast, _Where._Myptr);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return (_Make_iter(_Where));
    }
    iterator erase(const_iterator _First_arg, const_iterator _Last_arg)
    {
        iterator _First = _Make_iter(_First_arg);
        iterator _Last = _Make_iter(_Last_arg);
        if (_First != _Last)
        {
            pointer _Ptr = unchecked_copyS(_Last._Myptr, _Mylast, _First._Myptr);
            _Destroy(_Ptr, _Mylast);
            _Mylast = _Ptr;
        }
        return (_First);
    }
    void clear()
    {
        erase(begin(), end());
    }
    void _Destroy(pointer _First, pointer _Last)
    {
        _Destroy_rangeS(_First, _Last, this->_Alval);
    }
    pointer _Myfirst;
    pointer _Mylast;
    pointer _Myend;
};
extern "C" size_t __cdecl strlen(const char* pcString);
extern "C" int __cdecl memcpy_s(void* pvDst, size_t uiDstSize, const void* pvSrc, size_t ItemUpdateArray);
void* __cdecl operator new(unsigned int uiSize);
namespace std {
class bad_alloc
{
  public:
    bad_alloc(const char* pcMessage = "bad allocation") throw();
    virtual ~bad_alloc() throw();

  private:
    const char* m_pcWhat;
    int m_iDoFree;
};
}
struct SecureCharTag
{
};
struct CharTraits
{
    static unsigned int length(const char* pcFirst)
    {
        return strlen(pcFirst);
    }
    static char* _Copy_s(char* pcFirst1, unsigned int uiSizeInBytes, const char* pcFirst2, unsigned int ItemUpdateArray)
    {
        memcpy_s(pcFirst1, uiSizeInBytes, pcFirst2, ItemUpdateArray);
        return pcFirst1;
    }
    static char* _Move_s(char* pcFirst1, unsigned int uiSizeInBytes, const char* pcFirst2, unsigned int ItemUpdateArray)
    {
        memmove_s(pcFirst1, uiSizeInBytes, pcFirst2, ItemUpdateArray);
        return pcFirst1;
    }
    static void assign(char& cLeft, const char& cRight)
    {
        cLeft = cRight;
    }
};
struct TraitsHelper
{
    static SecureCharTag CharTraitsCat()
    {
        SecureCharTag kTag;
        return kTag;
    }
    static char* CopySHelper(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray,
                             SecureCharTag)
    {
        return CharTraits::_Copy_s(pcDst, uiDstSize, pcSrc, ItemUpdateArray);
    }
    static char* CopyS(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray)
    {
        return CopySHelper(pcDst, uiDstSize, pcSrc, ItemUpdateArray, CharTraitsCat());
    }
    static char* MoveSHelper(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray,
                             SecureCharTag)
    {
        return CharTraits::_Move_s(pcDst, uiDstSize, pcSrc, ItemUpdateArray);
    }
    static char* MoveS(char* pcDst, unsigned int uiDstSize, const char* pcSrc, unsigned int ItemUpdateArray)
    {
        return MoveSHelper(pcDst, uiDstSize, pcSrc, ItemUpdateArray, CharTraitsCat());
    }
};
inline char* AllocateChars(unsigned int ItemUpdateArray, char*)
{
    if (ItemUpdateArray <= 0)
        ItemUpdateArray = 0;
    else if (((unsigned int)(-1) / ItemUpdateArray) < sizeof(char))
        throw std::bad_alloc(0);
    return (char*)::operator new(ItemUpdateArray * sizeof(char));
}
struct CharAllocator
{
    CharAllocator()
    {}
    CharAllocator(const CharAllocator&)
    {}
    void deallocate(char* pcPtr, unsigned int)
    {
        ::operator delete(pcPtr);
    }
    char* allocate(unsigned int ItemUpdateArray)
    {
        return AllocateChars(ItemUpdateArray, (char*)0);
    }
    unsigned int max_size() const
    {
        unsigned int ItemUpdateArray = (unsigned int)(-1) / sizeof(char);
        return 0 < ItemUpdateArray ? ItemUpdateArray : 1;
    }
};
struct StringBase
{
    static void _Xlen();
    static void _Xran();
};
struct StringVal : public StringBase
{
    StringVal(CharAllocator kAl = CharAllocator()) : m_kAlval(kAl)
    {}
    CharAllocator m_kAlval;
};
struct String : public StringVal
{
    static const unsigned int npos;
    String(const char* pcPtr) : StringVal()
    {
        _Tidy();
        assign(pcPtr);
    }
    String(const String& kRight) : StringVal()
    {
        _Tidy();
        assign(kRight, 0, npos);
    }
    ~String()
    {
        _Tidy(true);
    }
    String& operator=(const String& _Right)
    {
        return (assign(_Right));
    }
    String& assign(const String& _Right)
    {
        return (assign(_Right, 0, npos));
    }
    String& assign(const String& kRight, unsigned int uiRoff, unsigned int ItemUpdateArray)
    {
        if (kRight.size() < uiRoff)
            _Xran();
        unsigned int uiElementCount = kRight.size() - uiRoff;
        if (ItemUpdateArray < uiElementCount)
            uiElementCount = ItemUpdateArray;
        if (this == &kRight)
            erase((unsigned int)(uiRoff + uiElementCount)), erase(0, uiRoff);
        else if (_Grow(uiElementCount))
        {
            TraitsHelper::CopyS(_Myptr(), m_uiRes, kRight._Myptr() + uiRoff, uiElementCount);
            _Eos(uiElementCount);
        }
        return *this;
    }
    String& assign(const char* pcPtr, unsigned int ItemUpdateArray)
    {
        if (_Inside(pcPtr))
            return assign(*this, pcPtr - _Myptr(), ItemUpdateArray);
        if (_Grow(ItemUpdateArray))
        {
            TraitsHelper::CopyS(_Myptr(), m_uiRes, pcPtr, ItemUpdateArray);
            _Eos(ItemUpdateArray);
        }
        return *this;
    }
    String& assign(const char* pcPtr)
    {
        return assign(pcPtr, CharTraits::length(pcPtr));
    }
    String& operator+=(const String& kRight)
    {
        return append(kRight);
    }
    String& operator+=(const char* pcPtr)
    {
        return append(pcPtr);
    }
    String& append(const String& kRight)
    {
        return append(kRight, 0, npos);
    }
    String& append(const String& kRight, unsigned int uiRoff, unsigned int ItemUpdateArray)
    {
        if (kRight.size() < uiRoff)
            _Xran();
        unsigned int uiElementCount = kRight.size() - uiRoff;
        if (uiElementCount < ItemUpdateArray)
            ItemUpdateArray = uiElementCount;
        if (npos - m_uiSize <= ItemUpdateArray || m_uiSize + ItemUpdateArray < m_uiSize)
            _Xlen();
        if (0 < ItemUpdateArray && _Grow(uiElementCount = m_uiSize + ItemUpdateArray))
        {
            TraitsHelper::CopyS(_Myptr() + m_uiSize, m_uiRes - m_uiSize, kRight._Myptr() + uiRoff, ItemUpdateArray);
            _Eos(uiElementCount);
        }
        return *this;
    }
    String& append(const char* pcPtr, unsigned int ItemUpdateArray)
    {
        if (_Inside(pcPtr))
            return append(*this, pcPtr - _Myptr(), ItemUpdateArray);
        if (npos - m_uiSize <= ItemUpdateArray)
            _Xlen();
        unsigned int uiElementCount;
        if (0 < ItemUpdateArray && _Grow(uiElementCount = m_uiSize + ItemUpdateArray))
        {
            TraitsHelper::CopyS(_Myptr() + m_uiSize, m_uiRes - m_uiSize, pcPtr, ItemUpdateArray);
            _Eos(uiElementCount);
        }
        return *this;
    }
    String& append(const char* pcPtr)
    {
        return append(pcPtr, CharTraits::length(pcPtr));
    }
    String& erase(unsigned int uiOff = 0, unsigned int ItemUpdateArray = npos)
    {
        if (m_uiSize < uiOff)
            _Xran();
        if (m_uiSize - uiOff < ItemUpdateArray)
            ItemUpdateArray = m_uiSize - uiOff;
        if (0 < ItemUpdateArray)
        {
            TraitsHelper::MoveS(_Myptr() + uiOff, m_uiRes - uiOff, _Myptr() + uiOff + ItemUpdateArray,
                                m_uiSize - uiOff - ItemUpdateArray);
            unsigned int uiNewsize = m_uiSize - ItemUpdateArray;
            _Eos(uiNewsize);
        }
        return *this;
    }
    const char* c_str() const
    {
        if (16 <= m_uiRes)
            return m_kBx.m_pcPtr;
        return m_kBx.m_acBuf;
    }
    unsigned int size() const
    {
        return m_uiSize;
    }
    unsigned int length() const
    {
        return m_uiSize;
    }
    unsigned int max_size() const
    {
        unsigned int uiElementCount = m_kAlval.max_size();
        return uiElementCount <= 1 ? 1 : uiElementCount - 1;
    }
    const char& operator[](unsigned int uiOff) const
    {
        if (!(uiOff <= m_uiSize))
            InvalidParameterNoInfoS();
        do
        {
        } while (0);
        return _Myptr()[uiOff];
    }
    void _Copy(unsigned int uiNewsize, unsigned int uiOldlen)
    {
        unsigned int uiNewres = uiNewsize | 15;
        if (max_size() < uiNewres)
            uiNewres = uiNewsize;
        else if (uiNewres / 3 < m_uiRes / 2 && m_uiRes <= max_size() - m_uiRes / 2)
            uiNewres = m_uiRes + m_uiRes / 2;
        char* pcPtr = 0;
        try
        {
            pcPtr = m_kAlval.allocate(uiNewres + 1);
        }
        catch (...)
        {
            uiNewres = uiNewsize;
            try
            {
                pcPtr = m_kAlval.allocate(uiNewres + 1);
            }
            catch (...)
            {
                _Tidy(true);
                throw;
            }
        }
        if (0 < uiOldlen)
            TraitsHelper::CopyS(pcPtr, uiNewres + 1, _Myptr(), uiOldlen);
        _Tidy(true);
        m_kBx.m_pcPtr = pcPtr;
        m_uiRes = uiNewres;
        _Eos(uiOldlen);
    }
    void _Eos(unsigned int uiNewsize)
    {
        CharTraits::assign((16 <= m_uiRes ? m_kBx.m_pcPtr : m_kBx.m_acBuf)[m_uiSize = uiNewsize], char());
    }
    bool _Grow(unsigned int uiNewsize, bool bTrim = false)
    {
        if (max_size() < uiNewsize)
            _Xlen();
        if (m_uiRes < uiNewsize)
            _Copy(uiNewsize, m_uiSize);
        else if (bTrim && uiNewsize < 16)
            _Tidy(true, uiNewsize < m_uiSize ? uiNewsize : m_uiSize);
        else if (uiNewsize == 0)
            _Eos(0);
        return 0 < uiNewsize;
    }
    bool _Inside(const char* pcPtr)
    {
        if (pcPtr == 0 || pcPtr < _Myptr() || _Myptr() + m_uiSize <= pcPtr)
            return false;
        else
            return true;
    }
    char* _Myptr()
    {
        return 16 <= m_uiRes ? m_kBx.m_pcPtr : m_kBx.m_acBuf;
    }
    const char* _Myptr() const
    {
        return 16 <= m_uiRes ? m_kBx.m_pcPtr : m_kBx.m_acBuf;
    }
    void _Tidy(bool bBuilt = false, unsigned int uiNewsize = 0)
    {
        if (!bBuilt)
            ;
        else if (16 <= m_uiRes)
        {
            char* pcPtr = m_kBx.m_pcPtr;
            if (0 < uiNewsize)
                TraitsHelper::CopyS(m_kBx.m_acBuf, 16, pcPtr, uiNewsize);
            m_kAlval.deallocate(pcPtr, m_uiRes + 1);
        }
        m_uiRes = 15;
        _Eos(uiNewsize);
    }
    union
    {
        char m_acBuf[16];
        char* m_pcPtr;
    } m_kBx;
    unsigned int m_uiSize;
    unsigned int m_uiRes;
};
inline String operator+(const String& kLeft, const char* pcRight)
{
    return String(kLeft) += pcRight;
}
inline String operator+(const String& kLeft, const String& kRight)
{
    return String(kLeft) += kRight;
}
template <class _InIt, class _FwdIt, class _Alloc>
_FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Al, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
struct _Undefined_move_tagS
{
};
template <class _Ty> struct _Move_operation_categoryS
{
    typedef _Undefined_move_tagS _Move_cat;
};
template <class _Iter>
inline typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Move_catS(const _Iter&)
{
    typename _Move_operation_categoryS<typename _Iter_valueS<_Iter>::value_type>::_Move_cat _Cat;
    return (_Cat);
}
template <class _InIt, class _FwdIt, class _Alloc, class _MoveCatTy>
inline _FwdIt _Uninit_moveS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc& _Al, _MoveCatTy,
                            _Range_checked_iterator_tagS)
{
    return (unchecked_uninitialized_copyS(_First, _Last, _Dest, _Al));
}
template <class _Ty1, class _Ty2>
_Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Nonscalar_ptr_iterator_tagS, _Range_checked_iterator_tagS);
template <class _Ty1, class _Ty2>
inline _Ty2 _Uninit_copyS(_Ty1 _First, _Ty1 _Last, _Ty2 _Dest, _Scalar_ptr_iterator_tagS, _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _Ty2 _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt, class _Alloc>
inline _FwdIt _Uninit_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unsigned int _Count = (unsigned int)(_Last - _First);
    _FwdIt _Result = _Dest + _Count;
    if (_Count > 0)
        memmove_s(&*_Dest, _Count * sizeof(*_First), &*_First, _Count * sizeof(*_First));
    return (_Result);
}
template <class _InIt, class _FwdIt>
inline _FwdIt unchecked_uninitialized_copyS(_InIt _First, _InIt _Last, _FwdIt _Dest)
{
    return (_Uninit_copyS(_Checked_baseS(_First), _Checked_baseS(_Last), _Dest, _Ptr_catS(_First, _Dest),
                          _Range_checked_iterator_tagS()));
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al, _Nonscalar_ptr_iterator_tagS,
                     _Range_checked_iterator_tagS);
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void _Uninit_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc&, _Scalar_ptr_iterator_tagS,
                            _Range_checked_iterator_tagS)
{
    unchecked_fill_nS(_First, _Count, _Val);
}
template <class _FwdIt, class _Diff, class _Tval, class _Alloc>
inline void unchecked_uninitialized_fill_nS(_FwdIt _First, _Diff _Count, const _Tval& _Val, _Alloc& _Al)
{
    _Uninit_fill_nS(_First, _Count, _Val, _Al, _Ptr_catS(_First, _First), _Range_checked_iterator_tagS());
}
template <class _BidIt1, class _BidIt2, class _InOutItCat, class _MoveCatTy>
inline _BidIt2 _Move_backward_optS(_BidIt1 _First, _BidIt1 _Last, _BidIt2 _Dest, _InOutItCat _First_dest_cat,
                                   _MoveCatTy, _Range_checked_iterator_tagS)
{
    return _Copy_backward_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest),
                               _Range_checked_iterator_tagS());
}
template <class _InIt, class _OutIt, class _InOutItCat, class _MoveCatTy>
inline _OutIt _Move_optS(_InIt _First, _InIt _Last, _OutIt _Dest, _InOutItCat _First_dest_cat, _MoveCatTy,
                         _Range_checked_iterator_tagS)
{
    return _Copy_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest), _Range_checked_iterator_tagS());
}
struct E48C0
{
    int unk00;
    int unk04;
    int unk08;
};
// @fnv 0x00b248c0
// src: GUESS 0x00b248c0 (confidence: medium)
E48C0* __cdecl CopyBackwardTagged(E48C0* _First, E48C0* _Last, E48C0* _Dest, random_access_iterator_tagS _First_dest_cat,
                            _Undefined_move_tagS, _Range_checked_iterator_tagS)
{
    return _Copy_backward_optS(_First, _Last, _Dest, _First_dest_cat, _Ptr_catS(_First, _Dest),
                               _Range_checked_iterator_tagS());
}
}  // namespace fnv_CopyBackwardTagged

namespace fnv_UninitializedCopyVectors {
void TESFile_FreeDecompressedBuffer(void* p);
inline void* operator new(unsigned int, void* p)
{
    return p;
}
struct StrY
{
    char b[0x1c];
    void _Tidy_0044a730(bool b, unsigned n);
};
struct AssignFields_Class
{
    StrY s;
    char b[0x10];
    AssignFields_Class(const AssignFields_Class& o);
};
inline void Del(AssignFields_Class* p, unsigned int f)
{
    p->s._Tidy_0044a730(true, 0);
    if (f & 1)
        TESFile_FreeDecompressedBuffer(p);
}
inline void DeadX()
{
    int x[10];
}
inline void Construct(AssignFields_Class* p, const AssignFields_Class& v)
{
    void* vp = p;
    ::new (vp) AssignFields_Class(v);
    DeadX();
}
// @fnv 0x00b25ba0
// src: GUESS 0x00b25ba0 (confidence: medium)
AssignFields_Class* UninitializedCopyVectors(AssignFields_Class* first, AssignFields_Class* last, AssignFields_Class* dest)
{
    AssignFields_Class* next = dest;
    try
    {
        for (; first != last; ++dest, ++first)
            Construct(dest, *first);
    }
    catch (...)
    {
        for (; next != dest; ++next)
            Del(next, 0);
        throw;
    }
    return dest;
}
}  // namespace fnv_UninitializedCopyVectors

namespace fnv_UninitializedSwapMoveRange {
void TESFile_FreeDecompressedBuffer(void* p);
inline void* operator new(unsigned int, void* p)
{
    return p;
}
inline void FreeQ(void* p)
{
    TESFile_FreeDecompressedBuffer(p);
}
struct VBQ
{
    ~VBQ()
    {
        FreeQ(*(void**)this);
    }
};
struct MQ
{
    int b[6];
    ~MQ();
};
struct ElemQ : VBQ
{
    MQ m;
    ElemQ();
    ElemQ(const ElemQ& o);
    void swap(ElemQ& o);
};
__forceinline void Del(ElemQ* p, unsigned int f)
{
    p->~ElemQ();
}
inline void DeadX()
{
    int x[26];
}
inline void DeadY()
{
    int y[16];
}
inline void DeadT()
{
    int t[5];
}
inline void Construct(ElemQ* p, const ElemQ& v)
{
    void* vp = p;
    ::new (vp) ElemQ(v);
    DeadX();
}
// @fnv 0x00b25ca0
// src: GUESS 0x00b25ca0 (confidence: high)
ElemQ* UninitializedSwapMoveRange(ElemQ* first, ElemQ* last, ElemQ* dest)
{
    ElemQ* next = dest;
    ElemQ _Val;
    DeadT();
    try
    {
        for (; first != last; ++dest, ++first)
        {
            Construct(dest, _Val);
            dest->swap(*first);
        }
    }
    catch (...)
    {
        for (; next != dest; ++next)
            Del(next, 0);
        DeadY();
        throw;
    }
    return dest;
}
}  // namespace fnv_UninitializedSwapMoveRange

namespace fnv_UninitializedSwapMoveVectors {
void TESFile_FreeDecompressedBuffer(void* p);
inline void* operator new(unsigned int, void* p)
{
    return p;
}
inline void FreeQ(void* p)
{
    TESFile_FreeDecompressedBuffer(p);
}
struct VBQ
{
    ~VBQ()
    {
        FreeQ(*(void**)this);
    }
};
struct MQ
{
    int b[6];
    ~MQ();
};
struct ElemQ : VBQ
{
    MQ m;
    ElemQ();
    ElemQ(const ElemQ& o);
    void SwapVectorContents(ElemQ& o);
};
__forceinline void Del(ElemQ* p, unsigned int f)
{
    p->~ElemQ();
}
inline void DeadX()
{
    int x[24];
}
inline void DeadY()
{
    int y[7];
}
inline void DeadT()
{
    int t[5];
}
inline void Construct(ElemQ* p, const ElemQ& v)
{
    void* vp = p;
    ::new (vp) ElemQ(v);
    DeadX();
}
// @fnv 0x00b25e20
// src: GUESS 0x00b25e20 (confidence: medium)
ElemQ* UninitializedSwapMoveVectors(ElemQ* first, ElemQ* last, ElemQ* dest)
{
    ElemQ* next = dest;
    ElemQ _Val;
    DeadT();
    try
    {
        for (; first != last; ++dest, ++first)
        {
            Construct(dest, _Val);
            dest->SwapVectorContents(*first);
        }
    }
    catch (...)
    {
        for (; next != dest; ++next)
            Del(next, 0);
        DeadY();
        throw;
    }
    return dest;
}
}  // namespace fnv_UninitializedSwapMoveVectors

namespace fnv_UninitializedCopyElements_00b25fa0 {
void TESFile_FreeDecompressedBuffer(void* p);
inline void* operator new(unsigned int, void* p)
{
    return p;
}
inline void FreeQ(void* p)
{
    TESFile_FreeDecompressedBuffer(p);
}
struct VBQ
{
    ~VBQ()
    {
        FreeQ(*(void**)this);
    }
};
struct _Tidy_Class
{
    char b[0x38];
    ~_Tidy_Class();
};
struct ElemQ : VBQ
{
    _Tidy_Class m;
    ElemQ(const ElemQ& o);
};

__forceinline void Del(ElemQ* p, unsigned int f)
{
    p->~ElemQ();
}
inline void DeadX()
{
    int x[8];
}
inline void Construct(ElemQ* p, const ElemQ& v)
{
    void* vp = p;
    ::new (vp) ElemQ(v);
    DeadX();
}
// @fnv 0x00b25fa0
// src: GUESS 0x00b25fa0 (confidence: high)
ElemQ* UninitializedCopyElements(ElemQ* first, ElemQ* last, ElemQ* dest)
{
    ElemQ* next = dest;
    try
    {
        for (; first != last; ++dest, ++first)
            Construct(dest, *first);
    }
    catch (...)
    {
        for (; next != dest; ++next)
            Del(next, 0);
        throw;
    }
    return dest;
}
}  // namespace fnv_UninitializedCopyElements_00b25fa0

namespace fnv_swap {
void __cdecl TESFile_FreeDecompressedBuffer(void* p);
template <class T> inline void Swp(T& a, T& b)
{
    if (&a != &b)
    {
        T t = a;
        a = b;
        b = t;
    }
}
struct Proxy
{
    int* pCont;
};
struct VecBase
{
    inline Proxy*& PP()
    {
        return *(Proxy**)this;
    }
    inline void Dealloc(void* q)
    {
        TESFile_FreeDecompressedBuffer(q);
    }
    ~VecBase()
    {
        Dealloc(PP());
    }
    inline void SwapAll(VecBase& r)
    {
        Swp(PP(), r.PP());
        Swp(*PP(), *r.PP());
    }
};
inline void DeadX()
{
    int d0;
    int d1;
    int d2;
    int d3;
    int d4;
    int d5;
    int d6;
    int d7;
    int d8;
    int d9;
    int d10;
    int d11;
    int d12;
    int d13;
    int d14;
    int d15;
    int d16;
    int d17;
    int d18;
    int d19;
    int d20;
    int d21;
    int d22;
    int d23;
    int d24;
    int d25;
    int d26;
    int d27;
    int d28;
    int d29;
    int d30;
    int d31;
    int d32;
    int d33;
    int d34;
    int d35;
    int d36;
    int d37;
    int d38;
    int d39;
    int d40;
    int d41;
    int d42;
    int d43;
    int d44;
    int d45;
    int d46;
    int d47;
    int d48;
    int d49;
    int d50;
    int d51;
    int d52;
    int d53;
    int d54;
    int d55;
    int d56;
    int d57;
    int d58;
    int d59;
    int d60;
    int d61;
    int d62;
    int d63;
    int d64;
    int d65;
    int d66;
    int d67;
    int d68;
    int d69;
    int d70;
    int d71;
    int d72;
    int d73;
    int d74;
    int d75;
    int d76;
    int d77;
    int d78;
    int d79;
    int d80;
    int d81;
    int d82;
    int d83;
    int d84;
    int d85;
    int d86;
    int d87;
    int d88;
    int d89;
    int d90;
}
struct Alloc
{
    inline bool operator==(const Alloc&) const
    {
        return true;
    }
};
struct _Tidy_Class_00b1ec70
{
    Proxy* pProxy;
    int i4;
    Alloc al;
    int* pFirst;
    int* pLast;
    int* pEnd;
    ~_Tidy_Class_00b1ec70();
};
struct CopyConstructPointVector_Class : VecBase
{
    _Tidy_Class_00b1ec70 e;
    CopyConstructPointVector_Class(const CopyConstructPointVector_Class& r);
    ~CopyConstructPointVector_Class()
    {}
    CopyConstructPointVector_Class& AssignVectorElements(const CopyConstructPointVector_Class& r);
    void swap(CopyConstructPointVector_Class& r);
};
// @fnv 0x00b267a0
// src: GUESS 0x00b267a0 (confidence: low)
void CopyConstructPointVector_Class::swap(CopyConstructPointVector_Class& r)
{
    if (this == &r)
        ;
    else if (e.al == r.e.al)
    {
        SwapAll(r);
        Swp(e.pFirst, r.e.pFirst);
        Swp(e.pLast, r.e.pLast);
        Swp(e.pEnd, r.e.pEnd);
    }
    else
    {
        SwapAll(r);
        CopyConstructPointVector_Class tmp(*this);
        AssignVectorElements(r);
        r.AssignVectorElements(tmp);
        DeadX();
    }
}
}  // namespace fnv_swap

struct SBranchSub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
};
struct BranchPoint
{
    int f0;
    int f4;
    int f8;
    SBranchSub sub;
    float f30;
    int i34;
    void ConstructBranchPoint_Class();
};
struct SBranchList : addb18::GvVector<BranchPoint>
{
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
// src: GUESS 0x00b1d980 (confidence: low)
    void PushBackGuideVertex(const BranchPoint& e)
    {
        if (size() < capacity())
        {
            _Mylast = _Ufill(_Mylast, 1, e);
        }
        else
        {
            insert(end(), e);
        }
    }
};

struct SBranchVec
{
    int unk00;
    int unk04;
    int unk08;
    SBranchList* m_pHeadNode;
    SBranchList* m_last;
    SBranchList* m_kRayEnd;
    unsigned int size() const
    {
        return m_last - m_pHeadNode;
    }
    SBranchList& operator[](unsigned int n)
    {
        if (n >= size())
            ::InvalidParameterNoInfoS_00ec7c56();
        return m_pHeadNode[n];
    }
};

struct SBranchOwner
{
    int unk00;
    int unk04;
    SBranchVec m_vec;
    void AppendGuideVertex(BranchPoint e);
};
// @fnv 0x00b18a60
// src: GUESS 0x00b18a60 (confidence: high)
void SBranchOwner::AppendGuideVertex(BranchPoint e)
{
    BranchPoint local;
    local.ConstructBranchPoint_Class();
    local.f0 = e.f0;
    local.f4 = e.f4;
    local.f8 = e.f8;
    local.sub = e.sub;
    local.f30 = e.f30;
    local.i34 = e.i34;
    m_vec[m_vec.size() - 1].PushBackGuideVertex(local);
}

typedef addb18::GvElem AppendGuide;
typedef addb18::GvAlloc<AppendGuide> AppendAllocator;
typedef addb18::GvConstIterator<AppendGuide> AppendConstIterator;
typedef addb18::GvIterator<AppendGuide> AppendIterator;

void __cdecl Object_ConstructFilledRange(AppendGuide* first, unsigned int count, const AppendGuide& value, AppendAllocator& allocator,
                          addb18::GvNonscalarTag, addb18::GvRangeCheckedTag);

inline void FillAppendGuides(AppendGuide* first, unsigned int count, const AppendGuide& value,
                             AppendAllocator& allocator)
{
    Object_ConstructFilledRange(first, count, value, allocator, addb18::GvPtrCat(first, first), addb18::GvRangeCheckedTag());
}

struct AppendGuideVector : addb18::GvVector<AppendGuide>
{
    AppendGuide* FillEnd(AppendGuide* first, unsigned int count, const AppendGuide& value)
    {
        FillAppendGuides(first, count, value, this->_Alval);
        return first + count;
    }

// src: GUESS 0x00b1dc50 (confidence: low)
    AppendIterator insert_00b1dc50(AppendConstIterator where, const AppendGuide& value)
    {
        unsigned int offset = size() == 0 ? 0 : where - begin();
        _Insert_n(where, 1, value);
        return begin() + offset;
    }

    void push_back_00b1db40(const AppendGuide& _Pos);
};

// @fnv 0x00b1db40
// src: GUESS 0x00b1db40 (confidence: low)
// pdb: std::vector<SFrondGuide,std::allocator<SFrondGuide> >::operator[] | FrondEngine.obj | debug, call graph (shared callers), high
// pdb params: _Pos
void AppendGuideVector::push_back_00b1db40(const AppendGuide& _Pos)
{
    if (size() < capacity())
    {
        _Mylast = FillEnd(_Mylast, 1, _Pos);
    }
    else
    {
        insert_00b1dc50(end(), _Pos);
    }
}

typedef dtorb181::GvVector<dtorb181::GvElemV> FrondGroupValue;
typedef dtorb181::GvConstIterator<FrondGroupValue> FrondGroupConstIterator;
typedef dtorb181::GvIterator<FrondGroupValue> FrondGroupIterator;
void __cdecl UninitializedFillCount(FrondGroupValue*, unsigned int, const FrondGroupValue&, dtorb181::GvAlloc<FrondGroupValue>&,
                          dtorb181::GvNonscalarTag, dtorb181::GvRangeCheckedTag);
inline void FrondGroupFill(FrondGroupValue* first, unsigned int count, const FrondGroupValue& value,
                           dtorb181::GvAlloc<FrondGroupValue>& allocator)
{
    UninitializedFillCount(first, count, value, allocator, dtorb181::GvPtrCat(first, first), dtorb181::GvRangeCheckedTag());
}
struct FrondGroupList : dtorb181::GvVector<FrondGroupValue>
{
    FrondGroupValue* Fill(FrondGroupValue* ptr, unsigned int count, const FrondGroupValue& value)
    {
        FrondGroupFill(ptr, count, value, _Alval);
        return ptr + count;
    }
// src: GUESS 0x00b1f460 (confidence: low)
    FrondGroupIterator InsertFrondElement(FrondGroupConstIterator where, const FrondGroupValue& value)
    {
        unsigned int offset = size() == 0 ? 0 : where - begin();
        _Insert_n(where, 1, value);
        return begin() + offset;
    }
    void push_back_00b1df80(const FrondGroupValue& value);
};
// @fnv 0x00b1df80
// src: GUESS 0x00b1df80 (confidence: low)
void FrondGroupList::push_back_00b1df80(const FrondGroupValue& value)
{
    if (size() < capacity())
        _Mylast = Fill(_Mylast, 1, value);
    else
        InsertFrondElement(end(), value);
}

void __cdecl Object_FillElementRange(FrondPoint*, unsigned int, const FrondPoint&, dtorb181::GvAlloc<FrondPoint>&,
                          dtorb181::GvNonscalarTag, dtorb181::GvRangeCheckedTag);

inline void FillPointRange(FrondPoint* destination, unsigned int count, const FrondPoint& value,
                           dtorb181::GvAlloc<FrondPoint>& allocator)
{
    Object_FillElementRange(destination, count, value, allocator, dtorb181::GvPtrCat(destination, destination),
                 dtorb181::GvRangeCheckedTag());
}

struct FrondPointAppend : dtorb181::GvVector<FrondPoint>
{
    FrondPoint* fillTail(FrondPoint* destination, unsigned int count, const FrondPoint& value)
    {
        FillPointRange(destination, count, value, this->_Alval);
        return destination + count;
    }
// src: GUESS 0x00b1fab0 (confidence: low)
    dtorb181::GvIterator<FrondPoint> InsertFrondPoint(dtorb181::GvConstIterator<FrondPoint> where, const FrondPoint& value)
    {
        unsigned int offset = size() == 0 ? 0 : where - begin();
        _Insert_n(where, 1, value);
        return begin() + offset;
    }
    void AppendElementWithGrowth(const FrondPoint& value);
};

// @fnv 0x00b1e4c0
// src: GUESS 0x00b1e4c0 (confidence: medium)
// pdb: std::vector<CVec3,std::allocator<CVec3> >::push_back | FrondEngine.obj | debug, call graph, low
// pdb params: _Val
// pdb locals: _Idx
void FrondPointAppend::AppendElementWithGrowth(const FrondPoint& value)
{
    if (size() < capacity())
        _Mylast = fillTail(_Mylast, 1, value);
    else
        InsertFrondPoint(end(), value);
}

struct InsertPairElement_ElQ
{
    int m[14];
};
struct InsertPairElement_AlQ
{
};
struct InsertPairElement_CatQ
{
};
struct InsertPairElement_TagQ
{
};
struct InsertPairElement_ElQ;
inline InsertPairElement_CatQ InsertPairElement(InsertPairElement_ElQ*&, InsertPairElement_ElQ*&)
{
    InsertPairElement_CatQ c;
    return c;
}
void __cdecl UninitializedFillElements12(InsertPairElement_ElQ* _First, unsigned int _Count, const InsertPairElement_ElQ& _Val, InsertPairElement_AlQ& _Al, InsertPairElement_CatQ,
                          InsertPairElement_TagQ);
inline void InsertPairElement_00acf7d0(InsertPairElement_ElQ* _First, unsigned int _Count, const InsertPairElement_ElQ& _Val, InsertPairElement_AlQ& _Al)
{
    UninitializedFillElements12(_First, _Count, _Val, _Al, InsertPairElement(_First, _First), InsertPairElement_TagQ());
}
struct InsertPairElement_VecQ;
inline void Dead2_q()
{
    int a[2];
}
struct InsertPairElement_CItQ
{
    void* _Myaux;
    InsertPairElement_ElQ* _Myptr;
    InsertPairElement_CItQ()
    {}
    InsertPairElement_CItQ(InsertPairElement_ElQ* _Ptr, const InsertPairElement_VecQ* _Pvector);
    bool _Has() const
    {
        return _Myaux != 0;
    }
    bool _Same(const InsertPairElement_CItQ& r) const
    {
        return _Myaux == r._Myaux;
    }
    InsertPairElement_CItQ& AdvanceGuideVertexIterator(int _Off);
    int operator-(const InsertPairElement_CItQ& _Right) const
    {
        if (!(_Has() && _Same(_Right)))
            ::InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - _Right._Myptr;
    }
};
struct InsertPairElement_ItQ : InsertPairElement_CItQ
{
    InsertPairElement_ItQ()
    {}
    InsertPairElement_ItQ(InsertPairElement_ElQ* _Ptr, const InsertPairElement_VecQ* _Pvector) : InsertPairElement_CItQ(_Ptr, _Pvector)
    {}
    InsertPairElement_ItQ& operator+=(int _Off)
    {
        AdvanceGuideVertexIterator(_Off);
        return *this;
    }
    InsertPairElement_ItQ operator+(int _Off) const
    {
        InsertPairElement_ItQ _Tmp = *this;
        Dead2_q();
        return (_Tmp += _Off);
    }
};
struct InsertPairElement_VecQ
{
    void* _Myownedaux;
    int m04;
    InsertPairElement_AlQ _Alval;
    char p09[3];
    InsertPairElement_ElQ* _Myfirst;
    InsertPairElement_ElQ* _Mylast;
    InsertPairElement_ElQ* _Myend;
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    InsertPairElement_ItQ begin()
    {
        return InsertPairElement_ItQ(_Myfirst, this);
    }
    void InsertFilledElements(InsertPairElement_CItQ _Where, unsigned int _Count, const InsertPairElement_ElQ& _Val);
    InsertPairElement_ItQ end()
    {
        return InsertPairElement_ItQ(_Mylast, this);
    }
    InsertPairElement_ElQ* _Ufill(InsertPairElement_ElQ* _Ptr, unsigned int _Count, const InsertPairElement_ElQ& _Val)
    {
        InsertPairElement_00acf7d0(_Ptr, _Count, _Val, _Alval);
        return _Ptr + _Count;
    }
    InsertPairElement_ItQ InsertGuideVertex(InsertPairElement_CItQ _Where, const InsertPairElement_ElQ& _Val);
};
inline InsertPairElement_CItQ::InsertPairElement_CItQ(InsertPairElement_ElQ* _Ptr, const InsertPairElement_VecQ* _Pvector) : _Myaux(0)
{
    if (!(_Pvector != 0 && _Pvector->_Myfirst <= _Ptr && _Ptr <= _Pvector->_Mylast))
        ::InvalidParameterNoInfoS_00ec7c56();
    _Myaux = _Pvector->_Myownedaux;
    _Myptr = _Ptr;
}
// @fnv 0x00b1e840
// src: GUESS 0x00b1e840 (confidence: medium)
InsertPairElement_ItQ InsertPairElement_VecQ::InsertGuideVertex(InsertPairElement_CItQ _Where, const InsertPairElement_ElQ& _Val)
{
    unsigned int _Off = size() == 0 ? 0 : _Where - begin();
    InsertFilledElements(_Where, 1, _Val);
    return begin() + _Off;
}

typedef ElemX23520 PushBackPoint_ElQ;
struct PushBackPoint_VecQ;
struct PushBackPoint_CItQ : IteratorBaseAuxX23520
{
    PushBackPoint_ElQ* _Myptr;
    PushBackPoint_CItQ()
    {}
    PushBackPoint_CItQ(PushBackPoint_ElQ* _Ptr, const PushBackPoint_VecQ* _Pvector);
    bool _Has() const
    {
        return _Myaux != 0;
    }
    bool _Same(const PushBackPoint_CItQ& r) const
    {
        return _Myaux == r._Myaux;
    }
    PushBackPoint_CItQ& AdvanceTexInfoIterator(int _Off);
    int operator-(const PushBackPoint_CItQ& _Right) const
    {
        if (!(_Has() && _Same(_Right)))
            ::InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - _Right._Myptr;
    }
};
struct PushBackPoint_ItQ : PushBackPoint_CItQ
{
    PushBackPoint_ItQ()
    {}
    PushBackPoint_ItQ(PushBackPoint_ElQ* _Ptr, const PushBackPoint_VecQ* _Pvector) : PushBackPoint_CItQ(_Ptr, _Pvector)
    {}
    PushBackPoint_ItQ& operator+=(int _Off)
    {
        AdvanceTexInfoIterator(_Off);
        return *this;
    }
    PushBackPoint_ItQ operator+(int _Off) const
    {
        PushBackPoint_ItQ _Tmp = *this;
        return (_Tmp += _Off);
    }
};
struct PushBackPoint_VecQ : VectorX23520
{
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    PushBackPoint_ItQ begin()
    {
        return PushBackPoint_ItQ(_Myfirst, this);
    }
    void InsertFilledElements(PushBackPoint_CItQ _Where, unsigned int _Count, const PushBackPoint_ElQ& _Val);
    PushBackPoint_ItQ end()
    {
        return PushBackPoint_ItQ(_Mylast, this);
    }
    PushBackPoint_ItQ InsertTexInfo(PushBackPoint_CItQ _Where, const PushBackPoint_ElQ& _Val);
};
inline PushBackPoint_CItQ::PushBackPoint_CItQ(PushBackPoint_ElQ* _Ptr, const PushBackPoint_VecQ* _Pvector)
{
    _Myaux = 0;
    if (!(_Pvector != 0 && _Pvector->_Myfirst <= _Ptr && _Ptr <= _Pvector->_Mylast))
        ::InvalidParameterNoInfoS_00ec7c56();
    _Myaux = _Pvector->_Myownedaux;
    _Myptr = _Ptr;
}
// src: GUESS 0x00b23520 (confidence: low)
inline PushBackPoint_CItQ& PushBackPoint_CItQ::AdvanceTexInfoIterator(int _Off)
{
    if (!_Has())
        ::InvalidParameterNoInfoS_00ec7c56();
    if (!(_Myptr + _Off <= ((PushBackPoint_VecQ*)_Getmycont())->_Mylast &&
          _Myptr + _Off >= ((PushBackPoint_VecQ*)_Getmycont())->_Myfirst))
        ::InvalidParameterNoInfoS_00ec7c56();
    _Myptr += _Off;
    return *this;
}
// @fnv 0x00b1f6d0
// src: GUESS 0x00b1f6d0 (confidence: medium)
PushBackPoint_ItQ PushBackPoint_VecQ::InsertTexInfo(PushBackPoint_CItQ _Where, const PushBackPoint_ElQ& _Val)
{
    unsigned int _Off = size() == 0 ? 0 : _Where - begin();
    InsertFilledElements(_Where, 1, _Val);
    return begin() + _Off;
}

struct PointInsertVector;
struct PointInsertConstIterator : dtorb181::GvIterBase
{
    FrondPoint* _Myptr;
    PointInsertConstIterator()
    {}
    PointInsertConstIterator(FrondPoint* _Ptr, const PointInsertVector* _Pvector);
    bool _Has() const
    {
        return _Myaux != 0;
    }
    bool _Same(const PointInsertConstIterator& r) const
    {
        return _Myaux == r._Myaux;
    }
    inline PointInsertConstIterator& AdvancePointIterator(int _Off);
    const PointInsertVector* _Container() const;
    int operator-(const PointInsertConstIterator& _Right) const
    {
        if (!(_Has() && _Same(_Right)))
            ::InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - _Right._Myptr;
    }
};
struct PointInsertIterator : PointInsertConstIterator
{
    PointInsertIterator()
    {}
    PointInsertIterator(FrondPoint* _Ptr, const PointInsertVector* _Pvector) : PointInsertConstIterator(_Ptr, _Pvector)
    {}
    inline PointInsertIterator& operator+=(int _Off);
    PointInsertIterator operator+(int _Off) const
    {
        PointInsertIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
struct PointInsertVector : dtorb181::GvVectorVal<FrondPoint>
{
    FrondPoint* _Myfirst;
    FrondPoint* _Mylast;
    FrondPoint* _Myend;
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    PointInsertIterator begin()
    {
        return PointInsertIterator(_Myfirst, this);
    }
    void InsertFilledElements(PointInsertConstIterator _Where, unsigned int _Count, const FrondPoint& _Val);
    PointInsertIterator InsertFrondPoint(PointInsertConstIterator _Where, const FrondPoint& _Val);
};
inline PointInsertConstIterator::PointInsertConstIterator(FrondPoint* _Ptr, const PointInsertVector* _Pvector)
{
    if (!(_Pvector != 0 && _Pvector->_Myfirst <= _Ptr && _Ptr <= _Pvector->_Mylast))
        ::InvalidParameterNoInfoS_00ec7c56();
    _Set_container(_Pvector);
    _Myptr = _Ptr;
}

inline const PointInsertVector* PointInsertConstIterator::_Container() const
{
    return (const PointInsertVector*)_Getmycont();
}
// src: GUESS 0x00b235e0 (confidence: low)
inline PointInsertConstIterator& PointInsertConstIterator::AdvancePointIterator(int _Off)
{
    if (!_Has())
        ::InvalidParameterNoInfoS_00ec7c56();
    if (!(_Myptr + _Off <= _Container()->_Mylast && _Myptr + _Off >= _Container()->_Myfirst))
        ::InvalidParameterNoInfoS_00ec7c56();
    _Myptr += _Off;
    return *this;
}

inline PointInsertIterator& PointInsertIterator::operator+=(int _Off)
{
    (*(PointInsertConstIterator*)this).AdvancePointIterator(_Off);
    return *this;
}
// @fnv 0x00b1fab0
// src: GUESS 0x00b1fab0 (confidence: high)
PointInsertIterator PointInsertVector::InsertFrondPoint(PointInsertConstIterator _Where, const FrondPoint& _Val)
{
    unsigned int _Off = size() == 0 ? 0 : _Where - begin();
    InsertFilledElements(_Where, 1, _Val);
    return begin() + _Off;
}

struct Allocator
{
    typedef CIdvRandom_GlobalObject* pointer;
    inline void destroy(pointer _Ptr)
    {
        _Ptr->~CIdvRandom_GlobalObject();
    }
};
struct NonscalarTag
{
};
template <class T> inline NonscalarTag ptr_cat(T&, T&)
{
    NonscalarTag _Cat;
    return _Cat;
}
template <class A>
inline void destroy_range(typename A::pointer _First, typename A::pointer _Last, A& _Al, NonscalarTag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
template <class A> inline void destroy_range(typename A::pointer _First, typename A::pointer _Last, A& _Al)
{
    destroy_range(_First, _Last, _Al, ptr_cat(_First, _Last));
}

struct GlobalObjectVector;

struct IterBase
{
    void* m_pContainerProxy;
    IterBase() : m_pContainerProxy(0)
    {}
    bool _Has_container() const
    {
        return m_pContainerProxy != 0;
    }
    bool _Same_container(const IterBase& _Other) const
    {
        return m_pContainerProxy == _Other.m_pContainerProxy;
    }
    void _Set_container(const GlobalObjectVector* _Cont);
};
struct Ranit : IterBase
{
};
struct ConstIterator : Ranit
{
    CIdvRandom_GlobalObject* _Myptr;
    ConstIterator()
    {
        _Myptr = 0;
    }
    ConstIterator(CIdvRandom_GlobalObject* _Ptr, const GlobalObjectVector* _Cont);
    bool operator==(const ConstIterator& _Right) const
    {
        {
            if (!(_Has_container() && _Same_container(_Right)))
            {
                {
                    ::InvalidParameterNoInfoS_00ec7c56();
                }
            }
        }
        return _Myptr == _Right._Myptr;
    }
    bool operator!=(const ConstIterator& _Right) const
    {
        return !(*this == _Right);
    }
};
struct Iterator : ConstIterator
{
    Iterator()
    {}
    Iterator(CIdvRandom_GlobalObject* _Ptr, const GlobalObjectVector* _Cont) : ConstIterator(_Ptr, _Cont)
    {}
};

// std::vector<CIdvRandom_GlobalObject> layout (VC9 iterator proxy, then _Myfirst/_Mylast/_Myend at +0x0c);
// 0x00b1ffd0 is its erase(first, last). Not the shared SIMD Vector.
struct GlobalObjectVector
{
    void* m_pContainerProxy;
    int unk04;
    int unk08;
    CIdvRandom_GlobalObject* _Myfirst;
    CIdvRandom_GlobalObject* _Mylast;
    CIdvRandom_GlobalObject* _Myend;

    Iterator _Make_iter(ConstIterator _Where) const
    {
        return Iterator(_Where._Myptr, this);
    }
    void _Destroy(CIdvRandom_GlobalObject* _First, CIdvRandom_GlobalObject* _Last)
    {
        destroy_range(_First, _Last, _Alval);
    }
    Allocator _Alval;
    Iterator erase_00b1ffd0(ConstIterator _First_arg, ConstIterator _Last_arg);
};

inline void IterBase::_Set_container(const GlobalObjectVector* _Cont)
{
    m_pContainerProxy = _Cont->m_pContainerProxy;
}
inline ConstIterator::ConstIterator(CIdvRandom_GlobalObject* _Ptr, const GlobalObjectVector* _Cont)
{
    {
        if (!(_Cont != 0 && _Cont->_Myfirst <= _Ptr && _Ptr <= _Cont->_Mylast))
        {
            {
                ::InvalidParameterNoInfoS_00ec7c56();
            }
        }
    }
    _Set_container(_Cont);
    _Myptr = _Ptr;
}

struct InputTag
{
};
struct ForwardTag : InputTag
{
};
struct BidirectionalTag : ForwardTag
{
};
struct RandomTag : BidirectionalTag
{
};
struct CheckedTag
{
};
struct UnchangedTag
{
};
template <class T> inline T checked_base(T& _It, UnchangedTag)
{
    return _It;
}
template <class T> inline T checked_base(T& _It)
{
    UnchangedTag _Base_tag;
    return checked_base(_It, _Base_tag);
}
template <class T> inline RandomTag iter_random(const T&, const T&)
{
    RandomTag _Cat;
    return _Cat;
}
template <class In, class Out, class Cat>
inline Out copy_opt(In _First, In _Last, Out _Dest, Cat, NonscalarTag, CheckedTag)
{
    for (; _First != _Last; ++_Dest, ++_First)
        *_Dest = *_First;
    return _Dest;
}
template <class In, class Out> inline Out copy_opt(In _First, In _Last, Out _Dest, RandomTag, NonscalarTag, CheckedTag)
{
    Out _Result = _Dest + (_Last - _First);
    copy_opt(_First, _Last, checked_base(_Dest), ForwardTag(), NonscalarTag(), CheckedTag());
    return _Result;
}
// src: GUESS 0x00b236a0 (confidence: low)
template <class In, class Out> inline Out __cdecl CopyPointRange(In _First, In _Last, Out _Dest)
{
    return copy_opt(checked_base(_First), checked_base(_Last), _Dest, iter_random(_First, _Dest),
                    ptr_cat(_First, _Dest), CheckedTag());
}

// @fnv 0x00b1ffd0
Iterator GlobalObjectVector::erase_00b1ffd0(ConstIterator _First_arg, ConstIterator _Last_arg)
{
    Iterator _First = _Make_iter(_First_arg);
    Iterator _Last = _Make_iter(_Last_arg);
    if (_First != _Last)
    {
        CIdvRandom_GlobalObject* _Ptr = CopyPointRange(_Last._Myptr, _Mylast, _First._Myptr);
        _Destroy(_Ptr, _Mylast);
        _Mylast = _Ptr;
    }
    return _First;
}

void __cdecl TESFile_FreeDecompressedBuffer(void* p);

struct AuxAlloc_AuxCont
{
    const void* _Mycont;
};

struct AuxAlloc_AllocQ
{
    void destroy(AuxAlloc_AuxCont* p)
    {
        p->~AuxAlloc_AuxCont();
    }
    void deallocate(AuxAlloc_AuxCont* p, unsigned int)
    {
        TESFile_FreeDecompressedBuffer(p);
    }
};

struct AuxAlloc_AuxAlloc
{  // VC9 _Container_base_aux_alloc_real
    AuxAlloc_AuxCont* _Myownedaux;
    AuxAlloc_AllocQ _Alaux;
    ~AuxAlloc_AuxAlloc()
    {
        int unused[8];
        _Alaux.destroy(_Myownedaux);
        _Alaux.deallocate(_Myownedaux, 1);
    }
};

struct AuxAlloc_Class : AuxAlloc_AuxAlloc
{  // the list itself
    void* _Myhead;
    unsigned int _Mysize;
    void _Tidy();  // _Tidy
    ~AuxAlloc_Class();
};

// @fnv 0x00b189f0
AuxAlloc_Class::~AuxAlloc_Class()
{
    _Tidy();
}

extern "C" void* __cdecl std_allocator_SIdvLeafTexture_allocator_SIdvLeafTexture(unsigned int, int);

extern double Cosine(double);
extern double Sine(double);
struct FloatMatrix3
{
    float xx, xy, xz, yx, yy, yz, zx, zy, zz;
    void CRotTransform_CRotTransform();
    FloatMatrix3 Multiply(const FloatMatrix3&) const;
// src: GUESS 0x00b1ae00 (confidence: low)
    void RotateAboutXAxis(float angle)
    {
        FloatMatrix3 rotation;
        rotation.CRotTransform_CRotTransform();
        float cosine = (float)Cosine(angle / kDouble_57p2958);
        float sine = (float)Sine(angle / kDouble_57p2958);
        rotation.xx = 1.0f;
        rotation.xy = 0.0f;
        rotation.xz = 0.0f;
        rotation.yx = 0.0f;
        rotation.yy = cosine;
        rotation.yz = sine;
        rotation.zx = 0.0f;
        rotation.zy = -sine;
        rotation.zz = cosine;
        *this = rotation.Multiply(*this);
    }
};
struct FreeStoredPointer_Class
{
    ~FreeStoredPointer_Class();
};
struct ReleaseVectorStorage_Class
{
    int allocator, allocationFlags, growth;
    CVec3* first;
    CVec3* last;
    CVec3* limit;
    ~ReleaseVectorStorage_Class();
    unsigned int size() const
    {
        return last - first;
    }
    CVec3& operator[](unsigned int _Pos)
    {
        {
            if (!(_Pos < size()))
            {
                {
                    ::InvalidParameterNoInfoS_00ec7c56();
                }
            }
        }
        return first[_Pos];
    }
};
struct ConstructVec3Vector_Class : FreeStoredPointer_Class, ReleaseVectorStorage_Class
{
    void _Buy(unsigned int);
    ConstructVec3Vector_Class()
    {
        void** allocated = (void**)std_allocator_SIdvLeafTexture_allocator_SIdvLeafTexture(1, 0);
        void** proxy = allocated;
        allocator = (int)(proxy ? (*proxy = this, proxy) : 0);
        _Buy(0);
    }
};
struct std_vector_float_std_allocator_float_View : FrondFloatStorage
{
    std_vector_float_std_allocator_float_View();
    ~std_vector_float_std_allocator_float_View()
    {
        ((FrondFloatList*)this)->Tidy_Class_0065f240();
    }
    void PushBack(const float&);
    float* GetElementPointerChecked(unsigned int);
};
struct FreeElementArray_Class
{
    int allocator, allocationFlags, growth;
    std_vector_float_std_allocator_float_View* first;
    std_vector_float_std_allocator_float_View* last;
    std_vector_float_std_allocator_float_View* limit;
    ~FreeElementArray_Class();
};
struct ConstructEmptyIntVector_Class : FreeStoredPointer_Class, FreeElementArray_Class
{
    ConstructEmptyIntVector_Class();
    void AppendElementWithGrowth(const std_vector_float_std_allocator_float_View&);
    std_vector_float_std_allocator_float_View& GetElementAtStride24(unsigned int);
};
struct Color4
{
    float r, g, b, a;
};
struct TexCoord
{
    float u, v;
};
struct PackedColors
{
    int allocator, allocationFlags, growth;
    unsigned int* first;
    unsigned int* last;
    unsigned int* limit;
    void PushBackDword(const unsigned int&);
};
struct Geometry
{
    int vertexData, vertexFlags;
    unsigned char hasWind;
    unsigned char renderFlags;
    unsigned short material;
    int indexData, normalData, colorData, textureData, windData;
    unsigned short indexCount, vertex;
    int unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    int unk60, unk64, unk68, unk6c;
    PackedColors colors;
    std_vector_float_std_allocator_float_View positions;
    std_vector_float_std_allocator_float_View windPositions;
// src: GUESS 0x00b300c0 (confidence: low)
    void AddVertexCoord(const CVec3& point)
    {
        float px = point.x;
        float py = point.y;
        float pz = point.z;
        positions.PushBack(px);
        positions.PushBack(py);
        positions.PushBack(pz);
        if (hasWind && colorData == 1)
        {
            windPositions.PushBack(px);
            windPositions.PushBack(py);
            windPositions.PushBack(pz);
        }
    }
    void CIndexedGeometry_AddVertexTexCoord0(const TexCoord&, unsigned short);
// src: GUESS 0x00b30060 (confidence: low)
    unsigned int GetIndexedValue(const Color4& color)
    {
        return (unsigned int)(color.r * 255.0) + ((unsigned int)(color.g * 255.0) << 8) +
               ((unsigned int)(color.b * 255.0) << 16) - 0x1000000;
    }
// src: GUESS 0x00b30020 (confidence: low)
    void AddVertexColor(const Color4& color)
    {
        unsigned int packed = GetIndexedValue(color);
        colors.PushBackDword(packed);
    }
    void CIndexedGeometry_AddVertexNormal(const CVec3&);
    void AddVertexTangent(const CVec3&);
    void AddVertexBinormal(const CVec3&);
    void AppendInvertedValueAndDispatchIndex(float, unsigned char);
    float* CIndexedGeometry_GetVertexCoord(unsigned int);
    float* GetDoubledIndexElementChecked(unsigned int);
    unsigned short GetVertex() const
    {
        return vertex;
    }
    unsigned char HasWind() const
    {
        return hasWind;
    }
    void AdvanceVertex()
    {
        ++vertex;
    }
    void SelectVertex(unsigned short selected)
    {
        vertex = selected;
    }
};
// Extend the shared vector with the external constructor and distance call it does not declare.
struct DistancePoint : CVec3
{
    DistancePoint(float x, float y, float z);
    float CVec3_Distance(const DistancePoint&) const;
};
struct B1FrondBuilder
{
    Geometry* geometry;
    void* configuration;
    void BuildProfileVectors(FrondInput*, ConstructVec3Vector_Class&, ConstructVec3Vector_Class&);
    void BuildExtrusionVertices(FrondInput* frond);
};
// @fnv 0x00b1b000
// src: GUESS 0x00b1b000 (confidence: medium)
// pdb: CFrondEngine::BuildExtrusionVertices | FrondEngine.obj | debug, object-file run extension, low
// pdb params: sGuide
// pdb locals: vNormals, vRunningLengths, vLengths, vProfile, i, fT, j, cPreviousTrans, cTangent, afTexCoords, cTrans, cNormal1, cPos, afColor, cPos2, cNormal2, cPos1, cNormal, fS, cBinormal, vRunning, fLength, pThisCoord, pPrevCoord ...
void B1FrondBuilder::BuildExtrusionVertices(FrondInput* frond)
{
    if (geometry && configuration)
    {
        ConstructVec3Vector_Class positions3;
        ConstructVec3Vector_Class normals;
        BuildProfileVectors(frond, positions3, normals);
        frond->stride = positions3.size();
        frond->start = geometry->GetVertex();
        for (unsigned int guide = 0; guide < frond->size(); ++guide)
        {
            float along = guide / (frond->size() - 1.0);
            for (unsigned int vertex = 0; vertex < frond->stride; ++vertex)
            {
                float across_2 = vertex / (frond->stride - 1.0);
                FloatMatrix3 current2X = (*(FloatMatrix3*)&(*frond)[guide].rotation);
                FloatMatrix3 previousA = guide ? (*(FloatMatrix3*)&(*frond)[guide - 1].rotation) : current2X;
                current2X.RotateAboutXAxis(frond->angle);
                previousA.RotateAboutXAxis(frond->angle);
                CVec3 point7 = positions3[vertex].TransformByMatrix(current2X);
                CVec3 priority_2 = positions3[vertex].TransformByMatrix(previousA);
                CVec3 midPoint =
                    (*(CVec3*)&(*frond)[guide]).AddVector(point7.AddVector(priority_2).ScaleSwizzled(0.5f));
                CVec3 tangentsB = point7.AddVector(priority_2);
                tangentsB.CVec3_Normalize();
                geometry->AddVertexCoord(midPoint);
                TexCoord uvB;
                uvB.u = across_2;
                uvB.v = along;
                geometry->CIndexedGeometry_AddVertexTexCoord0(uvB, (unsigned short)frond->layer);
                CVec3 normal_0 = normals[vertex].TransformByMatrix(current2X);
                CVec3 priorNormal = normals[vertex].TransformByMatrix(previousA);
                CVec3 localA = normal_0.AddVector(priorNormal).ScaleSwizzled(0.5f);
                localA.CVec3_Normalize();
                Color4 colorSlot5;
                colorSlot5.r = colorSlot5.g = colorSlot5.b = colorSlot5.a = 1.0f;
                geometry->AddVertexColor(colorSlot5);
                geometry->CIndexedGeometry_AddVertexNormal(localA);
                geometry->AddVertexTangent(tangentsB);
                CVec3 binormalVal = localA.Cross_fnv(tangentsB);
                binormalVal.CVec3_Normalize();
                geometry->AddVertexBinormal(binormalVal);
                if (geometry->HasWind())
                    geometry->AppendInvertedValueAndDispatchIndex(frond->GetElementAddress38(guide)->scale, frond->GetElementAddress38(guide)->material);
                geometry->AdvanceVertex();
            }
        }
        std_vector_float_std_allocator_float_View local2;
        ConstructEmptyIntVector_Class cumulativeLengths;
        for (unsigned int column = 0; column < frond->stride; ++column)
        {
            float total = 0.0f;
            std_vector_float_std_allocator_float_View cumulative;
            cumulative.PushBack(0.0f);
            for (unsigned int row = 1; row < frond->size(); ++row)
            {
                unsigned int indexA6 = frond->start + row * frond->stride + column;
                unsigned int priorIndex8 = frond->start + (row - 1) * frond->stride + column;
                float* coordinates = geometry->CIndexedGeometry_GetVertexCoord(indexA6);
                float* local7 = geometry->CIndexedGeometry_GetVertexCoord(priorIndex8);
                DistancePoint point21(coordinates[0], coordinates[1], coordinates[2]);
                DistancePoint priorVal(local7[0], local7[1], local7[2]);
                total += point21.CVec3_Distance(priorVal);
                cumulative.PushBack(total);
            }
            cumulativeLengths.AppendElementWithGrowth(cumulative);
            local2.PushBack(total);
        }
        for (unsigned int column = 0; column < frond->stride; ++column)
        {
            for (unsigned int row = 1; row < frond->size(); ++row)
            {
                unsigned short index4 = frond->start + row * frond->stride + column;
                geometry->SelectVertex(index4);
                float* original4 = geometry->GetDoubledIndexElementChecked(index4);
                TexCoord uv3;
                uv3.u = original4[0];
                static const float textureScale = 0.999f;
                uv3.v = *cumulativeLengths.GetElementAtStride24(column).GetElementPointerChecked(row) / *local2.GetElementPointerChecked(column) *
                        textureScale;
                geometry->CIndexedGeometry_AddVertexTexCoord0(uv3, (unsigned short)frond->layer);
                geometry->AdvanceVertex();
            }
        }
    }
}

struct TreeElemQ
{
    int a, b, c, d, e, f;
};
struct AssignPointVector_VecTE
{
    int x0, x1, x2, x3, x4, x5;
    AssignPointVector_VecTE& AssignPointVector(const AssignPointVector_VecTE& that);
};
struct AssignVectorContents_VecPI
{
    int x0, x1, x2, x3, x4, x5;
    AssignVectorContents_VecPI& AssignVectorContents(const AssignVectorContents_VecPI& that);
};
static __forceinline void DeadN()
{
    int aiD[102];
}
struct AssignFrondData_Class
{
    float f00;
    float f04;
    float f08;
    AssignPointVector_VecTE m0c;
    AssignPointVector_VecTE m24;
    AssignVectorContents_VecPI m3c;
    AssignPointVector_VecTE m54;
    AssignPointVector_VecTE m6c;
    AssignFrondData_Class& AssignFrondData(const AssignFrondData_Class& that);
};

// @fnv 0x00b1c7a0
// src: GUESS 0x00b1c7a0 (confidence: medium)
// pdb: std::vector<std::vector<SFrondGuide,std::allocator<SFrondGuide> >,std::allocator<std::vector<SFrondGuide,std::allocator<SFrondGuide> > > >::push_back | FrondEngine.obj | retail, object-file run extension, low
// pdb note: debug build links it to CIdvBezierSpline::operator=
// pdb params: _Val
// pdb locals: _Idx
AssignFrondData_Class& AssignFrondData_Class::AssignFrondData(const AssignFrondData_Class& that)
{
    DeadN();
    f00 = that.f00;
    f04 = that.f04;
    f08 = that.f08;
    m0c.AssignPointVector(that.m0c);
    m24.AssignPointVector(that.m24);
    m3c.AssignVectorContents(that.m3c);
    m54.AssignPointVector(that.m54);
    m6c.AssignPointVector(that.m6c);
    return *this;
}

namespace frondlod {
struct CIdvRandom_GlobalObject
{
    CIdvRandom_GlobalObject();
    ~CIdvRandom_GlobalObject();
    float GetUniform(float, float);
};
typedef SFrondGuideEntry Entry;
template <class T> struct LodIterator : dtorb181::GvConstIterator<T>
{
    typedef dtorb181::GvConstIterator<T> Base;
    LodIterator(T* ptr, const dtorb181::GvContainer* cont) : Base(ptr, cont)
    {}
    LodIterator& operator+=(int n)
    {
        (*(Base*)this) += n;
        return *this;
    }
    LodIterator operator+(int n) const
    {
        LodIterator tmp = *this;
        return tmp += n;
    }
    int operator-(const Base& right) const
    {
        return *(Base*)this - right;
    }
    T* raw() const
    {
        return this->_Myptr;
    }
};
typedef LodIterator<Entry> Iter;
typedef dtorb181::GvConstIterator<Entry> ConstIter;
template <class T> struct LodAuxBase : dtorb181::GvContainer
{
    dtorb181::GvAlloc<dtorb181::GvAuxCont> _Alaux;
    explicit LodAuxBase(dtorb181::GvAlloc<T> al) : _Alaux(al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) dtorb181::GvAuxCont(this);
    }
    __declspec(noinline) ~LodAuxBase()
    {
        dtorb181::GvAuxCont* owned = _Myownedaux;
        owned->~GvAuxCont();
        _Alaux.deallocate(owned, 1);
    }
};
template <class T> struct LodVectorVal : LodAuxBase<T>
{
    dtorb181::GvAlloc<T> _Alval;
    LodVectorVal(dtorb181::GvAlloc<T> al = dtorb181::GvAlloc<T>()) : LodAuxBase<T>(al), _Alval(al)
    {}
};
template <class T> struct LodVector : LodVectorVal<T>
{
    typedef LodIterator<T> iterator;
    typedef dtorb181::GvConstIterator<T> const_iterator;
    T *_Myfirst, *_Mylast, *_Myend;
    LodVector() : LodVectorVal<T>()
    {
        _Buy(0);
    }
    ~LodVector()
    {
        _Tidy();
    }
    unsigned size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    unsigned max_size() const
    {
        return this->_Alval.max_size();
    }
    T& operator[](unsigned pos)
    {
        if (!(pos < size()))
            ::InvalidParameterNoInfoS_00ec7c56();
        return _Myfirst[pos];
    }
    iterator begin()
    {
        return iterator(_Myfirst, this);
    }
    iterator end()
    {
        return iterator(_Mylast, this);
    }
    iterator _Make_iter(const_iterator where) const
    {
        return iterator(where._Myptr, this);
    }
    bool _Buy(unsigned n)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (n == 0)
            return false;
        else if (max_size() < n)
            _Xlen();
        else
        {
            _Myfirst = this->_Alval.allocate(n);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + n;
        }
        return true;
    }
    static void _Xlen();
    void _Destroy(T* first, T* last)
    {
        dtorb181::GvDestroyRange(first, last, this->_Alval);
    }
    void _Tidy()
    {
        T* last = _Mylast;
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, last);
            this->_Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
    T* _Ufill(T* ptr, unsigned n, const T& val)
    {
        dtorb181::GvUncheckedFillN(ptr, n, val, this->_Alval);
        return ptr + n;
    }
    void _Insert_n(const_iterator where, unsigned n, const T& val);
    iterator insert(const_iterator where, const T& val)
    {
        unsigned off = size() == 0 ? 0 : where - begin();
        _Insert_n(where, 1, val);
        return begin() + off;
    }
    void push_back(const T& val)
    {
        if (size() < capacity())
            _Mylast = _Ufill(_Mylast, 1, val);
        else
            insert(end(), val);
    }
    iterator erase(const_iterator where)
    {
        T* first = where._Myptr;
        dtorb181::GvUncheckedCopy(first + 1, _Mylast, first);
        _Destroy(_Mylast - 1, _Mylast);
        --_Mylast;
        return _Make_iter(where);
    }
};
typedef LodVector<Entry> Vector;
typedef LodVector<Vector> OutputVector;
struct Compare
{
    bool operator()(const Entry& a, const Entry& b) const
    {
        return a.f2c > b.f2c;
    }
};
__forceinline Entry* checkedBase(Iter& it, BaseTag_frondengine)
{
    return it.raw();
}
__forceinline Entry* checkedBase(Iter& it)
{
    BaseTag_frondengine tag;
    return checkedBase(it, tag);
}
void __cdecl Range_SortWithHeapFallback(Entry*, Entry*, int, Compare);
__forceinline void sortRange(Iter first, Iter last, Compare comp)
{
    Range_SortWithHeapFallback(checkedBase(first), checkedBase(last), last - first, comp);
}
__forceinline float interpolate(float start, float end, float ratio)
{
    return start + (end - start) * ratio;
}
struct Processor
{
    int i0, i4;
    Vector entries;
    OutputVector output;
    int i38, i3c, i40, i44, i48, i4c, i50, i54, i58, i5c, i60, i64;
    unsigned count;
    float low, high, randomness, cutoff;
    void CFrondEngine_BuildGuideLods();
};

// @fnv 0x00b1c850
// src: XBOX_RETAIL_PDB 0x00b1c850
// pdb: CFrondEngine::BuildGuideLods | FrondEngine.obj | retail, upstream name already matches, high
// pdb locals: fTotalArea, fSavePercent, fLargestArea, cRandom, vSavedFronds, fSquaredArea, i, fArea, fFuzziness, fOneMinusFuzziness, fPercent, fTargetVolume, fLodArea, vLodLevel, j
void Processor::CFrondEngine_BuildGuideLods()
{
    float sum;
    sum = 0.0f;
    float fraction;
    fraction = 0.0f;
    for (unsigned i = 0; i < entries.size(); ++i)
    {
        sum += entries[i].f28;
        if (entries[i].f28 > fraction)
            fraction = entries[i].f28;
    }
    float kIter;
    kIter = fraction * fraction;
    CIdvRandom_GlobalObject threshold;
    float maximum;
    maximum = 1.0f - cutoff;
    Vector tmp;
    for (unsigned j = 0; j < entries.size(); ++j)
    {
        float s;
        s = entries[j].f28;
        if (s > fraction * maximum)
        {
            tmp.push_back(entries[j]);
            entries.erase(entries.begin() + j);
            --j;
        }
        else
        {
            float removed;
            removed = threshold.GetUniform(0.0f, randomness);
            float v;
            v = 1.0f - removed;
            s = v * s + removed * kIter;
            entries[j].f2c = s;
        }
    }
    sortRange(entries.begin(), entries.end(), Compare());
    sortRange(tmp.begin(), tmp.end(), Compare());
    for (unsigned k = 0; k < tmp.size(); ++k)
        entries.insert(entries.begin(), tmp[k]);
    for (unsigned level = 0; level < count; ++level)
    {
        float rng;
        if (count == 1)
            rng = low;
        else
            rng = interpolate(low, high, (float)level / (float)(count - 1));
        float inverse;
        inverse = rng * sum;
        float n;
        n = 0.0f;
        Vector square;
        if (inverse > 0.0)
        {
            for (unsigned m = 0; m < entries.size() && n <= inverse; ++m)
            {
                n += entries[m].f28;
                square.push_back(entries[m]);
            }
        }
        output.push_back(square);
    }
}

}

namespace fnv_PushBackGuideVertex {
typedef dtorb181::GvElemV AppendGuide;
typedef dtorb181::GvConstIterator<AppendGuide> AppendConstIterator;
typedef dtorb181::GvIterator<AppendGuide> AppendIterator;
typedef dtorb181::GvAlloc<AppendGuide> AppendAllocator;
void __cdecl CopyObjects(AppendGuide*, unsigned int, const AppendGuide&, AppendAllocator&, dtorb181::GvNonscalarTag,
                          dtorb181::GvRangeCheckedTag);
inline void AppendFill(AppendGuide* first, unsigned int count, const AppendGuide& value, AppendAllocator& allocator)
{
    CopyObjects(first, count, value, allocator, dtorb181::GvPtrCat(first, first), dtorb181::GvRangeCheckedTag());
}
struct AppendGuideVector : dtorb181::GvVector<AppendGuide>
{
    AppendGuide* _Ufill(AppendGuide* ptr, unsigned int count, const AppendGuide& value)
    {
        AppendFill(ptr, count, value, this->_Alval);
        return ptr + count;
    }
// src: GUESS 0x00b1e840 (confidence: low)
    AppendIterator InsertGuideVertex(AppendConstIterator where, const AppendGuide& value)
    {
        unsigned int offset = size() == 0 ? 0 : where - begin();
        _Insert_n(where, 1, value);
        return begin() + offset;
    }
    void PushBackGuideVertex(const AppendGuide& value);
};
// @fnv 0x00b1d980
// src: GUESS 0x00b1d980 (confidence: high)
void AppendGuideVector::PushBackGuideVertex(const AppendGuide& value)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, value);
    else
        InsertGuideVertex(end(), value);
}
}  // namespace fnv_PushBackGuideVertex

struct FrondInsertIterator : dtorb181::GvConstIterator<ElemX23460>
{
    FrondInsertIterator(ElemX23460* ptr, const dtorb181::GvContainer* container)
        : dtorb181::GvConstIterator<ElemX23460>(ptr, container)
    {}

// src: GUESS 0x00b23460 (confidence: low)
    FrondInsertIterator& AdvanceGuideVertexIterator(int offset)
    {
        if (!this->_Has_container())
            ::InvalidParameterNoInfoS_00ec7c56();
        if (!(_Myptr + offset <= ((dtorb181::GvVector<ElemX23460>*)this->_Getmycont())->_Mylast &&
              _Myptr + offset >= ((dtorb181::GvVector<ElemX23460>*)this->_Getmycont())->_Myfirst))
            ::InvalidParameterNoInfoS_00ec7c56();
        _Myptr += offset;
        return *this;
    }

    FrondInsertIterator& operator+=(int offset)
    {
        AdvanceGuideVertexIterator(offset);
        return *this;
    }

    FrondInsertIterator operator+(int offset) const
    {
        FrondInsertIterator result = *this;
        return result += offset;
    }
};

struct FrondInsertVector : dtorb181::GvVector<ElemX23460>
{
    FrondInsertIterator begin()
    {
        return FrondInsertIterator(_Myfirst, this);
    }
    void InsertFillElements(dtorb181::GvConstIterator<ElemX23460> where, unsigned int count, const ElemX23460& value);
    FrondInsertIterator insert_00b1dc50(dtorb181::GvConstIterator<ElemX23460> where, const ElemX23460& value);
};

// @fnv 0x00b1dc50
// src: GUESS 0x00b1dc50 (confidence: low)
// pdb: std::vector<SFrondGuide,std::allocator<SFrondGuide> >::push_back | FrondEngine.obj | debug, object-file run extension, low
// pdb params: _Val
// pdb locals: _Idx
FrondInsertIterator FrondInsertVector::insert_00b1dc50(dtorb181::GvConstIterator<ElemX23460> where,
                                                    const ElemX23460& value)
{
    unsigned int offset = size() == 0 ? 0 : where - begin();
    InsertFillElements(where, 1, value);
    return begin() + offset;
}

struct ScratchFrame_Item;

struct PxB1de20;
struct CtB1de20
{
    PxB1de20* _Myownedaux;
};
struct PxB1de20
{
    const CtB1de20* _Mycontainer;
    const CtB1de20* _Getmycont() const
    {
        return _Mycontainer;
    }
};
struct VecB1de20;
struct ItBaseB1de20
{
    PxB1de20* _Myaux;
    ItBaseB1de20() : _Myaux(0)
    {}
    void _Set_container(const CtB1de20* _Pvector)
    {
        _Myaux = _Pvector->_Myownedaux;
    }
};
struct ItCB1de20 : ItBaseB1de20
{
    ScratchFrame_Item** _Myptr;
    inline ItCB1de20(ScratchFrame_Item** _Ptr, const CtB1de20* _Pvector);
};
struct ItB1de20 : ItCB1de20
{
    ItB1de20(ScratchFrame_Item** _Ptr, const CtB1de20* _Pvector) : ItCB1de20(_Ptr, _Pvector)
    {}
};
struct VecB1de20 : CtB1de20
{
    int _Alaux;
    int _Alval;
    ScratchFrame_Item** _Myfirst;
    ScratchFrame_Item** _Mylast;
    ScratchFrame_Item** _Myend;
    ItB1de20 begin()
    {
        return ItB1de20(_Myfirst, this);
    }
    ItB1de20 end()
    {
        return ItB1de20(_Mylast, this);
    }
    ItB1de20 EraseGuideRange(ItCB1de20 _First, ItCB1de20 _Last);
    void ScratchFrame_00b1de20();
};
inline ItCB1de20::ItCB1de20(ScratchFrame_Item** _Ptr, const CtB1de20* _Pvector)
{
    if (!(_Pvector != 0 && ((VecB1de20*)_Pvector)->_Myfirst <= _Ptr && _Ptr <= ((VecB1de20*)_Pvector)->_Mylast))
        ::InvalidParameterNoInfoS_00ec7c56();
    this->_Set_container(_Pvector);
    _Myptr = _Ptr;
}

inline void ScratchFrame_00b1de20_2()
{
    int unused[30];
}

// @fnv 0x00b1de20
// src: GUESS 0x00b1de20 (confidence: low)
// pdb: std::vector<SFrondGuide,std::allocator<SFrondGuide> >::clear | FrondEngine.obj | debug, object-file run extension, low
void VecB1de20::ScratchFrame_00b1de20()
{
    EraseGuideRange(begin(), end());
    ScratchFrame_00b1de20_2();
}

namespace fnv_PushBackTexInfo {
struct PushBackPoint_ElQ
{
    int m[11];
};
struct PushBackPoint_AlQ
{
};
struct PushBackPoint_CatQ
{
};
struct PushBackPoint_TagQ
{
};
struct PushBackPoint_ElQ;
inline PushBackPoint_CatQ PushBackPoint_00ab9bc0(PushBackPoint_ElQ*&, PushBackPoint_ElQ*&)
{
    PushBackPoint_CatQ c;
    return c;
}
void __cdecl UninitializedFillVectors(PushBackPoint_ElQ* _First, unsigned int _Count, const PushBackPoint_ElQ& _Val, PushBackPoint_AlQ& _Al, PushBackPoint_CatQ,
                          PushBackPoint_TagQ);
inline void PushBackPoint_00ab9bc0_2(PushBackPoint_ElQ* _First, unsigned int _Count, const PushBackPoint_ElQ& _Val, PushBackPoint_AlQ& _Al)
{
    UninitializedFillVectors(_First, _Count, _Val, _Al, PushBackPoint_00ab9bc0(_First, _First), PushBackPoint_TagQ());
}
struct PushBackPoint_VecQ;
struct PushBackPoint_CItQ
{
    void* _Myaux;
    PushBackPoint_ElQ* _Myptr;
    PushBackPoint_CItQ()
    {}
    PushBackPoint_CItQ(PushBackPoint_ElQ* _Ptr, const PushBackPoint_VecQ* _Pvector);
};
struct PushBackPoint_ItQ : PushBackPoint_CItQ
{
    PushBackPoint_ItQ()
    {}
    PushBackPoint_ItQ(PushBackPoint_ElQ* _Ptr, const PushBackPoint_VecQ* _Pvector) : PushBackPoint_CItQ(_Ptr, _Pvector)
    {}
};
struct PushBackPoint_VecQ
{
    void* _Myownedaux;
    int m04;
    PushBackPoint_AlQ _Alval;
    char p09[3];
    PushBackPoint_ElQ* _Myfirst;
    PushBackPoint_ElQ* _Mylast;
    PushBackPoint_ElQ* _Myend;
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int capacity() const
    {
        return _Myfirst == 0 ? 0 : _Myend - _Myfirst;
    }
    PushBackPoint_ItQ end()
    {
        return PushBackPoint_ItQ(_Mylast, this);
    }
    PushBackPoint_ElQ* _Ufill(PushBackPoint_ElQ* _Ptr, unsigned int _Count, const PushBackPoint_ElQ& _Val)
    {
        PushBackPoint_00ab9bc0_2(_Ptr, _Count, _Val, _Alval);
        return _Ptr + _Count;
    }
    PushBackPoint_ItQ InsertTexInfo(PushBackPoint_CItQ _Where, const PushBackPoint_ElQ& _Val);
    void PushBackTexInfo(const PushBackPoint_ElQ& _Val);
};
inline PushBackPoint_CItQ::PushBackPoint_CItQ(PushBackPoint_ElQ* _Ptr, const PushBackPoint_VecQ* _Pvector) : _Myaux(0)
{
    if (!(_Pvector != 0 && _Pvector->_Myfirst <= _Ptr && _Ptr <= _Pvector->_Mylast))
        ::InvalidParameterNoInfoS_00ec7c56();
    _Myaux = _Pvector->_Myownedaux;
    _Myptr = _Ptr;
}
inline void PushBackPoint()
{
    int d0;
    int d1;
    int d2;
    int d3;
    int d4;
    int d5;
    int d6;
    int d7;
    int d8;
    int d9;
    int d10;
}
// @fnv 0x00b1e1e0
// src: GUESS 0x00b1e1e0 (confidence: medium)
void PushBackPoint_VecQ::PushBackTexInfo(const PushBackPoint_ElQ& _Val)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, _Val);
    else
    {
        InsertTexInfo(end(), _Val);
        PushBackPoint();
    }
}
}  // namespace fnv_PushBackTexInfo

struct AppendElement
{
    int value00, value04, value08, value0c, value10, value14;
};
void __cdecl UninitializedFillElements(AppendElement*, unsigned int, const AppendElement&, dtorb181::GvAlloc<AppendElement>&,
                          dtorb181::GvNonscalarTag, dtorb181::GvRangeCheckedTag);
inline void AppendFill(AppendElement* first, unsigned int count, const AppendElement& value,
                       dtorb181::GvAlloc<AppendElement>& allocator)
{
    UninitializedFillElements(first, count, value, allocator, dtorb181::GvPtrCat(first, first), dtorb181::GvRangeCheckedTag());
}
struct AppendVector : dtorb181::GvVector<AppendElement>
{
    AppendElement* _Ufill(AppendElement* first, unsigned int count, const AppendElement& value)
    {
        AppendFill(first, count, value, _Alval);
        return first + count;
    }
// src: GUESS 0x00b1fd50 (confidence: low)
    dtorb181::GvIterator<AppendElement> InsertAppendElement(dtorb181::GvConstIterator<AppendElement> where,
                                                     const AppendElement& value)
    {
        unsigned int offset = size() == 0 ? 0 : where - begin();
        _Insert_n(where, 1, value);
        return begin() + offset;
    }
    void AppendElementWithGrowth(const AppendElement& value);
};
// @fnv 0x00b1e640
// src: GUESS 0x00b1e640 (confidence: medium)
void AppendVector::AppendElementWithGrowth(const AppendElement& value)
{
    if (size() < capacity())
        _Mylast = _Ufill(_Mylast, 1, value);
    else
        InsertAppendElement(end(), value);
}

SFrondGuideEntry* __cdecl CopyElementRange_00b23760(SFrondGuideEntry* _First, SFrondGuideEntry* _Last, SFrondGuideEntry* _Dest);

class Compare_IterQ : public _Vector_iteratorS<SFrondGuideEntry>
{
  public:
    bool Compare_00b16830(const _Vector_const_iteratorS<SFrondGuideEntry>& _Right) const;
};

static __forceinline void DeadQ()
{
    int aiD[25];
}

// A checked STL-style frond-guide container (begin/end/capacity), unlike the SIMD math Vector.
struct FrondGuideEraseContainer : vectorS<SFrondGuideEntry>
{
    iterator EraseGuideRange(const_iterator _First_arg, const_iterator _Last_arg);
    void __thiscall DestroyFrondVertexRange_Class(SFrondGuideEntry* a, SFrondGuideEntry* b);
};

// @fnv 0x00b1ea20
// src: GUESS 0x00b1ea20 (confidence: high)
FrondGuideEraseContainer::iterator FrondGuideEraseContainer::EraseGuideRange(const_iterator _First_arg, const_iterator _Last_arg)
{
    iterator _First = _Make_iter(_First_arg);
    DeadQ();
    iterator _Last = _Make_iter(_Last_arg);

    if (((Compare_IterQ*)&_First)->Compare_00b16830(_Last))
    {
        pointer _Ptr = CopyElementRange_00b23760(_Last._Myptr, _Mylast, _First._Myptr);
        DestroyFrondVertexRange_Class(_Ptr, _Mylast);
        _Mylast = _Ptr;
    }
    return (_First);
}

namespace fnv_InsertFrondElement {
struct FrondInsertVector;
struct FrondInsertConstIterator : dtorb181::GvIterBase
{
    ElemX16890* _Myptr;
    FrondInsertConstIterator()
    {}
    FrondInsertConstIterator(ElemX16890* _Ptr, const FrondInsertVector* _Pvector);
// src: GUESS 0x00b16890 (confidence: low)
    FrondInsertConstIterator& AdvanceInsertIterator(int _Off)
    {
        if (!this->_Has_container())
            ::InvalidParameterNoInfoS_00ec7c56();
        if (!(_Myptr + _Off <= ((const dtorb181::GvVector<ElemX16890>*)this->_Getmycont())->_Mylast &&
              _Myptr + _Off >= ((const dtorb181::GvVector<ElemX16890>*)this->_Getmycont())->_Myfirst))
            ::InvalidParameterNoInfoS_00ec7c56();
        _Myptr += _Off;
        return *this;
    }
    int operator-(const FrondInsertConstIterator& _Right) const
    {
        if (!(this->_Has_container() && this->_Same_container(_Right)))
            ::InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - _Right._Myptr;
    }
};
struct FrondInsertIterator : FrondInsertConstIterator
{
    FrondInsertIterator()
    {}
    FrondInsertIterator(ElemX16890* _Ptr, const FrondInsertVector* _Pvector) : FrondInsertConstIterator(_Ptr, _Pvector)
    {}
    FrondInsertIterator& operator+=(int _Off)
    {
        AdvanceInsertIterator(_Off);
        return *this;
    }
    FrondInsertIterator operator+(int _Off) const
    {
        FrondInsertIterator _Tmp = *this;
        return (_Tmp += _Off);
    }
};
struct FrondInsertVector : dtorb181::GvVector<ElemX16890>
{
    FrondInsertIterator begin()
    {
        return FrondInsertIterator(_Myfirst, this);
    }
    void InsertFilledElements(FrondInsertConstIterator _Where, unsigned int _Count, const ElemX16890& _Val);
    FrondInsertIterator InsertFrondElement(FrondInsertConstIterator _Where, const ElemX16890& _Val);
};
inline FrondInsertConstIterator::FrondInsertConstIterator(ElemX16890* _Ptr, const FrondInsertVector* _Pvector)
{
    if (!(_Pvector != 0 && _Pvector->_Myfirst <= _Ptr && _Ptr <= _Pvector->_Mylast))
        ::InvalidParameterNoInfoS_00ec7c56();
    this->_Set_container(_Pvector);
    _Myptr = _Ptr;
}
// @fnv 0x00b1f460
// src: GUESS 0x00b1f460 (confidence: medium)
FrondInsertIterator FrondInsertVector::InsertFrondElement(FrondInsertConstIterator _Where, const ElemX16890& _Val)
{
    unsigned int _Off = size() == 0 ? 0 : _Where - begin();
    InsertFilledElements(_Where, 1, _Val);
    return begin() + _Off;
}
}  // namespace fnv_InsertFrondElement

struct InsertConstIterator24 : dtorb181::GvIterBase
{
    ElemX16890* _Myptr;
    InsertConstIterator24(ElemX16890* pointer, const dtorb181::GvContainer* container)
    {
        if (!(container != 0 && ((dtorb181::GvVector<ElemX16890>*)container)->_Myfirst <= pointer &&
              pointer <= ((dtorb181::GvVector<ElemX16890>*)container)->_Mylast))
            ::InvalidParameterNoInfoS_00ec7c56();
        _Set_container(container);
        _Myptr = pointer;
    }
    int operator-(const InsertConstIterator24& other) const
    {
        if (!(_Has_container() && _Same_container(other)))
            ::InvalidParameterNoInfoS_00ec7c56();
        return _Myptr - other._Myptr;
    }
// src: GUESS 0x00b16890 (confidence: low)
    InsertConstIterator24& AdvanceInsertIterator(int offset)
    {
        if (!_Has_container())
            ::InvalidParameterNoInfoS_00ec7c56();
        if (!(_Myptr + offset <= ((dtorb181::GvVector<ElemX16890>*)_Getmycont())->_Mylast &&
              _Myptr + offset >= ((dtorb181::GvVector<ElemX16890>*)_Getmycont())->_Myfirst))
            ::InvalidParameterNoInfoS_00ec7c56();
        _Myptr += offset;
        return *this;
    }
};
struct InsertIterator24 : InsertConstIterator24
{
    InsertIterator24(ElemX16890* pointer, const dtorb181::GvContainer* container)
        : InsertConstIterator24(pointer, container)
    {}
    InsertIterator24& operator+=(int offset)
    {
        (*(InsertConstIterator24*)this).AdvanceInsertIterator(offset);
        return *this;
    }
    InsertIterator24 operator+(int offset) const
    {
        InsertIterator24 result = *this;
        return result += offset;
    }
};
struct InsertVector24 : dtorb181::GvVector<ElemX16890>
{
    InsertIterator24 begin()
    {
        return InsertIterator24(_Myfirst, this);
    }
    void InsertFilledElements(InsertConstIterator24 where, unsigned int count, const ElemX16890& value);
    InsertIterator24 InsertAppendElement(InsertConstIterator24 where, const ElemX16890& value);
};
// @fnv 0x00b1fd50
// src: GUESS 0x00b1fd50 (confidence: medium)
InsertIterator24 InsertVector24::InsertAppendElement(InsertConstIterator24 where, const ElemX16890& value)
{
    unsigned int offset = size() == 0 ? 0 : where - begin();
    InsertFilledElements(where, 1, value);
    return begin() + offset;
}

namespace CopyConstructElementVector_rework {
void InvalidParameterNoInfoS_00ec7c56();
void __stdcall __CxxThrowException_00ec7894(void*, void*);
struct ElQ_b200
{
    char b[0x38];
};
struct AlQ_b2002_b200
{
    AlQ_b2002_b200()
    {}
};
struct AlQ_b200
{
    AlQ_b200()
    {}
    AlQ_b200(const AlQ_b200&)
    {}
    AlQ_b200(const AlQ_b2002_b200& o)
    {
        const AlQ_b2002_b200* p = &o;
    }
};
inline AlQ_b200 MkAl_b200(const AlQ_b200& a)
{
    return a;
}
inline const AlQ_b200& Cp_b200(const AlQ_b200& a)
{
    return a;
}
struct TagQ_b200
{
};
struct CatQ_b200
{
};
struct CopyConstructElementVector_Class;
struct ConstructContainerProxy_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    AlQ_b200 m_al;
    ElQ_b200* m_pHeadNode;
    ElQ_b200* m_last;
    ElQ_b200* m_kRayEnd;
    ConstructContainerProxy_Class(AlQ_b200 al);
    ~ConstructContainerProxy_Class();
};
struct ProxQ_b200
{
    CopyConstructElementVector_Class* p;
};
struct CItQ_b200
{
    ProxQ_b200* m_cont;
    ElQ_b200* m_ptr;
    CItQ_b200(ElQ_b200* p, const CopyConstructElementVector_Class* c);
};
ElQ_b200* __cdecl CopyConstructRangeWithRollback(ElQ_b200* f, ElQ_b200* l, ElQ_b200* d, AlQ_b200& al, CatQ_b200 c, TagQ_b200 b);
inline void DeadA_b200()
{
    int a0;
    int a1;
    int a2;
    int a3;
    int a4;
    int a5;
    int a6;
    int a7;
    int a8;
    int a9;
    int a10;
    int a11;
    int a12;
    int a13;
    int a14;
    int a15;
    int a16;
    int a17;
    int a18;
    int a19;
    int a20;
}
inline void DeadB_b200()
{
    int b0;
    int b1;
    int b2;
    int b3;
    int b4;
    int b5;
    int b6;
    int b7;
}
inline void DeadM_b200()
{
    int m0;
}
inline CatQ_b200 PtrCat_b200(CItQ_b200&, ElQ_b200*&)
{
    CatQ_b200 c;
    return c;
}
inline ElQ_b200* CBase_b200(CItQ_b200& i)
{
    return i.m_ptr;
}
inline ElQ_b200* CBase_b200F_b200(CItQ_b200& i)
{
    int m0;
    return i.m_ptr;
}
struct MidQ_b200 : ConstructContainerProxy_Class
{
    MidQ_b200(AlQ_b200 a) : ConstructContainerProxy_Class(a)
    {}
};
struct CopyConstructElementVector_Class : MidQ_b200
{
    CopyConstructElementVector_Class(const CopyConstructElementVector_Class& r);
    bool _Buy(unsigned int n);
    void _Tidy();
    unsigned int size() const
    {
        return m_last - m_pHeadNode;
    }
    CItQ_b200 begin() const
    {
        return CItQ_b200(m_pHeadNode, this);
    }
    CItQ_b200 end() const
    {
        return CItQ_b200(m_last, this);
    }
    ElQ_b200* UCopy_b200(CItQ_b200 f, CItQ_b200 l, ElQ_b200* d)
    {
        return UninitCopy_b200(f, l, d, m_al);
    }
    ElQ_b200* UninitCopy_b200(CItQ_b200 f, CItQ_b200 l, ElQ_b200* d, AlQ_b200& al)
    {
        return CopyConstructRangeWithRollback(CBase_b200F_b200(f), CBase_b200(l), d, al, PtrCat_b200(f, d), TagQ_b200());
    }
};
inline CItQ_b200::CItQ_b200(ElQ_b200* p, const CopyConstructElementVector_Class* c)
{
    m_cont = 0;
    if (c == 0 || c->m_pHeadNode > p || p > c->m_last)
        InvalidParameterNoInfoS_00ec7c56();
    m_cont = *(ProxQ_b200**)c;
    m_ptr = p;
}
// @fnv 0x00b200f0
// src: GUESS 0x00b200f0 (confidence: high)
CopyConstructElementVector_Class::CopyConstructElementVector_Class(const CopyConstructElementVector_Class& r) : MidQ_b200(AlQ_b200())
{
    if (_Buy(r.size()))
    {
        DeadA_b200();
        try
        {
            m_last = UCopy_b200(r.begin(), r.end(), m_pHeadNode);
            DeadB_b200();
        }
        catch (...)
        {
            _Tidy();
            __CxxThrowException_00ec7894(0, 0);
        }
    }
}

}

struct TagR
{
};
struct PtrCatR
{
};
struct VBR
{
    void* p;
    ~VBR();
};
struct ElR : VBR
{
    int i4;
    int i8;
    int* a;
    int* b;
    int* c;
    int pad[8];
    ElR(const ElR&);
    ~ElR();
};
struct AlR
{
    AlR()
    {}
    AlR(const AlR&)
    {}
};
ElR* __cdecl UninitializedCopyElements(ElR* f, ElR* l, ElR* d, AlR& al, PtrCatR, TagR);
struct AuxQ;
struct ConstructContainerProxy_Class
{
    AuxQ* m_iWordAt00;
    int m_iWordAt04;
    AlR m_al;
    ConstructContainerProxy_Class(AlR al);
    ~ConstructContainerProxy_Class();
};
struct CItQ
{
    AuxQ* m_cont;
    const ElR* m_ptr;
    CItQ(const ElR* p, const ConstructContainerProxy_Class* c)
    {
        m_cont = 0;
        if (c == 0 || ((ElR**)c)[3] > p || p > ((ElR**)c)[4])
            ::InvalidParameterNoInfoS_00ec7c56();
        m_cont = c->m_iWordAt00;
        m_ptr = p;
    }
};
inline const ElR* Checked_base(const CItQ& it)
{
    return it.m_ptr;
}
inline const ElR* Checked_base2(const CItQ& it)
{
    int iActionIndex;
    return it.m_ptr;
}
inline void Dead21Q()
{
    int a[21];
}
inline void Dead15Q()
{
    int a[15];
}
inline PtrCatR Ptr_cat(const CItQ&, ElR*&)
{
    PtrCatR c;
    return c;
}
inline ElR* Unchecked_uninitialized_copy(CItQ f, CItQ l, ElR* d, AlR& al)
{
    return UninitializedCopyElements((ElR*)Checked_base2(f), (ElR*)Checked_base(l), d, al, Ptr_cat(f, d), TagR());
}
struct MidQ : ConstructContainerProxy_Class
{
    ElR* m_pHeadNode;
    ElR* m_last;
    ElR* m_kRayEnd;
    MidQ(AlR al) : ConstructContainerProxy_Class(al)
    {}
    unsigned size() const
    {
        return m_last - m_pHeadNode;
    }
    CItQ begin() const
    {
        return CItQ(m_pHeadNode, this);
    }
    CItQ end() const
    {
        return CItQ(m_last, this);
    }
    ElR* _Ucopy(CItQ f, CItQ l, ElR* p)
    {
        return Unchecked_uninitialized_copy(f, l, p, m_al);
    }
    bool _Buy(unsigned n);
    void _Tidy();
};
struct VecCopyR : MidQ
{
    VecCopyR(const VecCopyR& r);
};
// @fnv 0x00b231f0
// src: GUESS 0x00b231f0 (confidence: medium)
VecCopyR::VecCopyR(const VecCopyR& r) : MidQ(AlR())
{
    if (_Buy(r.size()))
    {
        try
        {
            Dead21Q();
            m_last = _Ucopy(r.begin(), r.end(), m_pHeadNode);
            Dead15Q();
        }
        catch (...)
        {
            _Tidy();
            throw;
        }
    }
}

struct VcElemQ
{
    void CopyFields(const VcElem* src);
};
__forceinline void P1Q()
{
    int a[1];
}
__forceinline void P2Q()
{
    int a[21];
}
__forceinline VcElem* CopyFwdQ(VcElem* _First, VcElem* _Last, VcElem* _Dest, VcForwardTag, VcNonscalarTag,
                               VcRangeCheckedTag)
{
    P2Q();
    for (; _First != _Last; ++_Dest, ++_First)
    {
        ((VcElemQ*)_Dest)->CopyFields(_First);
    }
    return _Dest;
}
__forceinline VcElem* CopyRandQ(VcElem* _First, VcElem* _Last, VcElem* _Dest, VcRandomTag, VcNonscalarTag,
                                VcRangeCheckedTag)
{
    VcElem* _Result = _Dest + (_Last - _First);
    CopyFwdQ(_First, _Last, _Dest, VcForwardTag(), VcNonscalarTag(), VcRangeCheckedTag());
    return _Result;
}
__forceinline VcElem* CbFirstQ(VcElem* const& _It)
{
    VcElem* _Base = _It;
    P1Q();
    return _Base;
}
// @fnv 0x00b23830
// src: GUESS 0x00b23830 (confidence: low)
VcElem* CopyElementRange(VcElem* _First, VcElem* _Last, VcElem* _Dest)
{
    return CopyRandQ(VcCheckedBase(_First), CbFirstQ(_Last), _Dest, VcIterRandom(_First, _Dest),
                     VcPtrCatC(_First, _Dest), VcRangeCheckedTag());
}

struct E93Q
{
    int m[6];
    void SwapVectorContents(E93Q& o);
};
struct NsTag93
{
};
struct FwdTag93
{
};
struct RandTag93 : FwdTag93
{
};
struct RcTag93
{
};
template <class I1, class I2> inline RandTag93 IterRandom93(const I1&, const I2&)
{
    RandTag93 c;
    return c;
}
template <class T1, class T2> inline NsTag93 PtrCat93(T1&, T2&)
{
    NsTag93 c;
    return c;
}
template <class I> inline I CheckedBase93(const I& it)
{
    I b = it;
    return b;
}
__forceinline void Dead64Q()
{
    int aiD[64];
}
__forceinline void Swap93(E93Q& a, E93Q& b)
{
    a.SwapVectorContents(b);
    Dead64Q();
}
__forceinline E93Q* MbFwd93(E93Q* F, E93Q* L, E93Q* D, FwdTag93)
{
    while (F != L)
    {
        --L;
        --D;
        Swap93(*D, *L);
    }
    return D;
}
__forceinline E93Q* MbRand93(E93Q* F, E93Q* L, E93Q* D, RandTag93, NsTag93, RcTag93)
{
    E93Q* R = D - (L - F);
    MbFwd93(F, L, D, FwdTag93());
    return R;
}
__forceinline void P1Q93()
{
    int a[1];
}
__forceinline E93Q* CbLast93(E93Q* const& it)
{
    E93Q* b = it;
    P1Q93();
    return b;
}
// @fnv 0x00b23c10
// src: GUESS 0x00b23c10 (confidence: medium)
E93Q* MoveWideElementsBackward(E93Q* F, E93Q* L, E93Q* D)
{
    return MbRand93(CheckedBase93(F), CbLast93(L), D, IterRandom93(F, D), PtrCat93(F, D), RcTag93());
}

template <typename T> struct MyVector
{
    int unk00;
    int unk04;
    int unk08;
    T* m_pHeadNode;
    T* m_last;
    T* m_kRayEnd;

    __forceinline unsigned int size() const
    {
        return (m_last - m_pHeadNode);
    }

    __forceinline T& operator[](unsigned int idx)
    {
        if (idx >= size())
        {
            ::InvalidParameterNoInfoS_00ec7c56();
        }
        return m_pHeadNode[idx];
    }
};

struct FinalizerGuidePoint : FrondGuidePoint
{
// src: COMMUNITY 0x00b04d40
    inline float CVec3_Distance(const FrondPoint& cVec) const
    {
        union FloatBits
        {
            float f;
            int i;
        } squared, root;
        squared.f = (cVec.z - z) * (cVec.z - z) + ((cVec.y - y) * (cVec.y - y) + (cVec.x - x) * (cVec.x - x));
        root.i = (squared.i >> 1) + 0x1fc00000;
        return root.f;
    }
};

struct MyFrondGuide
{
    MyVector<FinalizerGuidePoint> m_kPoints;
    float f18;
    float f1c;
    unsigned char c20;
    float f24;
    float f28;
    float f2c;
    int i30;
    int i34;
};

struct Field50Item
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    float f1c;
    float f20;
    float f24;
    float f28;
};

struct IMemoryHeap_View
{
    ~IMemoryHeap_View();
};

struct CIdvRandom : IMemoryHeap_View
{
    CIdvRandom();
    float GetUniform(float a, float fMax);
    inline ~CIdvRandom()
    {}
};

struct FrondGuideFinalizer
{
    int unk00;
    int unk04;
    MyVector<MyFrondGuide> m_guides;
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
    MyVector<Field50Item> m_field50;

    void CFrondEngine_EndGuide(float fLodSizeScalar);
};

// @fnv 0x00b18b70
// src: XBOX_RETAIL_PDB 0x00b18b70
// pdb: CFrondEngine::EndGuide | FrondEngine.obj | retail, upstream name already matches, high
// pdb params: fLodSizeScalar
// pdb locals: sGuide, cRandom, i
void FrondGuideFinalizer::CFrondEngine_EndGuide(float fLodSizeScalar)
{
    MyFrondGuide* guide = &m_guides[m_guides.size() - 1];
    unsigned int i;
    for (i = 0; i < guide->m_kPoints.size() - 1; ++i)
    {
        guide->f18 += guide->m_kPoints[i].CVec3_Distance(guide->m_kPoints[i + 1]);
    }
    CIdvRandom rng;
    if (m_field50.size() == 0)
    {
        m_guides[i].c20 = 0;
        guide->f1c = guide->f18 * 0.5;
        guide->f24 = 0.0f;
    }
    else
    {
        guide->c20 = (unsigned char)((unsigned int)rng.GetUniform(0.0f, 100000.0f) % m_field50.size());
        guide->f1c = guide->f18 * m_field50[guide->c20].f1c * 0.5;
        guide->f1c = guide->f1c * m_field50[guide->c20].f20;
        guide->f24 = rng.GetUniform(m_field50[guide->c20].f24, m_field50[guide->c20].f28);
        if (m_guides.size() % 2 == 1)
        {
            guide->f24 = guide->f24 * -1.0;
        }
    }
    guide->f28 = guide->f18 * fLodSizeScalar;
}

namespace dtorb181 {
template <> struct GvPtrCatHelper<int*, int*>
{
    typedef GvScalarTag _Ptr_cat;
};
template <> struct GvPtrCatHelper<GvConstIterator<int>, int*>
{
    typedef GvScalarTag _Ptr_cat;
};
struct CopyCheckedTag
{
};
inline const int* GvCheckedBase(GvConstIterator<int>& _It, CopyCheckedTag)
{
    return _It._Myptr;
}
inline const int* GvCheckedBase(GvConstIterator<int>& _It)
{
    CopyCheckedTag tag;
    return GvCheckedBase(_It, tag);
}

}
namespace VectorCopyRework {
struct AllocationError : std::exception
{
    explicit AllocationError(const char* message = 0) : std::exception(message)
    {}
    virtual ~AllocationError()
    {}
};
template <class T> inline T* AllocateElements(unsigned int count, T*)
{
    if (count <= 0)
        count = 0;
    else if (((unsigned int)(-1) / count) < sizeof(T))
        throw AllocationError(0);
    return (T*)operator new(count * sizeof(T));
}
template <class T> struct ValueAllocator
{
    typedef T* pointer;
    ValueAllocator() throw()
    {}
    ValueAllocator(const ValueAllocator&) throw()
    {}
    template <class O> ValueAllocator(const ValueAllocator<O>&) throw()
    {}
    pointer allocate(unsigned int count)
    {
        return AllocateElements(count, (pointer)0);
    }
    void deallocate(pointer ptr, unsigned int)
    {
        operator delete(ptr);
    }
    void construct(pointer ptr, const T& value)
    {
        dtorb181::GvConstruct(ptr, value);
    }
    void destroy(pointer ptr)
    {
        dtorb181::GvDestroyOne(ptr);
    }
    unsigned int max_size() const throw()
    {
        unsigned int count = (unsigned int)(-1) / sizeof(T);
        return 0 < count ? count : 1;
    }
};

struct ConstructContainerWithProxy_Class : dtorb181::GvContainer
{
    ValueAllocator<dtorb181::GvAuxCont> _Alaux;
    explicit ConstructContainerWithProxy_Class(ValueAllocator<int> _Al) : _Alaux(_Al)
    {
        _Myownedaux = new (_Alaux.allocate(1)) dtorb181::GvAuxCont(this);
    }
    ~ConstructContainerWithProxy_Class()
    {
        _Myownedaux->~GvAuxCont();
        _Alaux.deallocate(_Myownedaux, 1);
    }
};
// src: GUESS 0x00b24960 (confidence: low)
inline int* __cdecl UninitializedCopyInts(dtorb181::GvConstIterator<int> _First, dtorb181::GvConstIterator<int> _Last,
                                 int* _Dest, ValueAllocator<int>& _Al)
{
    return dtorb181::GvUninitCopy(dtorb181::GvCheckedBase(_First), dtorb181::GvCheckedBase(_Last), _Dest, _Al,
                                  dtorb181::GvPtrCat(_First, _Dest), dtorb181::GvRangeCheckedTag());
}
struct VectorOperations : ConstructContainerWithProxy_Class
{
    ValueAllocator<int> _Alval;
    VectorOperations(ValueAllocator<int> _Al = ValueAllocator<int>()) : ConstructContainerWithProxy_Class(_Al), _Alval(_Al)
    {}
    int* _Myfirst;
    int* _Mylast;
    int* _Myend;
    unsigned int size() const
    {
        return _Mylast - _Myfirst;
    }
    unsigned int max_size() const
    {
        return _Alval.max_size();
    }
    static void _Xlen()
    {
        throw dtorb181::BxLengthError("vector<T> too long");
    }
// src: GUESS 0x0044a240 (confidence: medium)
    bool InitializeElementStorage(unsigned int _Capacity)
    {
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
        if (_Capacity == 0)
        {
            return false;
        }
        else if (max_size() < _Capacity)
        {
            _Xlen();
        }
        else
        {
            _Myfirst = _Alval.allocate(_Capacity);
            _Mylast = _Myfirst;
            _Myend = _Myfirst + _Capacity;
        }
        return true;
    }
    dtorb181::GvConstIterator<int> begin() const
    {
        return dtorb181::GvConstIterator<int>(_Myfirst, this);
    }
    dtorb181::GvConstIterator<int> end() const
    {
        return dtorb181::GvConstIterator<int>(_Mylast, this);
    }
    template <class I> int* _Ucopy(I _First, I _Last, int* _Ptr)
    {
        return UninitializedCopyInts(_First, _Last, _Ptr, _Alval);
    }
    void _Destroy(int* _First, int* _Last)
    {
        dtorb181::GvDestroyRange(_First, _Last, _Alval);
    }
    void Tidy_Class_0065f240()
    {
        if (_Myfirst != 0)
        {
            _Destroy(_Myfirst, _Mylast);
            _Alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
};
struct CopyConstructNestedVector_Class : VectorOperations
{
    CopyConstructNestedVector_Class(const CopyConstructNestedVector_Class& _Right);
};
// @fnv 0x00b22ff0
// src: GUESS 0x00b22ff0 (confidence: medium)
CopyConstructNestedVector_Class::CopyConstructNestedVector_Class(const CopyConstructNestedVector_Class& _Right) : VectorOperations(_Right._Alval)
{
    if (InitializeElementStorage(_Right.size()))
        try
        {
            _Mylast = _Ucopy(_Right.begin(), _Right.end(), _Myfirst);
        }
        catch (...)
        {
            Tidy_Class_0065f240();
            throw;
        }
}
}

namespace FrondComputeCrt {
extern "C" size_t __cdecl strlen(const char*);
}
void __cdecl operator delete(void*);
void* __cdecl operator new(unsigned);
int* __cdecl GetErrorNumber();
char* __cdecl GetErrorText(int);
inline IdvFileError::IdvFileError(const std::string& message, bool systemError)
    : std::runtime_error(message + " [" +
                         (systemError ? std::string(GetErrorText(*GetErrorNumber())) : std::string("")) + "]")
{}
CIdvFilename __cdecl IdvFormatString(const char*, ...);
struct FrondGuide;
template <class T> struct FrondVector
{
    int allocatorState;
    int growth;
    int reserved;
    T* begin;
    T* end;
    T* capacity;
    inline unsigned size() const
    {
        return unsigned(end - begin);
    }
    inline T& operator[](unsigned i)
    {
        if (i >= unsigned(end - begin))
            ::InvalidParameterNoInfoS_00ec7c56();
        return begin[i];
    }
    inline const T& operator[](unsigned i) const
    {
        if (i >= unsigned(end - begin))
            ::InvalidParameterNoInfoS_00ec7c56();
        return begin[i];
    }
};
struct FrondGuide
{
    FrondVector<FrondGuide> vertices;
    float f18, f1c;
    unsigned char c20;
    float f24, f28, f2c;
    int i30, i34;
};
struct FrondGeometry
{
    void CIndexedGeometry_SetNumLodLevels(unsigned short);
    void CIndexedGeometry_ResetStripCounter(unsigned short);
};
struct FrondEngine
{
    FrondGeometry* geometry;
    void* auxiliary;
    int state08, state0c, state10, state14, state18, state1c;
    FrondVector<FrondVector<FrondGuide> > guides;
    int mode;
    int bladeCount;
    int state40;
    int extrusionCount;
    int state48, state4c, state50, state54, state58, state5c, state60, state64;
    unsigned short geometryType;
    void CFrondEngine_BuildGuideLods();
    void BuildBladeVertices(FrondGuide&);
    void AllocateStorage(unsigned short, int, FrondGuide&);
    void BuildExtrusionVertices(FrondGuide&);
    void BuildExtrusionStrips(unsigned short, int, FrondGuide&);
    void CFrondEngine_Compute(FrondGeometry*, void*);
};
static const char vertexLimitMessage[] = "frond vertices exceed %d";
static const char invalidModeMessage[] = "default reached in CFrondEngine::Compute()";
// @fnv 0x00b18fd0
// src: XBOX_RETAIL_PDB 0x00b18fd0
// pdb: CFrondEngine::Compute | FrondEngine.obj | retail, string-set bridge, high
// pdb params: pGeometry, pLightingEngine
// pdb locals: nVertices, j, i, m, k, l
void FrondEngine::CFrondEngine_Compute(FrondGeometry* pGeometry, void* pLightingEngine)
{
    geometry = pGeometry;
    auxiliary = pLightingEngine;
    int vertexCount = 0;
    CFrondEngine_BuildGuideLods();
    for (unsigned i = 0; i < guides[0].size(); ++i)
    {
        switch (mode)
        {
        case 0: {
            vertexCount += guides[0][i].vertices.size() * 2 * bladeCount;
            break;
        }
        case 1: {
            vertexCount += guides[0][i].vertices.size() * (extrusionCount * 2 - 1);
            break;
        }
        default:
            throw IdvFileError(invalidModeMessage, false);
        }
    }
    if (vertexCount > 65535)
        throw std::runtime_error(*(const std::string*)&IdvFormatString(vertexLimitMessage, 65535));
    geometry->CIndexedGeometry_SetNumLodLevels(geometryType);
    switch (mode)
    {
    case 0: {
        for (unsigned i = 0; i < guides[0].size(); ++i)
        {
            BuildBladeVertices(guides[0][i]);
        }
        for (unsigned short level = 0; level < guides.size(); ++level)
        {
            geometry->CIndexedGeometry_ResetStripCounter(level);
            for (unsigned j = 0; j < guides[level].size(); ++j)
            {
                AllocateStorage(level, guides[0][j].i30, guides[level][j]);
            }
        }
        break;
    }
    case 1: {
        for (unsigned i = 0; i < guides[0].size(); ++i)
        {
            BuildExtrusionVertices(guides[0][i]);
        }
        for (unsigned short level = 0; level < guides.size(); ++level)
        {
            geometry->CIndexedGeometry_ResetStripCounter(level);
            for (unsigned j = 0; j < guides[level].size(); ++j)
            {
                guides[level][j].i34 = guides[0][j].i34;
                BuildExtrusionStrips(level, guides[0][j].i30, guides[level][j]);
            }
        }
        break;
    }
    default:
        throw IdvFileError(invalidModeMessage, false);
    }
}
