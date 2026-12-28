
// src/staging/blk_00e40000_o2_fpfast_variant.cpp - flag-variant unit created 2026-10-28 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /EHsc /Gy /fp:fast (unit src/staging/blk_00e40000_o2.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_00e40000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
struct hkpVehicleManager_View
{
    void Remove(void*);
    void hkpVehicleCastBatchingManager_removeVehicle(void* p);
};
int __cdecl hkpVehicleCastBatchingManager_getStandardFilterSize(int p);
extern "C" void __cdecl Init_Class_00cb0a60();
struct hkaAnnotationTrack_hkaAnnotationTrack_Class
{
    hkaAnnotationTrack_hkaAnnotationTrack_Class* __thiscall hkaAnnotationTrack_hkaAnnotationTrack();
};
void CopyFourFloats(const float* src, float* dst);
void CopyVector4(const float* src, float* dst);
struct GetElementPtr_Class
{
    int* GetElementPtr(int a, int b);
};
struct GetFloatAt_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    float GetFloatAt(int idx, int base);
};
struct hkClass_GlobalObjectO2
{
    int x;
};
hkClass_GlobalObjectO2 hkxSparselyAnimatedBoolClass;
void __stdcall FindResourceWithExpectedName(int, hkClass_GlobalObjectO2*);
void __stdcall FindPrimary_00e5c5b0(int a);
extern "C" void __stdcall FindResourceWithExpectedName(int, int);
struct hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkxSparselyAnimatedEnumClass;
void __stdcall FindSparselyAnimatedEnum(int a);
struct SetBitMaskFlags_Class
{
    void SetBitMaskFlags(int a, int b);
};
struct ClearFlags_Class
{
    void __thiscall ClearFlags(int a, int b);
};
struct GetVecPtr_Class
{
    int* __thiscall GetVecPtr(int idx);
};
struct GetIndexedValue_Class_00e58880
{
    float GetIndexedValue(int offset);
};
int __cdecl Factorial(int count);
extern const float kFloat_4000_0104fabc;
extern const float kFloat_6000_01050b78;
extern const float fSkinnedDecalLOD2_default;
extern int getVtablehkpVehicleDefaultEngine;
struct InitializeDefaults_struct
{
    int* m_00;
    unsigned short m_06;
    float m_08;
    float m_0c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    InitializeDefaults_struct* InitializeDefaults();
};
struct SetSlotValue_Class
{
    void SetSlotValue(int idx, char b);
};
struct hkpVehicleCastBatchingManager
{
    unsigned short m_00;
    unsigned short m_02;
    unsigned short m_04;
    unsigned short m_06;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short m_0c;
    unsigned short m_0e;
    unsigned short m_10;
    unsigned short m_12;
    unsigned short m_14;
    void AddObject(void* p);
    void AddByteFromObject(void* p);
};
struct hkxMeshSection
{
    void hkxMeshSection_collectVertexPositions(int);
};
struct ApplyToAll_Class
{
    int m_00;
    int m_04;
    int* m_08;
    int m_0c;
    void __thiscall ApplyToAll(int a);
};
extern int hkAlignSceneToNodeOptions_vtable;
struct ReturnSelf_Class
{
    void m(int);
};
struct Process_Class
{
    int vtbl;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    Process_Class* Set(int arg);
};
struct hkaSparseLSQMatrix_float_Multiply_Class
{
    void FillWithValue(float* out);
    void hkaSparseLSQMatrix_float_MultiplyAdd(int a, int b, int c);
    void hkaSparseLSQMatrix_float_Multiply(int a, int b, int c);
};
extern const char* const hkxSparselyAnimatedEnumClass_arg1;
void __stdcall FindResourceWithExpectedName(int, int);
void __stdcall FindSecondary_00e5c5d0(int a);
struct hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkxAnimatedFloatClass;
void __stdcall FindResourceWithExpectedName(int a, hkClass_GlobalObjectO2* b);
void __stdcall FindAttr_00e5c630(int a);
struct hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkxAnimatedMatrixClass;
void __stdcall FindResourceWithExpectedName(int, hkClass_GlobalObjectO2*);
void __stdcall CallWithGlobalObject(int a);
struct ClampBoundsAt_Class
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
    int unk40;
    float* m_44;
    int unk48;
    int unk4C;
    float* m_50;
    void ClampBoundsAt(int index, float value);
};
struct HolderStub
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* m_pAllocator;
};
HolderStub* __cdecl hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void* pAllocator, void* pArray, unsigned int auiNewSize);
struct ValueArray
{
    unsigned int* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapFlags;
};
struct AppendValue_Class
{
    int unk00;
    int unk04;
    ValueArray m_08;
    void AppendValue(unsigned int value);
};
class BE41DF0ReferencedObject
{
  public:
    BE41DF0ReferencedObject() throw() : m_sReferenceCount(1)
    {}
    virtual ~BE41DF0ReferencedObject();

    unsigned short m_usMemSizeAndFlags;
    unsigned short m_sReferenceCount;
};
template <class T> struct BE41DF0Array
{
    BE41DF0Array() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}

    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};
class hkaAnimationPreviewColorContainer : public BE41DF0ReferencedObject
{
  public:
    hkaAnimationPreviewColorContainer() throw();
    virtual ~hkaAnimationPreviewColorContainer();

    BE41DF0Array<void*> m_kEntries;
};
// addToWorld: iterate an array of listener objects and notify each one.
struct EventListener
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
    virtual void v09(int a);
};
struct hkpVehicleManager
{
    int m_00;
    int m_04;
    EventListener** m_08;
    int m_0c;

    void hkpVehicleManager_addToWorld(int a);
};
struct CallVirtualOnAllItems_Item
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
    virtual void v10();
};
struct CallVirtualOnAllItems_Class
{
    int m_00;
    int m_04;
    CallVirtualOnAllItems_Item** m_08;
    int m_0c;

    void CallItemsVirtual();
};
extern "C" int hkpVehicleDefaultVelocityDamper_vtable;
struct ConstructVehicleDefaultVelocityDamper_Class
{
    void* m_00;
    unsigned short m_04;
    unsigned short m_06;
    float m_08;
    float m_0c;
    float m_10;
    ConstructVehicleDefaultVelocityDamper_Class();
};
extern double kDouble_1p605;
extern double kDouble_3p6;
extern double kDouble_60;
extern double kDouble_6p28319;
float __cdecl ComputeScaledRatio(float param_1, float param_2, float param_3, float param_4);
extern "C" int hkpVehicleDefaultTransmission_vtable;
struct ConstructVehicleDefaultTransmission_Class
{
    void* volatile m_00;
    unsigned short m_04;
    volatile unsigned short m_06;
    volatile float m_08;
    volatile float m_0c;
    volatile float m_10;
    volatile float m_14;
    volatile float m_18;
    volatile int m_1c;
    volatile int m_20;
    volatile unsigned int m_24;
    volatile int m_28;
    volatile int m_2c;
    volatile unsigned int m_30;
    ConstructVehicleDefaultTransmission_Class();
};
class BE468B0Base
{
  public:
    virtual ~BE468B0Base();

    int m_iRefCount;
};
class BE468B0InterfaceA
{
  public:
    virtual void OnA();
};
class BE468B0InterfaceB
{
  public:
    virtual void OnB();
};
class BE468B0InterfaceC
{
  public:
    virtual void OnC();
};
class BE468B0InterfaceD
{
  public:
    virtual void OnD();
};
class BE468B0Shape : public BE468B0Base,
                     public BE468B0InterfaceA,
                     public BE468B0InterfaceB,
                     public BE468B0InterfaceC,
                     public BE468B0InterfaceD
{
  public:
    BE468B0Shape();
    virtual ~BE468B0Shape();

    int m_iFirst;
    int m_iSecond;
    int m_iEnabled;
    int unk24;
    int unk28;
    int unk2C;
};
class BE468B0Listener
{
  public:
    virtual void OnEvent();
};
template <class T> class BE468B0Array
{
  public:
    BE468B0Array() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}

    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};
class hkpDisableEntityCollisionFilter_View : public BE468B0Shape, public BE468B0Listener
{
  public:
    hkpDisableEntityCollisionFilter_View();
    virtual ~hkpDisableEntityCollisionFilter_View();
    virtual void OnA();
    virtual void OnB();
    virtual void OnC();
    virtual void OnD();
    virtual void OnEvent();

    BE468B0Array<int> m_kEntries;
};
struct ConstructCollisionFilterList_B0
{
    virtual void d0();
    int unk4;
};
struct ConstructCollisionFilterList_B8
{
    virtual void d8();
};
struct ConstructCollisionFilterList_Bc
{
    virtual void dc();
};
struct ConstructCollisionFilterList_B10
{
    virtual void d10();
};
struct ConstructCollisionFilterList_B14
{
    virtual void d14();
};
struct hkpCollisionFilter_View : ConstructCollisionFilterList_B0, ConstructCollisionFilterList_B8, ConstructCollisionFilterList_Bc, ConstructCollisionFilterList_B10, ConstructCollisionFilterList_B14
{
    hkpCollisionFilter_View();
};
struct ConstructCollisionFilterList_Arr
{
    int m_data;
    int m_iElementCount;
    unsigned m_cap;
    ConstructCollisionFilterList_Arr() : m_data(0), m_iElementCount(0), m_cap(0x80000000)
    {}
};
struct hkpCollisionFilterList : hkpCollisionFilter_View
{
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    ConstructCollisionFilterList_Arr arr;
    hkpCollisionFilterList();
    virtual void d0();
    virtual void d8();
    virtual void dc();
    virtual void d10();
    virtual void d14();
};
struct E4AAA0Allocator;
void __cdecl hkArrayUtil__reserve(E4AAA0Allocator* alloc, void* array, int numElements, int sizeElem);
void __cdecl hkMemUtil_memMove(void* dst, const void* src, unsigned int nbytes);
struct E4AAA0Element
{
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
};
struct E4AAA0Array
{
    E4AAA0Element* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }

    void reserve(E4AAA0Allocator& alloc, int n)
    {
        const int cap = getCapacity();
        if (cap < n)
        {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(&alloc, this, newSize, sizeof(E4AAA0Element));
        }
    }

    void InsertElements(E4AAA0Allocator& alloc, int index, int numdel, const E4AAA0Element* p, int numtoinsert);
};
class E4AE50ReferencedObject
{
  public:
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    E4AE50ReferencedObject()
    {
        m_sReferenceCount = 1;
    }
    virtual ~E4AE50ReferencedObject()
    {}
};
template <class T> class E4AE50Array
{
  public:
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    E4AE50Array() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}
};
class hkxMaterialShaderSet : public E4AE50ReferencedObject
{
  public:
    E4AE50Array<void*> m_entries;

    hkxMaterialShaderSet();
    virtual ~hkxMaterialShaderSet();
};
// IgnoreIntArgument (11 bytes)
//
//   00e4ae80  8b c1                    mov eax, ecx
//   00e4ae82  c7 00 ec c1 0e 01        mov dword ptr [eax], 0x010ec1ec
//   00e4ae88  c2 04 00                 ret 4
//
// This is a CONSTRUCTOR of the class whose vftable lives at 0x010ec1ec
// (hkxMaterialShaderSet - see tools/pe.py rtti 0x010ec1ec).  A constructor
// returns `this` in EAX, so `this` is live-out in EAX and MSVC emits the vptr
// store through EAX (a hand written `this->m_vtbl = ...` would instead give
// `mov eax,OFFSET sym / mov [ecx],eax`).  The single 4-byte stack argument is
// unused, which is why the epilogue is `ret 4`.
//
// The class is stand-in only: it needs one virtual so that the compiler emits
// a vftable, and the vftable slot points at the (undefined) virtual, so the
// only defined function symbol in this translation unit is the constructor.
struct hkxMaterialShaderSet_View
{
    hkxMaterialShaderSet_View(int flags);
    virtual void vfunc_00();
};
// add ecx,0x14; jmp Assign : the derived override forwards to the secondary base's
// virtual, so `this` is moved forward by the size of the primary base (vptr + 4 ints = 0x14)
// before the tail jump to the secondary base's implementation.
struct ThunkPrimary
{
    virtual void ForwardToSecondaryUpdate();
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};
struct ThunkSecondary
{
    virtual void Assign();
};
struct ThunkDerived : ThunkPrimary, ThunkSecondary
{
    ThunkDerived();
    virtual void ForwardToSecondaryUpdate();
};
ThunkDerived::ThunkDerived()
{}
struct S__helper_helper
{
    void Init_Class_00cb0a60();
};
struct S__helper_Class
{
    void* unk00;
    short unk04;
    short unk06;
    void* unk08;
    int unk0c;
    int unk10;
    S__helper_helper unk14;

    S__helper_Class* S__helper();
};
extern int hkAlignSceneToNodeOptions_vtable;
void __cdecl AccumulateNeighborSum(float k, const float* src, float* dst, int n);
extern float kFloat_m0p5_0102295c;
extern float kFloat_0p25_0101622c;
void __cdecl DeinterleaveFloats(float* a, float* b, unsigned int n);
void __cdecl AccumulateNeighborSum(float c, float* a, float* b, unsigned int n);
void __cdecl hkUpdateReflect(float c, float* a, float* b, unsigned int n);
void __cdecl _hkWaveletTransform(float* base, unsigned int n);
struct PackedFormat
{
    unsigned char bits;
    unsigned char rawCount;
    unsigned short unk02;
    float range;
    float minimum;
};
void _hkQuantizeReal(const float* src, unsigned int count, const PackedFormat* format, unsigned char* dst);
void __cdecl PackFourFloatsToNibbles(const float* src, unsigned char* dst);
extern const float g_x;
float __cdecl GetStoredFloat();
extern const float kFloat_0p015625;
float __cdecl Runtime_GetFieldkFloat_0p015625();
extern const float kFloat_0p00390625;
float __cdecl GetOneOver256();
extern const float kFloat_0p000488281;
float __cdecl Runtime_GetFieldkFloat_0p000488281();
extern const float kFloat_6p10352em05;
float __cdecl Object_GetkFloat_6p10352em05_00e52f80();
extern float LC_EPS;
float __cdecl Runtime_GetLC_EPS(void);
void __cdecl SwapBytes(void* arg);
inline void SwapByte(unsigned char& left, unsigned char& right)
{
    unsigned char temporary = left;
    left = right;
    right = temporary;
}
void __cdecl _handleEndianSignedQuaternion48(unsigned char* bytes);
extern "C" void _ReadWriteBarrier(void);
void __cdecl _handleEndianSignedQuaternion128(unsigned char* p);
class ConstructQuaternion_Class
{
  public:
    float m_fVectorY;
    float m_fVectorZ;
    float m_fScalarPart;
    float m_fVectorX;

    ConstructQuaternion_Class(float fX, float fY, float fZ, float fW);
};
struct ConstructVectorFromArray_Class_00e53180
{
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    ConstructVectorFromArray_Class_00e53180(const float* pSrc);
};
struct AddVector4_struct
{
    float m_00;
    float m_04;
    float m_08;
    float m_0c;

    AddVector4_struct* AddVector4_00e531a0(const AddVector4_struct* other);
};
// SubtractFourComponents: thiscall member of a 4-float vector; subtracts a vector
// (given by pointer/reference) from itself, in place, and returns itself.
struct SubtractFourComponents_Class
{
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    SubtractFourComponents_Class* SubtractFourComponents(const float* pOther);
};
struct ScaleVector4_Class
{
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    ScaleVector4_Class(float s);
};
struct E53230Color
{
    float r;
    float g;
    float b;
    float a;

    E53230Color& DivideByScalar(float fScalar);
};
struct FourFloatVector
{
    float x;
    float y;
    float z;
    float w;

    FourFloatVector& AddVector4_00e531a0(int parameter);
    FourFloatVector ComputeVectorSum_00e53260(int parameter);
};
struct ScaleCopy_Vec;
struct ScaleCopy_Vec
{
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
    ScaleCopy_Vec& ScaleVector4(float f);
    ScaleCopy_Vec ScaleCopy(float f);
};
struct Quad4
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    Quad4* Eval(float t);
};
class EvalCopy_Class : public Quad4
{
  public:
    Quad4 EvalCopy(float t);
};
struct SpawnedObject
{
    void Method(float* pOut, float f);
};
float* __cdecl Object_ScaleCopy_Thunk(float* pOut, float f, SpawnedObject* pObj);
// Thin cdecl wrapper: forwards its first argument and a float to a
// thiscall method of the object given as the third argument, then hands
// the first argument back to the caller.
struct SetValueAndReturn_Class
{
    void SetValue(float* pOut, float fValue);
};
float* __cdecl SetValueAndReturn(float* pOut, float fValue, SetValueAndReturn_Class* pObj);
double __cdecl FloorDouble(double value);
struct FourComponentVector
{
    float x, y, z, w;
    __declspec(noinline) FourComponentVector(float a, float b, float c, float d);
    FourComponentVector hkaNURBS_Point_floor() const;
};
FourComponentVector::FourComponentVector(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
{}
struct GetIndexedValue_Class
{
    float GetIndexedValue(int idx);
};
struct GetElementAddress_Foo
{
    int* __thiscall GetElementAddress(int index);
};
struct Vec4f
{
    float x;
    float y;
    float z;
    float w;
    Vec4f(float a, float b, float c, float d);
    float operator[](int i) const;
    float& operator[](int i);
};
__declspec(noinline) Vec4f::Vec4f(float a, float b, float c, float d)
{
    x = a;
    y = b;
    z = c;
    w = d;
}
__declspec(noinline) float Vec4f::operator[](int i) const
{
    return (&x)[i];
}
__declspec(noinline) float& Vec4f::operator[](int i)
{
    return (&x)[i];
}
Vec4f hkaNURBS_Point_Min(const Vec4f& a, const Vec4f& b);
int __cdecl FindFloatInterval(int a, int b, float value, float** pp);
void __cdecl ComputeBasisFunctions(int span, float u, int degree, float** knots, float* basis);
int __cdecl FindInsertIndex(float value, float** table, int count);
int __cdecl CountRuns(float** param_1, int param_2);
bool* __cdecl IsSampleBoundary(bool* result, int index, float** samples, int endIndex);
int __cdecl hkaNURBS_MinIndex(float** array, int count);
void __cdecl hkaNURBS_Point_Dot(int a, int b);
struct EvaluateSelfDotProduct_Class
{
    int unk00;
    void EvaluateSelfDotProduct();
};
// The two callees below are unnamed in the binary's symbol table; they bind by position.
extern void __cdecl helper_before();
extern double __cdecl helper_value();
float __cdecl GetHelperValueAsFloat();
class hkaNURBS_Point_normalize_Class
{
  public:
    float GetHelperValueAsFloat();
    void EvalCopy(int a, float b);
    int hkaNURBS_Point_normalize(int p);
};
struct LookupAndConsume_out
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};
struct LookupAndConsume_src
{
    void* Lookup(LookupAndConsume_out* out, unsigned int key);
};
struct LookupAndConsume_sink
{
    void Consume();
};
void __cdecl LookupAndConsume(LookupAndConsume_src* src, unsigned int key);
class E54B50Vector4
{
  public:
    double Length() const;

    float x;
    float y;
    float z;
    float w;
};
double E54B50Dot(const E54B50Vector4& kA, const E54B50Vector4& kB);
float Vector4NormalizedDot(const E54B50Vector4& kA, const E54B50Vector4& kB);
struct GetHelperValueAsFloat_Class
{
    void __thiscall GetHelperValueAsFloat();
};
struct Lookup_Class
{
    GetHelperValueAsFloat_Class* __thiscall Lookup_00e532b0(void* buffer, void* value);
};
void __cdecl hkaNURBS_Distance3D(void* value, Lookup_Class* object);
char* __cdecl IsSampleBoundary(int* base, int idx, int b, int c);
int __cdecl FindFirstNonZero(int a, int b, int c);
struct E54C50IntArray
{
    int* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};
inline void E54C50MemCpy4(void* dst, const void* src, int nbytes)
{
    for (int i = 0; i < nbytes; i += 4)
        *reinterpret_cast<int*>(static_cast<char*>(dst) + i) =
            *reinterpret_cast<const int*>(static_cast<const char*>(src) + i);
}
void RemoveAndDecrement(int index, E54C50IntArray& array, int end);
struct Float4
{
    float x, y, z, w;
};
extern const double kDouble_0p001;
void __cdecl hkaNURBS_CurvePoint(Float4* out, int a, int b, int c, int d, float input);
float __cdecl LookupAndConsume(const Float4* left, const Float4* right);
unsigned char* __cdecl CheckVerticesAboveThresholds(unsigned char* result, int a, int b, int c, int d, int last,
                                                    Float4** verticesPtr, float** valuesPtr, float** thresholdsPtr);
extern void __cdecl hkaNURBS_ApproximateCurve(int, int, int, int, float, int, int, int, int);
void __cdecl _ApproximateNURBSCurve(int i1, int i2, int i3, int i4, float f5, int i6, int i7, int i8, int i9);
struct FillWithValue_Class
{
    float* m_data;
    int unk04;
    int unk08;
    int m_0c;
    int m_10;
    void FillWithValue(const float* value);
};
struct GetSize_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int GetSize_00e58890();
};
struct SpawnArray
{
    void* unk00;
    int unk04;
    unsigned int unk08;
    void Reset()
    {
        unk00 = 0;
        unk04 = 0;
        unk08 = 0x80000000;
    }
};
struct ResetSpawnArrays_Class
{
    SpawnArray m_kPointA;
    SpawnArray m_kPointB;
    SpawnArray m_iThirdValue;
    int unk24;
    int unk28;
    ResetSpawnArrays_Class* ResetSpawnArrays(int a1, int a2);
};
void __cdecl DifferenceInPlace(float* samples, unsigned int count);
struct FindEntryIndex_entry
{
    unsigned int m_ptr;
    unsigned int m_unk04;
};
int CompareStringsCaseInsensitive(unsigned int item, unsigned int ctx);
class FindEntryIndex_Class
{
  public:
    unsigned int m_unk00;
    FindEntryIndex_entry* m_pEntries;
    int m_uiItemCount;

    int FindEntryIndex(unsigned int a1);
};
class AttrEntry_b5103
{
  public:
    int m_unk00;
    int m_unk04;
    int* m_pIntegerData;
};
class AttrLog_b5103
{
  public:
    virtual void Dummy0() throw();
    virtual void Dummy1() throw();
    virtual void Dummy2() throw();
    virtual void Assert(int level, unsigned int magic, const char* msg, const char* file, int line) throw();
};
class AttrTmp_b5103
{
  public:
    void Commit() throw();
    int m_unk00;
    int m_unk04;
};
class AttrWriter_b5103
{
  public:
    AttrWriter_b5103(unsigned int* buf, unsigned int size) throw();
    int m_unk00;
    int m_unk04;
    int m_unk08;
    AttrWriter_b5103& Write5(const char* a, const char* name, const char* b, const void* self, const char* c) throw();
    AttrWriter_b5103& Step1() throw();
    AttrWriter_b5103& Step2() throw();
    AttrWriter_b5103& Step3() throw();
    AttrWriter_b5103& Step4() throw();
    AttrWriter_b5103& Step5();
    void Release() throw();
    unsigned int* GetBuf() throw();
};
class AttrStream_b5103
{
  public:
    AttrStream_b5103(unsigned int* buf, unsigned int size) throw();
    AttrWriter_b5103 m_w;
};
extern AttrLog_b5103* s_instance_b5103;
class hkxAttributeGroup
{
  public:
    AttrEntry_b5103* FindPrimary(const char* name) throw();
    AttrEntry_b5103* FindSecondary(const char* name) throw();
    int GetBoolAttribute(const char* name, bool required, unsigned char* out);
};
struct ConfigValue
{
    unsigned type, identifier;
    const void* data;
};
struct CharBuffer
{
    char* destination;
    unsigned capacity, length;
    void hkErrStream_View(char*, unsigned);
    CharBuffer* Append(const char*);
    CharBuffer* WriteName(const void*);
    void hkOstream_View();
};
struct DiagnosticLogger
{
    virtual void open();
    virtual void close();
    virtual void flush();
    virtual void report(int, unsigned, const char*, const char*, int);
};
extern DiagnosticLogger* s_instance_01268360;
extern const char str_IntegerAttribute[], str_NotFoundIn[], str_AttributeGroup[], str_AttributesHkxAttributeGroupCpp[];
struct ConfigTable
{
    ConfigValue* FindSecondary_00e5c5d0(const char*);
    ConfigValue* FindPrimary_00e5c5b0(const char*);
    ConfigValue* FindSparselyAnimatedEnum(const char*);
    int GetUnsignedValue(const char*, bool, unsigned*);
};
struct hkxAttributeGroup_Node
{
    unsigned int m_00;
};
struct hkxAttributeGroup_Target
{
    void FindValue(unsigned int a, unsigned int* b);
};
struct hkxAttributeGroup_Rec
{
    int unk00;
    int unk04;
    hkxAttributeGroup_Node* m_08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    hkxAttributeGroup_Target* m_20;
};
struct hkOstream_Str
{
    int m_00;
    int m_04;
    int m_08;
    void Set(char* buf, unsigned int len);
    hkOstream_Str* Chain5(const char* s0, int a1, const char* s2, int a3, const char* s4);
    hkOstream_Str* Chain0();
    hkOstream_Str* ChainB();
    hkOstream_Str* ChainC();
    void Release();
};
struct hkxAttributeGroup_View
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    hkxAttributeGroup_Rec* FindSparselyAnimatedString(int a);
    hkxAttributeGroup_Rec* FindSparselyAnimatedEnum(int a);
    int GetAttributeValue(int a, bool flag, unsigned int* out);
};
struct hkxAttributeGroup_Logger
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Report(int level, unsigned int code, const char* msg, const char* file, int line);
};
extern hkxAttributeGroup_Logger* s_instance;
struct AttrLogBuf
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;
    unsigned int m_30;
    unsigned int m_34;
    unsigned int m_38;
    unsigned int m_3c;
    unsigned int m_40;
    unsigned int m_44;
    unsigned int m_48;
    unsigned int m_4c;
    unsigned int m_50;
    unsigned int m_54;
    unsigned int m_58;
    unsigned int m_5c;
    unsigned int m_60;
    unsigned int m_64;
    unsigned int m_68;
    unsigned int m_6c;
    unsigned int m_70;
    unsigned int m_74;
    unsigned int m_78;
    unsigned int m_7c;
    unsigned int m_80;
    unsigned int m_84;
    unsigned int m_88;
    unsigned int m_8c;
    unsigned int m_90;
    unsigned int m_94;
    unsigned int m_98;
    unsigned int m_9c;
    unsigned int m_a0;
    unsigned int m_a4;
    unsigned int m_a8;
    unsigned int m_ac;
    unsigned int m_b0;
    unsigned int m_b4;
    unsigned int m_b8;
    unsigned int m_bc;
    unsigned int m_c0;
    unsigned int m_c4;
    unsigned int m_c8;
    unsigned int m_cc;
    unsigned int m_d0;
    unsigned int m_d4;
    unsigned int m_d8;
    unsigned int m_dc;
    unsigned int m_e0;
    unsigned int m_e4;
    unsigned int m_e8;
    unsigned int m_ec;
    unsigned int m_f0;
    unsigned int m_f4;
    unsigned int m_f8;
    unsigned int m_fc;
    unsigned int m_100;
    unsigned int m_104;
    unsigned int m_108;
    unsigned int m_10c;
    unsigned int m_110;
    unsigned int m_114;
    unsigned int m_118;
    unsigned int m_11c;
    unsigned int m_120;
    unsigned int m_124;
    unsigned int m_128;
    unsigned int m_12c;
    unsigned int m_130;
    unsigned int m_134;
    unsigned int m_138;
    unsigned int m_13c;
    unsigned int m_140;
    unsigned int m_144;
    unsigned int m_148;
    unsigned int m_14c;
    unsigned int m_150;
    unsigned int m_154;
    unsigned int m_158;
    unsigned int m_15c;
    unsigned int m_160;
    unsigned int m_164;
    unsigned int m_168;
    unsigned int m_16c;
    unsigned int m_170;
    unsigned int m_174;
    unsigned int m_178;
    unsigned int m_17c;
    unsigned int m_180;
    unsigned int m_184;
    unsigned int m_188;
    unsigned int m_18c;
    unsigned int m_190;
    unsigned int m_194;
    unsigned int m_198;
    unsigned int m_19c;
    unsigned int m_1a0;
    unsigned int m_1a4;
    unsigned int m_1a8;
    unsigned int m_1ac;
    unsigned int m_1b0;
    unsigned int m_1b4;
    unsigned int m_1b8;
    unsigned int m_1bc;
    unsigned int m_1c0;
    unsigned int m_1c4;
    unsigned int m_1c8;
    unsigned int m_1cc;
    unsigned int m_1d0;
    unsigned int m_1d4;
    unsigned int m_1d8;
    unsigned int m_1dc;
    unsigned int m_1e0;
    unsigned int m_1e4;
    unsigned int m_1e8;
    unsigned int m_1ec;
    unsigned int m_1f0;
    unsigned int m_1f4;
    unsigned int m_1f8;
    unsigned int m_1fc;
};
struct AttrEntry
{
    int m_00;
    int m_04;
    float* m_08;
};
class AttrLogBuilder
{
  public:
    char* m_pString;
    unsigned short m_sLen;
    unsigned short m_sMaxLen;
    unsigned int m_08;
    void Init(AttrLogBuf* buf, unsigned int size);
    AttrLogBuilder* Build(const char* a, const char* name, const char* b, void* self, const char* c);
    AttrLogBuilder* Chain();
    AttrLogBuilder* Other();
    void Free();
};
class LogSink
{
  public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Log(int level, unsigned int tag, const char* msg, const char* file, int line);
};
extern LogSink* g_pAttrLogger;
class GetFloatAttribute_Class
{
  public:
    AttrEntry* FindAttr(const char* name);
    int GetFloatAttribute(const char* name, bool log, float* out);
};
// SpliceArray_Thunk - forwards this + four stack arguments to SpliceArray,
// with a literal zero inserted as the third argument.
struct SpliceArray_Class
{
    void __thiscall SpliceArray(int a, int b, int c, int d, int e);
    void __thiscall SpliceArray_Thunk(int a, int b, int c, int d);
};
struct _hkMoppFindAllVirtualMachine_getAllKeys_Class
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
};
struct hkpMoppFindAllVirtualMachine
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;

    void __thiscall queryOnTree(int* buffer, int value);
};
void __cdecl _hkMoppFindAllVirtualMachine_getAllKeys(_hkMoppFindAllVirtualMachine_getAllKeys_Class* object, int value);
extern float emptyMaximum_0104e148;
struct hkaFootstepAnalysisInfo_FloatArray
{
    float* data;
    int count;
};
template <class T> inline T MaxOf(T a, T b)
{
    return a > b ? a : b;
}
float __cdecl hkaFootstepAnalysisInfo_getMax(hkaFootstepAnalysisInfo_FloatArray* arr);
extern float g_D2E9B0MaxDistance;
float __cdecl FindMinFloat(int* param_1);
extern int getVtablehkpVehicleDefaultSteering;
struct ConstructVehicleDefaultSteering_Class
{
    int* volatile m_00;
    unsigned short unk04;
    volatile unsigned short m_06;
    volatile float m_08;
    volatile float m_0c;
    void* volatile m_10;
    volatile int m_14;
    volatile unsigned int m_18;

    ConstructVehicleDefaultSteering_Class();
};
class PrimaryE45
{
  public:
    virtual ~PrimaryE45();

    int unk04;
};
class ListenerAE45
{
  public:
    virtual void OnAdded();
};
class ListenerBE45
{
  public:
    virtual void OnRemoved();
};
class ListenerCE45
{
  public:
    virtual void OnActivated();
};
class ListenerDE45
{
  public:
    virtual void OnDeactivated();
};
class BaseE45 : public PrimaryE45, public ListenerAE45, public ListenerBE45, public ListenerCE45, public ListenerDE45
{
  public:
    BaseE45();
    virtual ~BaseE45();

    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};
class EnabledFlagE45
{
  public:
    __forceinline EnabledFlagE45() : m_bEnableState(true)
    {}

    bool m_bEnableState;
};
class SlotTableE45
{
  public:
    __forceinline SlotTableE45()
        : m_pv00(0), m_pv04(0), m_pv08(0), m_pv0C(0), m_pv10(0), m_pv14(0), m_pv18(0), m_pv1C(0), m_pv20(0), m_pv24(0),
          m_pv28(0), m_pv2C(0), m_pv30(0), m_pv34(0), m_pv38(0), m_pv3C(0), m_pv40(0), m_pv44(0), m_pv48(0), m_pv4C(0),
          m_pv50(0), m_pv54(0), m_pv58(0), m_pv5C(0), m_pv60(0), m_pv64(0), m_pv68(0), m_pv6C(0), m_pv70(0), m_pv74(0),
          m_pv78(0), m_pv7C(0)
    {}

    void* m_pv00;
    void* m_pv04;
    void* m_pv08;
    void* m_pv0C;
    void* m_pv10;
    void* m_pv14;
    void* m_pv18;
    void* m_pv1C;
    void* m_pv20;
    void* m_pv24;
    void* m_pv28;
    void* m_pv2C;
    void* m_pv30;
    void* m_pv34;
    void* m_pv38;
    void* m_pv3C;
    void* m_pv40;
    void* m_pv44;
    void* m_pv48;
    void* m_pv4C;
    void* m_pv50;
    void* m_pv54;
    void* m_pv58;
    void* m_pv5C;
    void* m_pv60;
    void* m_pv64;
    void* m_pv68;
    void* m_pv6C;
    void* m_pv70;
    void* m_pv74;
    void* m_pv78;
    void* m_pv7C;
};
class hkpGroupCollisionFilter_Manager : public BaseE45
{
  public:
    hkpGroupCollisionFilter_Manager();
    virtual ~hkpGroupCollisionFilter_Manager();

    EnabledFlagE45 m_kEnabled;
    SlotTableE45 m_kSlots;
};
struct AllocationHeap
{
    virtual void Unused0();
    virtual void* Allocate(unsigned int bytes);
    virtual void Unused8();
    virtual void UnusedC();
    virtual void Deallocate(void* pointer, unsigned int bytes);
};
struct CListener
{
    virtual ~CListener() throw()
    {}
};
template <typename T> struct HkSmallArray
{
    T* m_data;
    unsigned short m_iElementCount;
    unsigned short m_iCapacityState;

    HkSmallArray() : m_data(0), m_iElementCount(0), m_iCapacityState(0x8000)
    {}

    int indexOf(const T& element) const
    {
        for (int i = 0; i < (int)m_iElementCount; ++i)
        {
            if (m_data[i] == element)
            {
                return i;
            }
        }
        return -1;
    }
};
struct ExtendedListeners
{
    HkSmallArray<void*> first;
    HkSmallArray<CListener*> second;

    static void* operator new(size_t sz)
    {
        HolderStub* mgr = hkMemoryRouter_getInstance();
        return ((AllocationHeap*)mgr->m_pAllocator)->Allocate(sz);
    }
};
struct ActorEntry
{
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    int unk018;
    int unk01c;
    int unk020;
    int unk024;
    int unk028;
    int unk02c;
    int unk030;
    int unk034;
    int unk038;
    int unk03c;
    int unk040;
    int unk044;
    int unk048;
    int unk04c;
    int unk050;
    int unk054;
    int unk058;
    int unk05c;
    int unk060;
    int unk064;
    int unk068;
    int unk06c;
    int unk070;
    int unk074;
    int unk078;
    int unk07c;
    int unk080;
    int unk084;
    int unk088;
    int unk08c;
    int unk090;
    int unk094;
    int unk098;
    int unk09c;
    int unk0a0;
    int unk0a4;
    int unk0a8;
    int unk0ac;
    int unk0b0;
    int unk0b4;
    int unk0b8;
    int unk0bc;
    int unk0c0;
    int unk0c4;
    int unk0c8;
    int unk0cc;
    int unk0d0;
    int unk0d4;
    int unk0d8;
    int unk0dc;
    int unk0e0;
    int unk0e4;
    int unk0e8;
    int unk0ec;
    int unk0f0;
    int unk0f4;
    int unk0f8;
    int unk0fc;
    int unk100;
    int unk104;
    int unk108;
    int unk10c;
    int unk110;
    int unk114;
    int unk118;
    int unk11c;
    int unk120;
    int unk124;
    int unk128;
    int unk12c;
    int unk130;
    int unk134;
    int unk138;
    int unk13c;
    int unk140;
    int unk144;
    int unk148;
    int unk14c;
    int unk150;
    int unk154;
    int unk158;
    int unk15c;
    int unk160;
    int unk164;
    int unk168;
    int unk16c;
    int unk170;
    int unk174;
    int unk178;
    int unk17c;
    int unk180;
    int unk184;
    int unk188;
    int unk18c;
    int unk190;
    int unk194;
    int unk198;
    int unk19c;
    int unk1a0;
    int unk1a4;
    int unk1a8;
    int unk1ac;
    int unk1b0;
    int unk1b4;
    int unk1b8;
    int unk1bc;
    int unk1c0;
    int unk1c4;
    int unk1c8;
    int unk1cc;
    int unk1d0;
    int unk1d4;
    int unk1d8;
    int unk1dc;
    int unk1e0;
    int unk1e4;
    int unk1e8;
    int unk1ec;
    int unk1f0;
    int unk1f4;
    int unk1f8;
    int unk1fc;
    int unk200;
    int unk204;
    int unk208;
    int unk20c;
    int unk210;
    ExtendedListeners* m_pExtendedListeners;

    ExtendedListeners* getExtendedListeners()
    {
        if (!m_pExtendedListeners)
        {
            m_pExtendedListeners = new ExtendedListeners;
        }
        return m_pExtendedListeners;
    }

    void __thiscall hkpEntity_removeEntityListener(CListener* el);
};
template <typename T> struct HkArray
{
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    void ClearAndRelease()
    {
        HolderStub* mgr = hkMemoryRouter_getInstance();
        AllocationHeap* heap = (AllocationHeap*)mgr->m_pAllocator;
        int cap = m_iCapacityState;
        m_iElementCount = 0;
        if ((cap & 0x80000000) == 0)
        {
            heap->Deallocate(m_data, (cap & 0x3fffffff) * 4);
        }
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
};
struct CBase0
{
    virtual ~CBase0() throw()
    {}
    int m_ref;
};
struct CBase8
{
    virtual ~CBase8() throw()
    {}
};
struct CBaseC
{
    virtual ~CBaseC() throw()
    {}
};
struct CBase10
{
    virtual ~CBase10() throw()
    {}
};
struct CBase14
{
    virtual ~CBase14() throw()
    {}
};
struct CShape : CBase0, CBase8, CBaseC, CBase10, CBase14
{
    virtual ~CShape() throw()
    {}
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
};
struct hkpDisableEntityCollisionFilter : CShape, CListener
{
    HkArray<ActorEntry*> m_kActorEntries;

    virtual ~hkpDisableEntityCollisionFilter() throw();
};
struct Ref
{
    void hkReferencedObject_addReference();
};
int hkMeshPrimitiveUtil_calculateNumIndices(unsigned char, int);
struct Entry
{
    Ref* name;
    Ref* pClassInfo;
    unsigned char type;
    unsigned char flags;
    unsigned short reserved;
    int count;
    unsigned char storage;
    unsigned char ReplaceImpactData;
    unsigned short reserved12;
    void* data;
    int unk18;
    int unk1c;
    int length() const
    {
        int t = type;
        return hkMeshPrimitiveUtil_calculateNumIndices(t, count);
    }
};
struct Allocator
{
};
#include "../../include/hkMemoryRouter.h"
hkMemoryRouter* getRouter();
int hkMeshPrimitiveUtil_calculateNumIndices(unsigned char type, int count);
extern "C" void hkArrayUtil__reserve(Allocator*, void*, int, int);
void hkString_memCpy(void*, const void*, int);
struct String
{
    void* value;
    void init() throw();
    void assign(const char*) throw();
};
struct ArrayBase
{
    void* data;
    int size;
    int capacity;
    ArrayBase() : data(0), size(0), capacity(0x80000000)
    {}
    int getCapacity() const
    {
        return capacity & 0x3fffffff;
    }
    static void grow(Allocator& heap, ArrayBase* a, int n, int stride)
    {
        int cap = a->getCapacity();
        if (cap < n)
            hkArrayUtil__reserve(&heap, a, n < 2 * cap ? 2 * cap : n, stride);
    }
    void reserve(Allocator& heap, int n, int stride)
    {
        grow(heap, this, n, stride);
    }
};
template <class T> struct Arr : ArrayBase
{
    void reserve(Allocator& heap, int n)
    {
        ArrayBase::reserve(heap, n, sizeof(T));
    }
    void SetSizeAndGrow(Allocator& heap, int n)
    {
        reserve(heap, n);
        size = n;
    }
    T* expand(Allocator& heap, int n)
    {
        int old = size;
        reserve(heap, old + n);
        size += n;
        return (T*)data + old;
    }
};
struct Base
{
    virtual void dummy();
    unsigned short flags;
    short refs;
    Base()
    {
        refs = 1;
    }
};
struct hkMemoryMeshShape : Base
{
    Arr<Entry> entries;
    Arr<unsigned short> shorts;
    Arr<unsigned int> ints;
    String label;
    hkMemoryMeshShape(const Entry* source, int count);
    virtual void dummy();
};
struct E51F00Format
{
    unsigned char bits;
    unsigned char rawCount;
    unsigned short unk02;
    float range;
    float minimum;
};
static void __declspec(noinline) E51F00Helper(float* data, int count, float* minOut, float* maxOut)
{
    if (count <= 0)
    {
        *maxOut = 0.0f;
        *minOut = 0.0f;
        return;
    }
    *minOut = data[0];
    *maxOut = data[0];
    int i = 0;
    if (count >= 4)
    {
        for (; i <= count - 4; i += 4)
        {
            if (data[i] < *minOut)
                *minOut = data[i];
            else if (data[i] > *maxOut)
                *maxOut = data[i];
            if (data[i + 1] < *minOut)
                *minOut = data[i + 1];
            else if (data[i + 1] > *maxOut)
                *maxOut = data[i + 1];
            if (data[i + 2] < *minOut)
                *minOut = data[i + 2];
            else if (data[i + 2] > *maxOut)
                *maxOut = data[i + 2];
            if (data[i + 3] < *minOut)
                *minOut = data[i + 3];
            else if (data[i + 3] > *maxOut)
                *maxOut = data[i + 3];
        }
    }
    for (; i < count; ++i)
    {
        if (data[i] < *minOut)
            *minOut = data[i];
        else if (data[i] > *maxOut)
            *maxOut = data[i];
    }
}
void __cdecl InitFormatFromData(float* data, unsigned int count, E51F00Format* format, unsigned int numBits,
                                unsigned int rawStart);
Vec4f VectorMax(const Vec4f& a, const Vec4f& b);
struct L
{
    int* m_00;
    int m_04;
};
void __cdecl hkaNURBS_Remove(int idx, L* list);
struct HolderView
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* volatile m_pAllocator;
};
struct FloatArrayRef
{
    float* data;
    int size;
    unsigned int capacity;
};
int __cdecl hkaNURBS_DegreeElevateKnotVector(FloatArrayRef* array, int count);
struct ArrayAllocator;
struct FloatArray;
void hkArrayUtil__reserve(ArrayAllocator* alloc, FloatArray* arr, int newCap, int elemSize);
struct FloatArray
{
    float* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    int getCapacity() const
    {
        return m_iCapacityState & 0x3fffffff;
    }
    void reserve(ArrayAllocator& alloc, int n)
    {
        int cap = getCapacity();
        if (cap < n)
        {
            int c = 2 * cap;
            hkArrayUtil__reserve(&alloc, this, n < c ? c : n, 4);
        }
    }
};
hkMemoryRouter* GetMemoryRouter();
int RemoveAdjacentDuplicates(FloatArray* arr, int last);
// Element-wise subtract another matrix of the same shape from this one.
class E87E0Matrix
{
  public:
    float* m_pfData;
    int unk04;
    int unk08;
    int m_iRows;
    int m_iColumns;

    float& Element(int i)
    {
        return m_pfData[i];
    }
    E87E0Matrix& SubtractMatrixElements(const E87E0Matrix& kOther);
};
class CE588A0Vector
{
  public:
    double Get(int iIndex);
    int GetSize();
};
float __cdecl DotProduct(CE588A0Vector* pkA, CE588A0Vector* pkB);
struct InitArray_Stand
{
    void* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapFlags;
    int m_iArrayCapacity;
    int m_iElemSize;
    InitArray_Stand* InitArray(int a1, int a2);
};
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
static inline float QSqrt(float v)
{
    return (float)sqrt(v);
}
void UnpackQuaternion(const unsigned int* packed, float* quat);
extern int hkpConstrainedSystemFilter_vtable_010e7874;
extern int hkpConstrainedSystemFilter_vtable_010e7868;
extern int hkpConstrainedSystemFilter_vtable_010e7854;
extern int hkpConstrainedSystemFilter_vtable_010e7848;
extern int hkpConstrainedSystemFilter_vtable_010e783c;
extern int hkpConstrainedSystemFilter_vtable;
extern int hkpConstraintListener_vtable;
struct ConstructFiveInterfaceListener_Base
{
    void hkpCollisionFilter_View();
};
struct hkReferencedObject_Reference
{
    void hkReferencedObject_addReference();
};
struct InitializeWithReference_Layout
{
    void* primaryVtable;
    int referenceCount;
    void* secondaryVtable;
    void* thirdVtable;
    void* fourthVtable;
    void* fifthVtable;
    int field18;
    int field1c;
    int field20;
    int field24;
    int field28;
    int field2c;
    void* volatile listenerVtable;
    hkReferencedObject_Reference* reference;
};
struct InitializeWithReference_Class : InitializeWithReference_Layout
{
    InitializeWithReference_Class* InitializeWithReference(hkReferencedObject_Reference* value);
};
struct removeReference_Class
{
    void __thiscall hkReferencedObject_removeReference();
};
extern int hkpConstrainedSystemFilter_vtable_010e7874;
extern int hkpConstrainedSystemFilter_vtable_010e7868;
extern int hkpConstrainedSystemFilter_vtable_010e7854;
extern int hkpConstrainedSystemFilter_vtable_010e7848;
extern int hkpConstrainedSystemFilter_vtable_010e783c;
extern int hkpConstrainedSystemFilter_vtable;
extern int hkpConstraintListener_vtable;
extern int hkpRayCollidableFilter_vtable;
extern int hkpRayShapeCollectionFilter_vtable;
extern int hkpShapeCollectionFilter_vtable;
extern int hkListenerACBFB_vtable;
extern int hkBaseObject_vtable;
struct DestroyConstrainedSystemFilter_Class
{
    int* unk00;
    int* unk04;
    int* unk08;
    int* unk0C;
    int* unk10;
    int* unk14;
    int* unk18;
    int* unk1C;
    int* unk20;
    int* unk24;
    int* unk28;
    int* unk2C;
    int* unk30;
    removeReference_Class* unk34;

    void __thiscall DestroyConstrainedSystemFilter();
};
struct ZeroFiveFields_Class
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    ZeroFiveFields_Class();
};
struct E473C0Owner;
struct E473C0Target
{
    virtual void vf00();
    virtual void vf01();
    virtual void __thiscall vf02(E473C0Owner* a1, int a2);
};
struct E473C0Owner
{
    int unk00;
    unsigned short unk04;

    void __thiscall hkpBallGun_Destruct();
    E473C0Owner* __thiscall ScalarDeletingDestructor(unsigned char flags);
};
struct SetValue_FnvCpu_FUN_CpuObject
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned char value;
    void SetValue(unsigned char arg0);
};
extern int getVtablehkpDefaultWorldMemoryWatchDog;
struct ConstructDefaultWorldMemoryWatchDog_Class
{
    void* m_vTable;
    short m_flags;
    short m_sState;
    int m_uiFilterValue;
    ConstructDefaultWorldMemoryWatchDog_Class(int value);
};
extern int hkpConstraintMotor_vtable;
extern int hkpLimitedForceConstraintMotor_vtable;
extern int hkpCallbackConstraintMotor_vtable;
struct SourceData
{
    void* m_ppVirtualMethodTable;
    unsigned short m_unknown04, m_flags;
    unsigned char m_uiContentCount, m_unknown09, m_unknown0a, m_unknown0b;
    float m_pHeadNode, m_iSecondInteger;
    int m_third, m_fourth, m_fifth, m_sixth, m_seventh;
};
struct ConstructCallbackConstraintMotorCopy_Class
{
    int* m_ppVirtualMethodTable;
    unsigned short m_unknown04, m_flags;
    unsigned char m_uiContentCount, m_unknown09, m_unknown0a, m_unknown0b;
    float m_pHeadNode, m_iSecondInteger;
    int m_third, m_fourth, m_fifth, m_sixth, m_seventh;
    ConstructCallbackConstraintMotorCopy_Class(const SourceData* source);
};
struct ClearReferencedBytes_Arg
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    unsigned char* m_base20;
};
struct ClearReferencedBytes_Class
{
    int unk00;
    int unk04;
    int unk08;
    unsigned int* m_items0C;
    int m_count10;
    void ClearReferencedBytes(ClearReferencedBytes_Arg* arg);
};
struct ScatterBytes_dst
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    unsigned char* m_20;
};
struct ScatterBytes_Class
{
    int unk00;
    int unk04;
    int unk08;
    unsigned int* m_0c;
    int m_10;
    void ScatterBytes(ScatterBytes_dst* dst);
};
extern "C" int hkpFastMeshShape_vtable_010e8ab0;
extern "C" int hkpFastMeshShape_vtable;
struct InitFromFloatAndPointer_holder
{
    void hkpStorageMeshShape(float f, void* p);
};
struct InitFromFloatAndPointer_Class
{
    void* m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    InitFromFloatAndPointer_Class* __thiscall InitFromFloatAndPointer(float f, void* p);
};
int CompareStringsCaseInsensitive(const char* a, const char* b);
struct Node4a5
{
    char pad[0x14];
    unsigned int m_uiName;

    const char* GetName() const
    {
        return (const char*)(m_uiName & ~1);
    }

    Node4a5* FindChildByName(const char* pcName);
};
struct Owner4a5
{
    char pad[0x14];
    Node4a5* m_pkTreeNode;

    Node4a5* FindNodeByName(const char* pcName);
};
struct GtrStand_
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    void* GetUnk14Address();
};
struct HolderStub;
HolderStub* __cdecl hkMemoryRouter_getInstance();
HolderStub* __cdecl hkStackMemory_getInstance();
void nullsub_293();
void __cdecl nullsub_294();
void nullsub_292();
struct ConstructVectorFromArray_Class
{
    float x;
    float y;
    float z;
    float w;
    void ConstructVectorFromArray(const Float4* source);
};
void __cdecl hkaNURBS_CurvePoint_00e546e0(int a, int b, int c, int d, int count, float** inputs, ConstructVectorFromArray_Class** outputs);
struct E58E80Object
{
    void CopyFrom(int setting);
};
E87E0Matrix* __fastcall CopyAndSubtractMatrix(int setting, int unused, E58E80Object* object, const E87E0Matrix& right);
void __cdecl PrefixSum(float* p, unsigned int n);
class hkBool
{
  public:
    hkBool(bool b)
    {
        m_cBooleanValue = (char)b;
    }
    char m_cBooleanValue;
};
hkBool __cdecl InvertMatrix2x2(const float* m, float* out, float fEps);
struct E5B110Ref
{
    void hkReferencedObject_addReference();
};
struct E5B110Obj
{
    void CopyStateFrom(void* p);
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    int unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c;
    int unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c;
    E5B110Ref* unka0;
};
static void _copyAtoms(E5B110Obj* obj, void* p);
void E5B110Caller(char* q, int a, int b, int c);
int GetUnsignedValue(const char*, bool, unsigned*);
int Object_GetUnsignedValue_Thunk(const char* p, bool b, unsigned* u);
struct UnkRet;
struct DeallocateDwordBuffer_Class
{
    virtual void v00();
    virtual void v04();
    virtual void v08(void* p, unsigned int bytes);
};
struct UnkRet
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    DeallocateDwordBuffer_Class* m_10;
};
struct UnkHolder
{
    void* m_00;
    unsigned int m_04;
    UnkRet* hkMemoryRouter_getInstance();
    void DeallocateDwordBuffer();
};
extern float kFloat_1e06;
class RefObjectE483
{
  public:
    RefObjectE483()
    {
        m_sReferenceCount = 1;
    }
    virtual ~RefObjectE483();
    unsigned short m_usMemSizeAndFlags;
    unsigned short m_sReferenceCount;
};
class TypedObjectE483 : public RefObjectE483
{
  public:
    TypedObjectE483()
    {
        m_type = 0;
    }
    unsigned char m_type;
};
class hkpCallbackConstraintMotor : public TypedObjectE483
{
  public:
    hkpCallbackConstraintMotor(int a, int b);
    virtual ~hkpCallbackConstraintMotor();
    volatile float m_fCoefficientA;
    float m_fB;
    int m_iB;
    int m_iA;
};
unsigned char __cdecl ReturnByteArgument(unsigned char value);
static unsigned int ShiftRightByEight(unsigned int uiValue);
unsigned int E48470Shift(unsigned int uiValue);
struct e48480_cls
{
    unsigned char b;
};
extern "C" e48480_cls* e48480_target(void);
extern "C" unsigned char e48480_val(void);
static void SetLowByteValue(e48480_cls* dst, unsigned char val);
void e48480_caller(void);
// PackValueAboveLowByte: ORs the low byte at [this] with an incoming value shifted
// left by 8, stores the dword back, and returns the shifted value in eax.
// The value arrives in eax via VC9's private calling convention for a
// single-call-site static function, driven by a dummy caller that passes
// two extern-call returns.
union E48490Cell
{
    unsigned char m_b0;
    int m_cell;
};
E48490Cell* E48490PtrSrc();
int E48490ValSrc();
static int PackValueAboveLowByte(E48490Cell* cell, int value);
void E48490Driver();
static void hkGetSignalRange(float* outMin, float* outMax, const float* values, int count);
extern "C" float* mm_min(void);
extern "C" float* mm_max(void);
extern "C" const float* mm_vals(void);
extern "C" int mm_count(void);
void mm_caller(void);
struct SampleField
{
    int NiD3DShaderProgram_GetShaderProgramName();
    float* GetElementPtr(int index, int component);
    void FillWithValue(float* value);
    float GetFloatAt(int index, int component);
};
struct hkaSparseLSQMatrix_float_MultiplyAdd_Class
{
    float* m_00;
    int m_04;
    int unk08;
    int* m_0c;
    int unk10;
    int unk14;
    int* m_18;
    void hkaSparseLSQMatrix_float_MultiplyAdd(SampleField* volatile input, SampleField* weights, SampleField* output);
};
// Source struct: only its float members at 0x80..0x94 take part; the rest are
// stand-in fields holding the earlier offsets.
struct Src
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;
    unsigned int m_28;
    unsigned int m_2c;
    unsigned int m_30;
    unsigned int m_34;
    unsigned int m_38;
    unsigned int m_3c;
    unsigned int m_40;
    unsigned int m_44;
    unsigned int m_48;
    unsigned int m_4c;
    unsigned int m_50;
    unsigned int m_54;
    unsigned int m_58;
    unsigned int m_5c;
    unsigned int m_60;
    unsigned int m_64;
    unsigned int m_68;
    unsigned int m_6c;
    unsigned int m_70;
    unsigned int m_74;
    unsigned int m_78;
    unsigned int m_7c;
    float m_80;
    float m_84;
    unsigned int m_88;
    unsigned int m_8c;
    float m_90;
    float m_94;
};
// Destination object: receives the two scaled components at 0x1c / 0x20.
struct Dst
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;
    unsigned int m_14;
    unsigned int m_18;
    float m_1c;
    float m_20;
};
static void hkVehicleFrictionSolverCalcRelativeForces_00e593d0(Dst* dst, Src* src);
// in-TU caller so c2 keeps the body and negotiates the register convention.
static Dst* volatile g_dst;
static Src* volatile g_src;
void e593d0_apply_pair();
