#include "../../include/hkArray.h"
// staging/blk_00e40000_o2.cpp: KnotVector, ThunkDerived, FourComponentVector, Quat4 and more (195 functions)

#include "fnv_asm_helpers.h"
#define FNV_VEC4_SIMD
#include "../../include/Vec4.h"
#include "../../include/hkpConstraintInstance.h"
#include "../../include/hkpConstraintData.h"

// These curve routines use four-byte-aligned scalar vector storage.
#define FNV_V4_UNALIGNED
#define FNV_FOURFLOATVECTOR_NO_SSE
#include "../../include/hkMemoryRouter.h"
#include "../../include/hkMemoryAllocator.h"
#include "../../include/hkMemoryRouter.h"
// local form of hkVector4: 0x00e55080 needs packed scalar call/copy behavior (shared extent 156 vs 188).


#if !defined(FNV_FOURFLOATVECTOR_NO_SSE)
#include <xmmintrin.h>
#else
union __m128;
#endif

class SimdReal;
class SimdScalar;
class ScalarValue;
class Transform;
class NiPoint3;

#pragma pack(push, 4)

class hkaNURBS_ConstraintFourLaneCallLocal
{
public:
#if defined(FNV_FOURFLOATVECTOR_NO_SSE)
    union Components
    {
        float m128_f32[4];
        unsigned __int64 m128_u64[2];
        signed char m128_i8[16];
        short m128_i16[8];
        int m128_i32[4];
        __int64 m128_i64[2];
        unsigned char m128_u8[16];
        unsigned short m128_u16[8];
        unsigned int m128_u32[4];
    };
#else
    typedef __declspec(align(4)) __m128 Components;
#endif

    union
    {
        struct
        {
            float x;
            float y;
            float z;
            float w;
        };
        Components m_vComponents;
        Components m;
        float f[4];
        Components values;
        Components q;
        Components value;
        Components quad;
        float elements[4];
        float m_fComponents[4];
    };

    hkaNURBS_ConstraintFourLaneCallLocal();
    hkaNURBS_ConstraintFourLaneCallLocal(float x, float y, float z, float w);
    hkaNURBS_ConstraintFourLaneCallLocal(const __m128& vector);

    hkaNURBS_ConstraintFourLaneCallLocal* hkVector4_hkVector4(float x, float y, float z, float w);
    void SetValue(hkaNURBS_ConstraintFourLaneCallLocal* vector);
    void __thiscall SetQuaternionComponentsFromVector(const hkaNURBS_ConstraintFourLaneCallLocal* vector);
    hkaNURBS_ConstraintFourLaneCallLocal& AddVector4_00e531a0(int parameter);
    hkaNURBS_ConstraintFourLaneCallLocal ComputeVectorSum_00e53260(int parameter);
    void hkQuaternion_normalize();

    void operator=(const hkaNURBS_ConstraintFourLaneCallLocal& vector);
    float& operator()(int index);
    const float& operator()(int index) const;
    float& component(int index);
    float& At(int index);
    const float& At(int index) const;

    __m128 length3() const;
    float getW() const;
    ScalarValue Dot(const hkaNURBS_ConstraintFourLaneCallLocal& vector) const;
    ScalarValue LengthSq() const;
    ScalarValue Length() const;
    ScalarValue InverseLength() const;
    void Normalize();
    bool NormalizeNonzero();
    void Mul(const ScalarValue& scalar);
    void Add(const hkaNURBS_ConstraintFourLaneCallLocal& vector);
    void Sub(const hkaNURBS_ConstraintFourLaneCallLocal& vector);
    void Cross(const hkaNURBS_ConstraintFourLaneCallLocal& a, const hkaNURBS_ConstraintFourLaneCallLocal& b);

    void setAbs4(const hkaNURBS_ConstraintFourLaneCallLocal& vector);
    void setMul4(const SimdReal& scalar, const hkaNURBS_ConstraintFourLaneCallLocal& vector);
    void addMul4(const SimdReal& scalar, const hkaNURBS_ConstraintFourLaneCallLocal& vector);
    void setAddMul4(const hkaNURBS_ConstraintFourLaneCallLocal& a, const hkaNURBS_ConstraintFourLaneCallLocal& b, const SimdReal& scalar);
    SimdReal getSimdAt3() const;
    SimdReal lengthSquared3() const;
    void setXYZ_W(__m128 xyz, __m128 w);
    void setSqrtInverse4(const hkaNURBS_ConstraintFourLaneCallLocal& vector);
    void setAddMul(const hkaNURBS_ConstraintFourLaneCallLocal& a, const hkaNURBS_ConstraintFourLaneCallLocal& b, const SimdScalar& scalar);
    void addMul(const float& scalar, const hkaNURBS_ConstraintFourLaneCallLocal& vector);
    void transformed(const Transform& transform, const hkaNURBS_ConstraintFourLaneCallLocal& vector);
    void addScaled(const hkaNURBS_ConstraintFourLaneCallLocal& base, const hkaNURBS_ConstraintFourLaneCallLocal& direction, float amount);
    void* AddVector(void*, NiPoint3*, void*, float);
    void* AddVector(void*, void*);
    void* ScaleSwizzled();
};

#pragma pack(pop)

#include "../../include/hkMemoryRouter.h"
#include "../../include/hkMemoryRouter.h"
#include "../../include/V4.h"
#include "../../include/hkBool.h"
#include "../../include/hkpEntityExtendedListeners.h"
#include "../../include/hkpEntityListener.h"
#include "../../include/hkpRemoveTerminalsMoppModifier2.h"

// Keep the original empty vector constructors and inline allocator accessors.
inline hkaNURBS_ConstraintFourLaneCallLocal::hkaNURBS_ConstraintFourLaneCallLocal() {}
inline V4::V4() {}

// src/staging/blk_00e40000_o2.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, o2 code style). Not a real source path: move functions to their real units once identified.

#include "../../include/layout_support.h"

struct hkpVehicleManager_View {
    void Remove(void*);
    void hkpVehicleCastBatchingManager_removeVehicle(void* vehicle);
};

// @fnv 0x00e428f0
// src: XBOX_RETAIL_PDB 0x00e428f0
// pdb: hkpVehicleCastBatchingManager::removeVehicle | hkpVehicleCastBatchingManager.obj | retail, upstream name already matches, high
// pdb params: vehicle
// pdb locals: assertBuf, ostr
void hkpVehicleManager_View::hkpVehicleCastBatchingManager_removeVehicle(void* vehicle)
{
    Remove(vehicle);
    *(unsigned short*)((char*)this + 0x14) -= *(unsigned char*)((char*)*(unsigned int*)((char*)vehicle + 0x1c) + 0x20);
}

// @fnv 0x00e42940
// src: XBOX_DEBUG_PDB 0x00e42940
// pdb: hkpVehicleCastBatchingManager::getStandardFilterSize | hkpVehicleCastBatchingManager.obj | debug, upstream name already matches, high
// pdb params: world
// pdb locals: assertBuf, ostr
int __cdecl hkpVehicleCastBatchingManager_getStandardFilterSize(int world)
{
    int v = *(int*)(world + 0x7c);
    return *(int*)(v + 0x20) != 2 ? 0 : 256;
}

extern "C" void __cdecl Init_Class_00cb0a60();

struct hkaAnnotationTrack_hkaAnnotationTrack_Class {
    hkaAnnotationTrack_hkaAnnotationTrack_Class* __thiscall hkaAnnotationTrack_hkaAnnotationTrack();
};

// @fnv 0x00e4e400
// src: HAVOK_LIB 0x00e4e400
hkaAnnotationTrack_hkaAnnotationTrack_Class* __thiscall hkaAnnotationTrack_hkaAnnotationTrack_Class::hkaAnnotationTrack_hkaAnnotationTrack()
{
    Init_Class_00cb0a60();
    *(int*)((char*)this + 4) = 0;
    *(int*)((char*)this + 8) = 0;
    *(int*)((char*)this + 12) = 0x80000000;
    return this;
}

// @fnv 0x00e52860
// src: GUESS 0x00e52860 (confidence: high)
void CopyFourFloats(const float* src, float* dst)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
}

// @fnv 0x00e52ef0
// src: GUESS 0x00e52ef0 (confidence: high)
void CopyVector4(const float* src, float* dst)
{
    *dst = *src;
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
}

struct GetElementPtr_Class {
    int* GetElementPtr(int a, int b);
};

// @fnv 0x00e58780
int* GetElementPtr_Class::GetElementPtr(int a, int b)
{
    return *(int**)(this + 0) + a * *(int*)((char*)this + 0x10) + b;
}

struct GetFloatAt_Class {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    float GetFloatAt(int idx, int base);
};

// @fnv 0x00e587c0
float GetFloatAt_Class::GetFloatAt(int iIndex, int base) {
    return *(float*)((char*)*(void**)((char*)this + 0) + (iIndex * m_10 + base) * 4);
}

struct hkClass_GlobalObjectO2 { int x; };
hkClass_GlobalObjectO2 hkxSparselyAnimatedBoolClass; // src: XBOX_RETAIL_PDB 0x0126e600 (old: DAT_0126e600/g_0126e600)
void __stdcall FindResourceWithExpectedName(int, hkClass_GlobalObjectO2*);
// @fnv 0x00e5c5b0
// src: GUESS 0x00e5c5b0 (confidence: low)
void __stdcall FindPrimary_00e5c5b0(int a)
{
    FindResourceWithExpectedName(a, &hkxSparselyAnimatedBoolClass);
}

extern "C" void __stdcall FindResourceWithExpectedName(int, int);

struct hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkxSparselyAnimatedEnumClass; // src: XBOX_RETAIL_PDB 0x0126c5f0 (old: DAT_0126c5f0/g_0126c5f0)

// Calls FindResourceWithExpectedName with the argument a and the address of hkxSparselyAnimatedEnumClass.
// @fnv 0x00e5c5f0
// src: GUESS 0x00e5c5f0 (confidence: medium)
void __stdcall FindSparselyAnimatedEnum(int aiValue)
{
    FindResourceWithExpectedName(aiValue, (int)&hkxSparselyAnimatedEnumClass);
}

namespace fnv_FindSparselyAnimatedString {
struct hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkxSparselyAnimatedStringClass; // src: XBOX_RETAIL_PDB 0x0126e570 (old: DAT_0126e570/g_0126e570)
extern "C" void __stdcall FindResourceWithExpectedName(int, hkClass_GlobalObjectO2*);
// @fnv 0x00e5c610
// src: GUESS 0x00e5c610 (confidence: medium)
void __stdcall FindSparselyAnimatedString(int aiValue)
{
    FindResourceWithExpectedName(aiValue, &hkxSparselyAnimatedStringClass);
}
}  // namespace fnv_FindSparselyAnimatedString

namespace fnv_FindAnimatedVector {
struct hkClass_GlobalObjectO2 {};
extern hkClass_GlobalObjectO2 hkxAnimatedVectorClass; // src: XBOX_RETAIL_PDB 0x0126ea38 (old: g_0126ea38/g_global)
void __stdcall FindResourceWithExpectedName(int, hkClass_GlobalObjectO2*);
// @fnv 0x00e5c650
// src: GUESS 0x00e5c650 (confidence: medium)
void __stdcall FindAnimatedVector(int aiValue)
{
    FindResourceWithExpectedName(aiValue, &hkxAnimatedVectorClass);
}
}  // namespace fnv_FindAnimatedVector

namespace fnv_FindAnimatedAttribute {
struct hkClass_GlobalObjectO2;
extern "C" void* __stdcall FindResourceWithExpectedName(void*, void*);
extern hkClass_GlobalObjectO2 g_ResourceRootClass;

// @fnv 0x00e5c670
// src: GUESS 0x00e5c670 (confidence: low)
void* __stdcall FindAnimatedAttribute(void* apArg)
{
    return FindResourceWithExpectedName(apArg, &g_ResourceRootClass);
}
}  // namespace fnv_FindAnimatedAttribute

struct SetBitMaskFlags_Class {
    void SetBitMaskFlags(int a, int b);
};

// If both masks are zero sets byte 0x30 to 1; otherwise ORs each set bit's mask into the corresponding int at offset 0x34.
// @fnv 0x00e459c0
void SetBitMaskFlags_Class::SetBitMaskFlags(int a, int b)
{
    if (!a && !b)
    {
        ((char*)this)[0x30] = 1;
        return;
    }
    for (int i = 0; i < 32; i++)
    {
        if (a & (1 << i))
            ((int*)((char*)this + 0x34))[i] |= b;
        if (b & (1 << i))
            ((int*)((char*)this + 0x34))[i] |= a;
    }
}

struct ClearFlags_Class {
    void __thiscall ClearFlags(int a, int b);
};
// If both masks are zero, clears the byte at offset 0x30; otherwise for each of 32 bits, clears the other mask's bits in the corresponding dword at 0x34 + i*4.
// @fnv 0x00e45a10
void __thiscall ClearFlags_Class::ClearFlags(int a, int b)
{
    if (!a && !b)
    {
        *(unsigned char*)((char*)this + 0x30) = 0;
        return;
    }
    for (int i = 0; i < 32; ++i)
    {
        if (a & (1 << i))
            *(unsigned int*)((char*)this + 0x34 + i * 4) &= ~b;
        if (b & (1 << i))
            *(unsigned int*)((char*)this + 0x34 + i * 4) &= ~a;
    }
}

struct GetVecPtr_Class {
    int* __thiscall GetVecPtr(int idx);
};

// @fnv 0x00e587b0
// src: GUESS 0x00e587b0 (confidence: low)
int* __thiscall GetVecPtr_Class::GetVecPtr(int idx)
{
    return *reinterpret_cast<int**>(this) + idx;
}

struct GetIndexedValue_Class_00e58880 {
    float GetIndexedValue(int offset);
};

// @fnv 0x00e58880
// src: GUESS 0x00e58880 (confidence: low)
float __thiscall GetIndexedValue_Class_00e58880::GetIndexedValue(int offset)
{
    const float* base = *(const float**)this;
    return base[offset];
}

namespace fnv_NegateElements {
struct GetVecPtr_Class {
    float* GetVecPtr(int);
    int GetSize_00e58890();
};
// Calls GetSize for a count, then for each index gets a float pointer via GetVecPtr and negates its first element.
// @fnv 0x00e589e0
void __cdecl NegateElements(GetVecPtr_Class* p)
{
    int count = p->GetSize_00e58890();
    for (int i = 0; i < count; ++i)
    {
        float* a = p->GetVecPtr(i);
        float* b = p->GetVecPtr(i);
        *b = -a[0];
    }
}
}  // namespace fnv_NegateElements

// Returns the factorial of count, using a lookup table for 0-10 and multiplying up from 11 for larger values.
// @fnv 0x00e53090
int __cdecl Factorial(int count)
{
    int values[11] = { 1, 1, 2, 6, 0x18, 0x78, 0x2d0, 0x13b0, 0x9d80, 0x58980, 0x375f00 };
    if (count <= 0)
        return 1;
    if (count <= 10)
        return values[count];
    for (int i = 11; i <= count; ++i)
        values[10] *= i;
    return values[10];
}

extern const float kFloat_4000_0104fabc;
extern const float kFloat_6000_01050b78;
extern const float fSkinnedDecalLOD2_default;
extern int getVtablehkpVehicleDefaultEngine;

struct InitializeDefaults_struct {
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

// @fnv 0x00e44280
InitializeDefaults_struct* __thiscall InitializeDefaults_struct::InitializeDefaults()
{
    m_08 = 1000.0f;
    m_0c = kFloat_4000_0104fabc;
    *(unsigned short*)((char*)this + 6) = 1;
    m_00 = &getVtablehkpVehicleDefaultEngine;
    m_10 = kFloat_6000_01050b78;
    m_14 = fSkinnedDecalLOD2_default;
    m_1c = m_18 = 1.0f;
    m_28 = m_24 = m_20 = 0.0f;
    m_2c = 2000.0f;
    return this;
}

struct SetSlotValue_Class {
    void SetSlotValue(int idx, char b);
};
// Writes 0.0f into the array at this+0x80 when b is set, otherwise writes 1.0f into the array at this+0x74, both indexed by idx.
// @fnv 0x00e407d0
void SetSlotValue_Class::SetSlotValue(int aiIndex, char b)
{
    if (b)
        *(float*)(*(int*)((char*)this + 0x80) + aiIndex * 4) = 0.0f;
    else
        *(float*)(*(int*)((char*)this + 0x74) + aiIndex * 4) = 1.0f;
}

struct hkpVehicleCastBatchingManager {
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
    void AddObject(void* vehicle);
    void AddByteFromObject(void* vehicle);
};

// @fnv 0x00e428d0
// src: XBOX_RETAIL_PDB 0x00e428d0
// pdb: hkpVehicleCastBatchingManager::addVehicle | hkpVehicleCastBatchingManager.obj | retail, vtable slot, high
// pdb params: vehicle
void hkpVehicleCastBatchingManager::AddByteFromObject(void* vehicle)
{
    AddObject(vehicle);
    m_14 += ((unsigned char*)*(void**)((char*)vehicle + 0x1c))[0x20];
}

struct hkxMeshSection {
    void hkxMeshSection_collectVertexPositions(int);
};
struct ApplyToAll_Class {
    int m_00;
    int m_04;
    int* m_08;
    int m_0c;
    void __thiscall ApplyToAll(int a);
};
// Calls collectVertexPositions with a on each of the m_0c objects pointed to by m_08.
// @fnv 0x00e4ab50
void __thiscall ApplyToAll_Class::ApplyToAll(int aiValue)
{
    for (int i = 0; i < m_0c; i++)
        ((hkxMeshSection*)m_08[i])->hkxMeshSection_collectVertexPositions(aiValue);
}

extern int hkAlignSceneToNodeOptions_vtable;
struct ReturnSelf_Class {
    void m(int);
};
struct Process_Class {
    int vtbl;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    Process_Class* Set(int arg);
};
// @fnv 0x00e4af80
// pdb: hkAlignSceneToNodeOptions::~hkAlignSceneToNodeOptions | hkAlignSceneToNodeOptions.obj | debug, object-file run extension, low
Process_Class* Process_Class::Set(int aiValue)
{
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&hkAlignSceneToNodeOptions_vtable);
    reinterpret_cast<ReturnSelf_Class*>(reinterpret_cast<char*>(this) + 0x14)->m(aiValue);
    return this;
}

struct hkaSparseLSQMatrix_float_Multiply_Class {
    void FillWithValue(float* out);
    void hkaSparseLSQMatrix_float_MultiplyAdd(int a, int b, int c);
    void hkaSparseLSQMatrix_float_Multiply(int a, int b, int c);
};
// @fnv 0x00e58b10
// src: HAVOK_LIB 0x00e58b10
void hkaSparseLSQMatrix_float_Multiply_Class::hkaSparseLSQMatrix_float_Multiply(int a, int aiArg2, int aiArg3)
{
    float v = 0.0f;
    ((hkaSparseLSQMatrix_float_Multiply_Class*)a)->FillWithValue(&v);
    this->hkaSparseLSQMatrix_float_MultiplyAdd(a, aiArg2, aiArg3);
}

extern const char* const hkxSparselyAnimatedEnumClass_arg1;
void __stdcall FindResourceWithExpectedName(int, int);
// @fnv 0x00e5c5d0
// src: GUESS 0x00e5c5d0 (confidence: low)
void __stdcall FindSecondary_00e5c5d0(int aiValue)
{
    FindResourceWithExpectedName(aiValue, (int)&hkxSparselyAnimatedEnumClass_arg1);
}

struct hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkxAnimatedFloatClass; // src: XBOX_RETAIL_PDB 0x0126eb10 (old: DAT_0126eb10/g_0126eb10)
void __stdcall FindResourceWithExpectedName(int a, hkClass_GlobalObjectO2* b);
// @fnv 0x00e5c630
// src: GUESS 0x00e5c630 (confidence: low)
void __stdcall FindAttr_00e5c630(int aiValue)
{
    FindResourceWithExpectedName(aiValue, &hkxAnimatedFloatClass);
}

struct hkClass_GlobalObjectO2;
extern hkClass_GlobalObjectO2 hkxAnimatedMatrixClass; // src: XBOX_RETAIL_PDB 0x0126eac8 (old: DAT_0126eac8/g_0126eac8)
void __stdcall FindResourceWithExpectedName(int, hkClass_GlobalObjectO2*);
// @fnv 0x00e5c690
void __stdcall CallWithGlobalObject(int aiValue)
{
    FindResourceWithExpectedName(aiValue, &hkxAnimatedMatrixClass);
}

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
// Clamps the low bound at index to at most value and the high bound at index to at least value.
// @fnv 0x00e406d0
void ClampBoundsAt_Class::ClampBoundsAt(int index, float value)
{
    float a = m_44[index];
    float lo = (a < value) ? a : value;
    m_44[index] = lo;
    float b = m_50[index];
    m_50[index] = (b > value) ? b : value;
}

struct HolderStub {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    void* m_pAllocator;
};

HolderStub* __cdecl hkMemoryRouter_getInstance();
void __cdecl ResizeAudioStream(void* mem, void* array, unsigned int sizeElem);

struct ValueArray {
    unsigned int* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapFlags;
};

struct AppendValue_Class {
    int unk00;
    int unk04;
    ValueArray m_08;
    void AppendValue(unsigned int value);
};

// Appends value to the m_08 array, growing it via ResizeAudioStream when the count reaches capacity, then increments the count.
// @fnv 0x00e41db0
void AppendValue_Class::AppendValue(unsigned int value)
{
    ValueArray* arr = &m_08;
    HolderStub* holder = hkMemoryRouter_getInstance();
    if (arr->m_iArrayLength == (int)(arr->m_uCapFlags & 0x3fffffffu)) {
        ResizeAudioStream(holder->m_pAllocator, arr, 4);
    }
    unsigned int* slot = arr->m_pData + *(volatile int*)&arr->m_iArrayLength;
    *slot = value;
    arr->m_iArrayLength++;
}

class BE41DF0ReferencedObject {
public:
    BE41DF0ReferencedObject() throw() : m_sReferenceCount(1) {}
    virtual ~BE41DF0ReferencedObject();

    unsigned short m_usMemSizeAndFlags;
    unsigned short m_sReferenceCount;
};



class hkaAnimationPreviewColorContainer : public BE41DF0ReferencedObject {
public:
    hkaAnimationPreviewColorContainer() throw();
    virtual ~hkaAnimationPreviewColorContainer();

    hkArrayBase<void*> m_kEntries;
};

// Default constructor that initializes the reference count to 1 and leaves the entry array empty.
// @fnv 0x00e41df0
// src: GUESS 0x00e41df0 (confidence: low)
hkaAnimationPreviewColorContainer::hkaAnimationPreviewColorContainer() throw()
{
}

// addToWorld: iterate an array of listener objects and notify each one.
struct EventListener {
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

struct hkpVehicleManager {
    int m_00;
    int m_04;
    EventListener** m_08;
    int m_0c;

    void hkpVehicleManager_addToWorld(int world);
};

// Calls v09(a) on each of the m_0c event listeners stored in m_08.
// @fnv 0x00e42650
// src: XBOX_RETAIL_PDB 0x00e42650
// pdb: hkpVehicleManager::addToWorld | hkpVehicleManager.obj | retail, upstream name already matches, high
// pdb params: world
void hkpVehicleManager::hkpVehicleManager_addToWorld(int world) {
    int count = m_0c;
    for (int i = 0; i < count; i++) {
        m_08[i]->v09(world);
    }
}

struct CallVirtualOnAllItems_Item {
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

struct CallVirtualOnAllItems_Class {
    int m_00;
    int m_04;
    CallVirtualOnAllItems_Item** m_08;
    int m_0c;

    void CallItemsVirtual();
};

// Iterates m_08 up to m_0c times and calls the virtual v10() on each item.
// @fnv 0x00e42680
// src: GUESS 0x00e42680 (confidence: high)
void CallVirtualOnAllItems_Class::CallItemsVirtual() {
    int count = m_0c;
    for (int i = 0; i < count; i++) {
        m_08[i]->v10();
    }
}

extern "C" int hkpVehicleDefaultVelocityDamper_vtable;

struct ConstructVehicleDefaultVelocityDamper_Class {
    void* m_00;
    unsigned short m_04;
    unsigned short m_06;
    float m_08;
    float m_0c;
    float m_10;
    ConstructVehicleDefaultVelocityDamper_Class();
};

// @fnv 0x00e43ac0
// src: GUESS 0x00e43ac0 (confidence: high)
ConstructVehicleDefaultVelocityDamper_Class::ConstructVehicleDefaultVelocityDamper_Class() {
    m_08 = 0.0f;
    m_0c = 0.0f;
    m_06 = 1;
    m_00 = (void*)&hkpVehicleDefaultVelocityDamper_vtable;
    m_10 = 1.0f;
}

extern double kDouble_1p605;
extern double kDouble_3p6;
extern double kDouble_60;
extern double kDouble_6p28319;

// Divides param_3 by param_4 and by a denominator built from param_1, param_2 and the four constants, returning the result.
// @fnv 0x00e43bb0
float __cdecl ComputeScaledRatio(float param_1, float afDivisor, float afValue, float afScale)
{
    float denominator = param_1 * kDouble_1p605 / kDouble_3p6;
    denominator /= afDivisor;
    denominator = denominator * kDouble_60 / kDouble_6p28319;
    return afValue / denominator / afScale;
}

extern "C" int hkpVehicleDefaultTransmission_vtable;

struct ConstructVehicleDefaultTransmission_Class {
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

// @fnv 0x00e43f30
// src: GUESS 0x00e43f30 (confidence: high)
ConstructVehicleDefaultTransmission_Class::ConstructVehicleDefaultTransmission_Class() {
    m_06 = 1;
    m_00 = (void*)&hkpVehicleDefaultTransmission_vtable;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0x80000000;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0x80000000;
    m_08 = 0.0f;
    m_0c = 0.0f;
    m_10 = 0.0f;
    m_14 = 0.0f;
    m_18 = 0.0f;
}

class BE468B0Base {
public:
    virtual ~BE468B0Base();

    int m_iRefCount;
};

class BE468B0InterfaceA {
public:
    virtual void OnA();
};

class BE468B0InterfaceB {
public:
    virtual void OnB();
};

class BE468B0InterfaceC {
public:
    virtual void OnC();
};

class BE468B0InterfaceD {
public:
    virtual void OnD();
};

class BE468B0Shape : public BE468B0Base, public BE468B0InterfaceA, public BE468B0InterfaceB,
    public BE468B0InterfaceC, public BE468B0InterfaceD {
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

class BE468B0Listener {
public:
    virtual void OnEvent();
};



class hkpDisableEntityCollisionFilter_View : public BE468B0Shape, public BE468B0Listener {
public:
    hkpDisableEntityCollisionFilter_View();
    virtual ~hkpDisableEntityCollisionFilter_View();
    virtual void OnA();
    virtual void OnB();
    virtual void OnC();
    virtual void OnD();
    virtual void OnEvent();

    hkArrayBase<int> m_kEntries;
};

// @fnv 0x00e468b0
// src: GUESS 0x00e468b0 (confidence: medium)
// pdb: hkpDisableEntityCollisionFilter::hkpDisableEntityCollisionFilter | hkpDisableEntityCollisionFilter.obj | retail, object-file run extension, low
// pdb locals: assertBuf, ostr
hkpDisableEntityCollisionFilter_View::hkpDisableEntityCollisionFilter_View()
{
}

struct ConstructCollisionFilterList_B0 { virtual void d0(); int unk4; };
struct ConstructCollisionFilterList_B8 { virtual void d8(); };
struct ConstructCollisionFilterList_Bc { virtual void dc(); };
struct ConstructCollisionFilterList_B10 { virtual void d10(); };
struct ConstructCollisionFilterList_B14 { virtual void d14(); };
struct hkpCollisionFilter_View : ConstructCollisionFilterList_B0, ConstructCollisionFilterList_B8, ConstructCollisionFilterList_Bc, ConstructCollisionFilterList_B10, ConstructCollisionFilterList_B14 {
    hkpCollisionFilter_View();
};
struct ConstructCollisionFilterList_Arr {
    int m_data;
    int m_iElementCount;
    unsigned m_cap;
    ConstructCollisionFilterList_Arr() : m_data(0), m_iElementCount(0), m_cap(0x80000000) {}
};
struct hkpCollisionFilterList : hkpCollisionFilter_View {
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
// Initializes the hkpCollisionFilterList object, including its embedded ConstructCollisionFilterList_Arr member.
// @fnv 0x00e49fe0
// src: GUESS 0x00e49fe0 (confidence: medium)
// pdb: hkpCollisionFilterList::hkpCollisionFilterList | hkpCollisionFilterList.obj | retail, object-file run extension, low
// pdb params: collisionFilters
hkpCollisionFilterList::hkpCollisionFilterList() {}

struct E4AAA0Allocator;

void __cdecl hkArrayUtil__reserve(E4AAA0Allocator* mem, void* array, int numElem, int sizeElem);
void __cdecl hkMemUtil_memMove(void* dst, const void* src, unsigned int nbytes);

struct E4AAA0Element {
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
};

static __forceinline void E4AAA0Array_reserve(hkArrayBase<E4AAA0Element>& self, E4AAA0Allocator& alloc, int n);

static __forceinline void E4AAA0Array_reserve(hkArrayBase<E4AAA0Element>& self, E4AAA0Allocator& alloc, int n)
{
        const int cap = self.getCapacity();
        if (cap < n) {
            int cap2 = 2 * cap;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(&alloc, (&self), newSize, sizeof(E4AAA0Element));
        }
    }

// @fnv 0x00e4aaa0


class E4AE50ReferencedObject {
public:
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    E4AE50ReferencedObject() { m_sReferenceCount = 1; }
    virtual ~E4AE50ReferencedObject() {}
};



class hkxMaterialShaderSet : public E4AE50ReferencedObject {
public:
    hkArrayBase<void*> m_entries;

    hkxMaterialShaderSet();
    virtual ~hkxMaterialShaderSet();
};

// @fnv 0x00e4ae50
// src: GUESS 0x00e4ae50 (confidence: low)
hkxMaterialShaderSet::hkxMaterialShaderSet() {
}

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

struct hkxMaterialShaderSet_View {
    hkxMaterialShaderSet_View(int flags);
    virtual void vfunc_00();
};

// @fnv 0x00e4ae80
// src: GUESS 0x00e4ae80 (confidence: low)
hkxMaterialShaderSet_View::hkxMaterialShaderSet_View(int flags)
{
}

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
{
}

// @fnv 0x00e4af50
// src: GUESS 0x00e4af50 (confidence: medium)
void ThunkDerived::ForwardToSecondaryUpdate()
{
    this->ThunkSecondary::Assign();
}

struct S__helper_helper {
    void Init_Class_00cb0a60();
};

struct S__helper_Class {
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

// @fnv 0x00e4af60
// src: GUESS 0x00e4af60 (confidence: low)
S__helper_Class* S__helper_Class::S__helper()
{
    this->unk06 = 1;
    this->unk00 = &hkAlignSceneToNodeOptions_vtable;
    this->unk14.Init_Class_00cb0a60();
    return this;
}

namespace fnv_ReleaseFiveArrays {

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct ReleaseFiveArrays_Class {
    int unk00;
    int unk04;
    int unk08;
    void* m_pData5;
    int m_iCount5;
    unsigned int m_uCap5;
    void* m_pData4;
    int m_iCount4;
    unsigned int m_uCap4;
    void* m_pData3;
    int m_iCount3;
    unsigned int m_uCap3;
    void* m_pData2;
    int m_iCount2;
    unsigned int m_uCap2;
    void* m_pData1;
    int m_iCount1;
    unsigned int m_uCap1;

    void ReleaseFiveArrays();
};

// Frees the five allocated arrays through the audio allocator, resetting each pointer, count and capacity to empty.
// @fnv 0x00e50ca0
// src: GUESS 0x00e50ca0 (confidence: medium)
// pdb: hkaTrackAnalysis::PerTransformTrackAnalysisInput::~PerTransformTrackAnalysisInput | hkaTrackAnalysis.obj | retail, object-file run extension, low
void ReleaseFiveArrays_Class::ReleaseFiveArrays()
{
    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    unsigned int uCap1 = m_uCap1;
    m_iCount1 = 0;
    if ((uCap1 & 0x80000000u) == 0) {
        pAllocator->bufFree(m_pData1, (uCap1 & 0x3fffffffu) * 1);
    }
    m_pData1 = 0;
    m_uCap1 = 0x80000000u;

    hkMemoryRouter* pHolder2 = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator2 = reinterpret_cast<hkMemoryAllocator*>(pHolder2->m_heap);
    unsigned int uCap2 = m_uCap2;
    m_iCount2 = 0;
    if ((uCap2 & 0x80000000u) == 0) {
        pAllocator2->bufFree(m_pData2, (uCap2 & 0x3fffffffu) * 4);
    }
    m_pData2 = 0;
    m_uCap2 = 0x80000000u;

    hkMemoryRouter* pHolder3 = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator3 = reinterpret_cast<hkMemoryAllocator*>(pHolder3->m_heap);
    unsigned int uCap3 = m_uCap3;
    m_iCount3 = 0;
    if ((uCap3 & 0x80000000u) == 0) {
        pAllocator3->bufFree(m_pData3, (uCap3 & 0x3fffffffu) * 4);
    }
    m_pData3 = 0;
    m_uCap3 = 0x80000000u;

    hkMemoryRouter* pHolder4 = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator4 = reinterpret_cast<hkMemoryAllocator*>(pHolder4->m_heap);
    unsigned int uCap4 = m_uCap4;
    m_iCount4 = 0;
    if ((uCap4 & 0x80000000u) == 0) {
        pAllocator4->bufFree(m_pData4, (uCap4 & 0x3fffffffu) * 4);
    }
    m_pData4 = 0;
    m_uCap4 = 0x80000000u;

    hkMemoryRouter* pHolder5 = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator5 = reinterpret_cast<hkMemoryAllocator*>(pHolder5->m_heap);
    unsigned int uCap5 = m_uCap5;
    m_iCount5 = 0;
    if ((uCap5 & 0x80000000u) == 0) {
        pAllocator5->bufFree(m_pData5, (uCap5 & 0x3fffffffu) * 4);
    }
    m_pData5 = 0;
    m_uCap5 = 0x80000000u;
}
}  // namespace fnv_ReleaseFiveArrays

// Adds k times the sum of adjacent src samples into dst, with the last dst sample getting k times twice the last src sample.
// @fnv 0x00e50d90
void __cdecl AccumulateNeighborSum(float k, const float* src, float* dst, int n)
{
    for (int i = 0; i < n - 1; i++) {
        dst[i] += k * (src[i] + src[i + 1]);
    }
    dst[n - 1] += k * 2.0f * src[n - 1];
}

extern float kFloat_m0p5_0102295c;
extern float kFloat_0p25_0101622c;

void __cdecl DeinterleaveFloats(float* a, float* b, unsigned int n);
void __cdecl AccumulateNeighborSum(float c, float* a, float* b, unsigned int n);
void __cdecl hkUpdateReflect(float c, float* a, float* b, unsigned int n);

// @fnv 0x00e51330
// src: HAVOK_LIB 0x00e51330
// pdb: hkWaveletTransform | hkaWavelet.obj | retail, object-file run extension, low
// pdb params: data, nValues
// pdb locals: assertBuf, ostr
void __cdecl _hkWaveletTransform(float* afValues, unsigned int n)
{
    if (n <= 1) {
        return;
    }
    do {
        DeinterleaveFloats(afValues, afValues, n);
        n = n >> 1;
        AccumulateNeighborSum(kFloat_m0p5_0102295c, afValues, afValues + n, n);
        hkUpdateReflect(kFloat_0p25_0101622c, afValues, afValues + n, n);
    } while (n > 1);
}

struct PackedFormat {
    unsigned char bits;
    unsigned char rawCount;
    unsigned short unk02;
    float range;
    float minimum;
};

// Writes raw float bytes for the first rawCount values, then quantizes the rest into packed bit fields and flushes the accumulator to dst.
// @fnv 0x00e51f60
// src: HAVOK_LIB 0x00e51f60
void _hkQuantizeReal(const float* afSource, unsigned int count, const PackedFormat* format, unsigned char* pucDest)
{
    for (int i = 0; i < format->rawCount; ++i) {
        union FloatBits { float f; unsigned int u; } value;
        value.f = afSource[i];
        *pucDest++ = (unsigned char)value.u;
        *pucDest++ = (unsigned char)(value.u >> 8);
        *pucDest++ = (unsigned char)(value.u >> 16);
        *pucDest++ = (unsigned char)(value.u >> 24);
    }
    unsigned int levels = 1 << format->bits;
    unsigned int i = format->rawCount;
    int bitCount = 0;
    unsigned int accumulator = 0;
    for (; i < count; ++i) {
        float normalized;
        if (format->range < 1.1920928955078125e-7f)
            normalized = 0.0f;
        else
            normalized = (afSource[i] - format->minimum) / format->range;
        unsigned int quantized = (unsigned int)(levels * normalized);
        if (quantized > levels - 1)
            quantized = levels - 1;
        accumulator |= quantized << bitCount;
        bitCount += format->bits;
        if (bitCount > 15) {
            *pucDest++ = (unsigned char)accumulator;
            *pucDest++ = (unsigned char)(accumulator >> 8);
            accumulator >>= 16;
            bitCount -= 16;
        }
    }
    if (bitCount > 0) {
        *pucDest = (unsigned char)accumulator;
        if (bitCount > 8)
            pucDest[1] = (unsigned char)(accumulator >> 8);
    }
}

// @fnv 0x00e520b0
void __cdecl PackFourFloatsToNibbles(const float* afValues, unsigned char* aucPacked)
{
    unsigned char aucChannels[4];
    unsigned int i = 0;
    aucChannels[0] = (unsigned char)(7 - (unsigned char)(int)(afValues[i++] * -7.0));
    aucChannels[1] = (unsigned char)(7 - (unsigned char)(int)(afValues[i++] * -7.0));
    aucChannels[2] = (unsigned char)(7 - (unsigned char)(int)(afValues[i++] * -7.0));
    aucChannels[3] = (unsigned char)(7 - (unsigned char)(int)(afValues[i] * -7.0));
    aucPacked[0] = (unsigned char)(aucChannels[0] | (aucChannels[1] << 4));
    aucPacked[1] = (unsigned char)(aucChannels[2] | (aucChannels[3] << 4));
}

extern const float g_x;

// @fnv 0x00e52f40
// src: GUESS 0x00e52f40 (confidence: low)
float __cdecl GetStoredFloat()
{
    return g_x;
}

extern const float kFloat_0p015625;

// @fnv 0x00e52f50
// src: GUESS 0x00e52f50 (confidence: low)
float __cdecl Runtime_GetFieldkFloat_0p015625()
{
    return kFloat_0p015625;
}

extern const float kFloat_0p00390625;

// @fnv 0x00e52f60
// src: GUESS 0x00e52f60 (confidence: high)
float __cdecl GetOneOver256()
{
    return kFloat_0p00390625;
}

extern const float kFloat_0p000488281;

// @fnv 0x00e52f70
// src: GUESS 0x00e52f70 (confidence: low)
float __cdecl Runtime_GetFieldkFloat_0p000488281()
{
    return kFloat_0p000488281;
}

extern const float kFloat_6p10352em05;

// @fnv 0x00e52f80
// src: GUESS 0x00e52f80 (confidence: low)
float __cdecl Object_GetkFloat_6p10352em05_00e52f80()
{
    return kFloat_6p10352em05;
}

extern float LC_EPS;

// @fnv 0x00e52f90
// src: GUESS 0x00e52f90 (confidence: low)
float __cdecl Runtime_GetLC_EPS(void)
{
    return LC_EPS;
}

// @fnv 0x00e52fe0
// src: XBOX_DEBUG_PDB 0x00e52fe0
// pdb: D3DXShader::CCommentBlock::SwapBytes | ccommentblock.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: buffer, pSegment
void __cdecl SwapBytes(void* pData)
{
    unsigned char* p = static_cast<unsigned char*>(pData);
    unsigned char* q = p + 1;
    unsigned char t = p[3];
    unsigned char u = p[0];
    p[0] = t;
    p[3] = u;
    t = q[1];
    u = q[0];
    q[0] = t;
    q[1] = u;
}

inline void SwapByte(unsigned char& left, unsigned char& right)
{
    unsigned char temporary = left;
    left = right;
    right = temporary;
}
// Swaps the bytes in each of the three byte pairs at offsets 0-1, 2-3 and 4-5 of the given buffer.
// @fnv 0x00e53000
// src: HAVOK_LIB 0x00e53000
// pdb: D3DXShader::CCommentBlock::SizeInDwords | ccommentblock.obj | debug, object-file run extension, low
void __cdecl _handleEndianSignedQuaternion48(unsigned char* bytes)
{
    SwapByte(bytes[0], bytes[1]);
    SwapByte(bytes[2], bytes[3]);
    SwapByte(bytes[4], bytes[5]);
}

extern "C" void _ReadWriteBarrier(void);

// @fnv 0x00e53030
// src: HAVOK_LIB 0x00e53030
// pdb: D3DXShader::CCommentBlock::~CCommentBlock | ccommentblock.obj | debug, object-file run extension, low
void __cdecl _handleEndianSignedQuaternion128(unsigned char* pucBuffer)
{
    unsigned char a;
    unsigned char b;

    a = pucBuffer[3];
    b = pucBuffer[0];
    pucBuffer[0] = a;
    pucBuffer[3] = b;
    _ReadWriteBarrier();

    a = pucBuffer[2];
    b = pucBuffer[1];
    pucBuffer[1] = a;
    pucBuffer[2] = b;
    _ReadWriteBarrier();

    a = pucBuffer[7];
    b = pucBuffer[4];
    pucBuffer[4] = a;
    pucBuffer[7] = b;
    _ReadWriteBarrier();

    a = pucBuffer[6];
    b = pucBuffer[5];
    pucBuffer[5] = a;
    pucBuffer[6] = b;
    _ReadWriteBarrier();

    a = pucBuffer[11];
    b = pucBuffer[8];
    pucBuffer[8] = a;
    pucBuffer[11] = b;
    _ReadWriteBarrier();

    a = pucBuffer[10];
    b = pucBuffer[9];
    pucBuffer[9] = a;
    pucBuffer[10] = b;
}

class ConstructQuaternion_Class {
public:
    float m_fVectorY;
    float m_fVectorZ;
    float m_fScalarPart;
    float m_fVectorX;

    ConstructQuaternion_Class(float fX, float fY, float fZ, float fW);
};

// @fnv 0x00e53160
// src: GUESS 0x00e53160 (confidence: medium)
ConstructQuaternion_Class::ConstructQuaternion_Class(float fX, float fY, float fZ, float fW) : m_fVectorY(fX), m_fVectorZ(fY), m_fScalarPart(fZ), m_fVectorX(fW) {
}

struct ConstructVectorFromArray_Class_00e53180 {
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    ConstructVectorFromArray_Class_00e53180(const float* pSrc);
};

// @fnv 0x00e53180
// src: GUESS 0x00e53180 (confidence: medium)
ConstructVectorFromArray_Class_00e53180::ConstructVectorFromArray_Class_00e53180(const float* afValues)
{
    m_00 = afValues[0];
    m_04 = afValues[1];
    m_08 = afValues[2];
    m_0c = afValues[3];
}

struct AddVector4_struct {
    float m_00;
    float m_04;
    float m_08;
    float m_0c;

    AddVector4_struct* AddVector4_00e531a0(const AddVector4_struct* other);
};

// Adds the four float components of other into this object's components and returns this.
// @fnv 0x00e531a0
// src: GUESS 0x00e531a0 (confidence: high)
AddVector4_struct* AddVector4_struct::AddVector4_00e531a0(const AddVector4_struct* other)
{
    m_00 += other->m_00;
    m_04 += other->m_04;
    m_08 += other->m_08;
    m_0c += other->m_0c;
    return this;
}

// SubtractFourComponents: thiscall member of a 4-float vector; subtracts a vector
// (given by pointer/reference) from itself, in place, and returns itself.
struct SubtractFourComponents_Class {
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    SubtractFourComponents_Class* SubtractFourComponents(const float* pOther);
};

// Subtracts the four floats pointed to by pOther from m_00..m_0c and returns this.
// @fnv 0x00e531d0
// src: GUESS 0x00e531d0 (confidence: high)
SubtractFourComponents_Class* SubtractFourComponents_Class::SubtractFourComponents(const float* pOther)
{
    m_00 -= pOther[0];
    m_04 -= pOther[1];
    m_08 -= pOther[2];
    m_0c -= pOther[3];
    return this;
}

struct ScaleVector4_Class {
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    ScaleVector4_Class(float s);
};

// Multiplies the four float members m_00, m_04, m_08 and m_0c by s.
// @fnv 0x00e53200
// src: GUESS 0x00e53200 (confidence: high)
ScaleVector4_Class::ScaleVector4_Class(float afScale)
{
    m_00 = m_00 * afScale;
    m_04 = m_04 * afScale;
    m_08 = m_08 * afScale;
    m_0c = m_0c * afScale;
}

struct E53230Color {
    float r;
    float g;
    float b;
    float a;

    E53230Color& DivideByScalar(float fScalar);
};

// operator/=
// Divides the r, g, b and a components by fScalar in place and returns *this.
// @fnv 0x00e53230
E53230Color& E53230Color::DivideByScalar(float fScalar)
{
    r /= fScalar;
    g /= fScalar;
    b /= fScalar;
    a /= fScalar;
    return *this;
}

// @fnv 0x00e53260
// src: GUESS 0x00e53260 (confidence: high)
hkaNURBS_ConstraintFourLaneCallLocal hkaNURBS_ConstraintFourLaneCallLocal::ComputeVectorSum_00e53260(int parameter) {
    hkaNURBS_ConstraintFourLaneCallLocal local = *this;
    return local.AddVector4_00e531a0(parameter);
}

struct ScaleCopy_Vec;
struct ScaleCopy_Vec {
    float unk00;
    float unk04;
    float unk08;
    float unk0c;
    ScaleCopy_Vec& ScaleVector4(float f);
    ScaleCopy_Vec ScaleCopy(float f);
};
// Copies this vector into a temporary and returns the result of scaling that copy by f.
// @fnv 0x00e53300
ScaleCopy_Vec ScaleCopy_Vec::ScaleCopy(float afScale) {
    ScaleCopy_Vec t = *this;
    return t.ScaleVector4(afScale);
}

struct Quad4 {
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    Quad4* Eval(float t);
};

class EvalCopy_Class : public Quad4 {
public:
    Quad4 EvalCopy(float t);
};

// Copies this Quad4, evaluates it at t via Eval, and returns the resulting Quad4.
// @fnv 0x00e53350
Quad4 EvalCopy_Class::EvalCopy(float t) {
    Quad4 tmp = *this;
    Quad4* r = tmp.Eval(t);
    return *r;
}

struct SpawnedObject {
    void Method(float* pOut, float f);
};

// @fnv 0x00e533a0
// src: GUESS 0x00e533a0 (confidence: medium)
float* __cdecl Object_ScaleCopy_Thunk(float* pOut, float fValue, SpawnedObject* pObj)
{
    pObj->Method(pOut, fValue);
    return pOut;
}

// Thin cdecl wrapper: forwards its first argument and a float to a
// thiscall method of the object given as the third argument, then hands
// the first argument back to the caller.
struct SetValueAndReturn_Class {
    void SetValue(float* pOut, float fValue);
};

// @fnv 0x00e533c0
float* __cdecl SetValueAndReturn(float* pOut, float fValue, SetValueAndReturn_Class* pObj)
{
    pObj->SetValue(pOut, fValue);
    return pOut;
}

double __cdecl FloorDouble(double value);

struct FourComponentVector {
    float x, y, z, w;
    __declspec(noinline) FourComponentVector(float a, float b, float c, float d);
    FourComponentVector hkaNURBS_Point_floor() const;
};
FourComponentVector::FourComponentVector(float a, float b, float c, float d)
    : x(a), y(b), z(c), w(d) {}

// Returns a FourComponentVector whose components are each passed through FloorDouble.
// @fnv 0x00e53440
// src: XBOX_RETAIL_PDB 0x00e53440
// pdb: hkaNURBS::Point::floor | hkaNURBS.obj | retail, upstream name already matches, high
FourComponentVector FourComponentVector::hkaNURBS_Point_floor() const
{
    return FourComponentVector(
        static_cast<float>(FloorDouble(x)),
        static_cast<float>(FloorDouble(y)),
        static_cast<float>(FloorDouble(z)),
        static_cast<float>(FloorDouble(w)));
}

struct GetIndexedValue_Class {
    float GetIndexedValue(int idx);
};

// @fnv 0x00e53580
// src: GUESS 0x00e53580 (confidence: low)
float GetIndexedValue_Class::GetIndexedValue(int idx) {
    return ((float*)this)[idx];
}

struct GetElementAddress_Foo {
    int* __thiscall GetElementAddress(int index);
};

// @fnv 0x00e53590
// src: GUESS 0x00e53590 (confidence: low)
int* __thiscall GetElementAddress_Foo::GetElementAddress(int index) {
    return reinterpret_cast<int*>(this) + index;
}

struct Vec4f {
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

// Returns a Vec4f whose components are the component-wise minimum of a and b.
// @fnv 0x00e53720
// src: HAVOK_LIB 0x00e53720
Vec4f hkaNURBS_Point_Min(const Vec4f& a, const Vec4f& b)
{
    Vec4f result(0.0f, 0.0f, 0.0f, 0.0f);
    result[0] = a[0] < b[0] ? a[0] : b[0];
    result[1] = a[1] < b[1] ? a[1] : b[1];
    result[2] = a[2] < b[2] ? a[2] : b[2];
    result[3] = a[3] < b[3] ? a[3] : b[3];
    return result;
}

// Binary-searches the float array p between indices a and b for the interval where p[mid] <= value < p[mid+1], returning mid.
// @fnv 0x00e53830
int __cdecl FindFloatInterval(int aiLeft, int aiRight, float value, float** pp)
{
    float* p = *pp;

    if (value == p[aiLeft + 1])
        return aiLeft;

    int right = aiRight;
    int left = aiLeft + 1;
    int mid = (left + right) / 2;

    for (;;)
    {
        if (!(p[mid] > value) && !(p[mid + 1] <= value))
            return mid;

        if (p[mid] > value)
            left = mid;
        else
            right = mid;

        mid = (left + right) / 2;
    }
}

// Evaluates the degree+1 nonzero B-spline basis functions at u for the given span using the knot vector, storing them in basis.
// @fnv 0x00e538a0
// pdb: hkaNURBS::BasisFuns | hkaNURBS.obj | retail, object-file run extension, low
// pdb params: i, u, p, U, N
// pdb locals: right, left
void __cdecl ComputeBasisFunctions(int span, float u, int degree, float** knots, float* basis)
{
    float left[4], right[4];
    basis[0] = 1.0f;
    for (int j = 1; j <= degree; ++j) {
        left[j] = u - (*knots)[span + 1 - j];
        right[j] = (*knots)[span + j] - u;
        float saved = 0.0f;
        for (int r = 0; r < j; ++r) {
            float temp = basis[r] / (right[r + 1] + left[j - r]);
            basis[r] = saved + right[r + 1] * temp;
            saved = left[j - r] * temp;
        }
        basis[j] = saved;
    }
}

// Binary-searches the sorted array data for value and returns the index where it should be inserted, clamped to 0..count+1.
// @fnv 0x00e54750
int __cdecl FindInsertIndex(float value, float **table, int count)
{
    int lower = 0;
    int high = count;
    int middle = count / 2;
    float *data = *table;

    if (data[count] < value)
        return count + 1;

    if (data[0] >= value)
        return 0;

    if (middle != 0)
    {
        do
        {
            if (data[middle] >= value)
                high = middle;
            else
                lower = middle;

            middle = (high + lower) / 2;
        } while (lower != middle);
        count = high;
    }

    return count;
}

// Counts the positions where consecutive elements of the float array differ and returns that count plus one.
// @fnv 0x00e54840
// src: XBOX_DEBUG_PDB 0x00e54840
// pdb: hkaNURBS::UniqueKnotCount | hkaNURBS.obj | debug, call graph (shared callers), medium
// pdb params: U, m
int __cdecl CountRuns(float** apValues, int aiCount)
{
    int result = 0;

    for (int i = 0; i < aiCount; ++i)
    {
        if ((*apValues)[i] != (*apValues)[i + 1])
        {
            ++result;
        }
    }

    return result + 1;
}

// Compares adjacent samples at index and index+1 and stores true in result unless index is endIndex or the two samples are equal.
// @fnv 0x00e548f0
bool* __cdecl IsSampleBoundary(bool* result, int index, float** samples, int endIndex) {
    bool value;
    if (index != endIndex && (*samples)[index] == (*samples)[index + 1]) {
        value = false;
    } else {
        value = true;
    }
    *result = value;
    return result;
}

// Scans the first count floats of the array and returns the index of the smallest value, or -1 when count is not positive.
// @fnv 0x00e54930
// src: XBOX_DEBUG_PDB 0x00e54930
// pdb: hkaNURBS::MinIndex | hkaNURBS.obj | debug, upstream name already matches, high
// pdb params: arr, len
// pdb locals: assertBuf, ostr
int __cdecl hkaNURBS_MinIndex(float **arr, int len)
{
    if (len <= 0)
        return -1;

    const float *values = *arr;
    float minimum = values[0];
    int minimumIndex = 0;
    int index = 1;

    if (len - 1 >= 4) {
        const int limit = len - 3;
        const float *p = values + 3;
        do {
            if (p[-2] < minimum) {
                minimum = p[-2];
                minimumIndex = index;
            }
            if (p[-1] < minimum) {
                minimum = p[-1];
                minimumIndex = index + 1;
            }
            if (p[0] < minimum) {
                minimum = p[0];
                minimumIndex = index + 2;
            }
            if (p[1] < minimum) {
                minimum = p[1];
                minimumIndex = index + 3;
            }
            index += 4;
            p += 4;
        } while (index < limit);
    }

    if (index < len) {
        const float *p = values + index;
        do {
            if (*p < minimum) {
                minimum = *p;
                minimumIndex = index;
            }
            ++index;
            ++p;
        } while (index < len);
    }

    return minimumIndex;
}

void __cdecl hkaNURBS_Point_Dot(int a, int b);

struct EvaluateSelfDotProduct_Class
{
    int unk00;
    void EvaluateSelfDotProduct();
};

// @fnv 0x00e54ad0
// src: GUESS 0x00e54ad0 (confidence: medium)
void EvaluateSelfDotProduct_Class::EvaluateSelfDotProduct()
{
    hkaNURBS_Point_Dot((int)this, (int)this);
}

// The two callees below are unnamed in the binary's symbol table; they bind by position.
extern void __cdecl helper_before();
extern double __cdecl helper_value();

// @fnv 0x00e54ae0
float __cdecl GetHelperValueAsFloat()
{
    helper_before();
    return (float)helper_value();
}

class hkaNURBS_Point_normalize_Class
{
public:
    float GetHelperValueAsFloat();
    void EvalCopy(int a, float b);
    int hkaNURBS_Point_normalize(int p);
};

// Calls EvalCopy with p and the value from GetHelperValueAsFloat, then returns p.
// @fnv 0x00e54b00
// src: HAVOK_LIB 0x00e54b00
int hkaNURBS_Point_normalize_Class::hkaNURBS_Point_normalize(int p)
{
    this->EvalCopy(p, this->GetHelperValueAsFloat());
    return p;
}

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

// Looks up an entry for key via src->Lookup into a local out struct, then calls Consume on the returned sink.
// @fnv 0x00e54b20
void __cdecl LookupAndConsume(LookupAndConsume_src* src, unsigned int key)
{
    LookupAndConsume_out out;
    LookupAndConsume_sink* sink = (LookupAndConsume_sink*)src->Lookup(&out, key);
    sink->Consume();
}

class E54B50Vector4 {
public:
    double Length() const;

    float x;
    float y;
    float z;
    float w;
};

double E54B50Dot(const E54B50Vector4& kA, const E54B50Vector4& kB);

// Returns the dot product of kA and kB divided by the product of their lengths.
// @fnv 0x00e54b50
float Vector4NormalizedDot(const E54B50Vector4& kA, const E54B50Vector4& kB)
{
    return (float)(E54B50Dot(kA, kB) / (kA.Length() * kB.Length()));
}

struct GetHelperValueAsFloat_Class
{
    void __thiscall GetHelperValueAsFloat();
};

struct Lookup_Class
{
    GetHelperValueAsFloat_Class* __thiscall Lookup_00e532b0(void* buffer, void* value);
};

// @fnv 0x00e54ba0
// src: HAVOK_LIB 0x00e54ba0
void __cdecl hkaNURBS_Distance3D(void* value, Lookup_Class* object)
{
    void* buffer[4];
    object->Lookup_00e532b0(buffer, value)->GetHelperValueAsFloat();
}

char* __cdecl IsSampleBoundary(int* base, int idx, int b, int c);

// Scans indices starting at a upward, calling IsSampleBoundary, until the returned byte is non-zero, and returns that index.
// @fnv 0x00e54bd0
int __cdecl FindFirstNonZero(int aiStartIndex, int b, int c)
{
    int i = aiStartIndex;
    if (*IsSampleBoundary(&aiStartIndex, i, b, c) == 0) {
        do {
            i++;
        } while (*IsSampleBoundary(&aiStartIndex, i, b, c) == 0);
    }
    return i;
}



inline void E54C50MemCpy4(void* dst, const void* src, int nbytes)
{
    for (int i = 0; i < nbytes; i += 4)
        *reinterpret_cast<int*>(static_cast<char*>(dst) + i) = *reinterpret_cast<const int*>(static_cast<const char*>(src) + i);
}

// Decrements the array's count, shifts elements after index left by one, then decrements elements from index to end.
// @fnv 0x00e54c50
// pdb: hkaNURBS::CurvePoint | hkaNURBS.obj | retail, object-file run extension, low
// pdb params: n, p, U, P, u
// pdb locals: N
void RemoveAndDecrement(int index, hkArrayBase<int>& array, int end)
{
    array.m_iElementCount--;
    E54C50MemCpy4(&array.m_data[index], &array.m_data[index + 1], (array.m_iElementCount - index) * sizeof(int));
    for (int i = index; i < end; i++)
        array.m_data[i]--;
}

namespace fnv_WithinTolerance {

extern const double kDouble_1p1;
void __cdecl hkaNURBS_CurvePoint(hkaNURBS_ConstraintFourLaneCallLocal* result, int a, int b, int c, int d, float value);
float __cdecl LookupAndConsume(const hkaNURBS_ConstraintFourLaneCallLocal* a, const hkaNURBS_ConstraintFourLaneCallLocal* b);

// @fnv 0x00e55080
// src: XBOX_RETAIL_PDB 0x00e55080
// pdb: hkaNURBS::WithinTolerance | hkaNURBS.obj | retail, object-file gap fill, high
// pdb params: n, p, P, U, m, Q, ub, E
// pdb locals: A, B
unsigned char* __cdecl CheckPointsWithinThreshold(
    unsigned char* result, int a, int b, int c, int d,
    int count, const hkaNURBS_ConstraintFourLaneCallLocal** points, const float** weights, float threshold)
{
    *result = 1;
    if (count >= 0) {
        double limit = threshold * kDouble_1p1;
        const float* weight = *weights;
        const hkaNURBS_ConstraintFourLaneCallLocal* point = *points;
        int remaining = count + 1;
        do {
            hkaNURBS_ConstraintFourLaneCallLocal v = *point;
            hkaNURBS_ConstraintFourLaneCallLocal transformedPoint;
            hkaNURBS_CurvePoint(&transformedPoint, a, b, d, c, *weight);
            if (LookupAndConsume(&v, &transformedPoint) > limit) {
                *result = 0;
            }
            ++point;
            ++weight;
        } while (--remaining);
    }
    return result;
}
}  // namespace fnv_WithinTolerance

struct Float4 { float x, y, z, w; };
extern const double kDouble_0p001;
void __cdecl hkaNURBS_CurvePoint(Float4* out, int a, int b, int c, int d, float input);
float __cdecl LookupAndConsume(const Float4* left, const Float4* right);

// @fnv 0x00e55140
// src: XBOX_RETAIL_PDB 0x00e55140
// pdb: hkaNURBS::WithinTolerance | hkaNURBS.obj | retail, object-file gap fill, high
// pdb params: n, p, P, U, m, Q, ub, E
// pdb locals: A, B
unsigned char* __cdecl CheckVerticesAboveThresholds(unsigned char* result, int a, int b, int c, int d, int last,
                          Float4** verticesPtr, float** valuesPtr, float** thresholdsPtr)
{
    int index = 0;
    if (last >= 0) {
        float* thresholds = *thresholdsPtr;
        Float4* vertices = *verticesPtr;
        int delta = (char*)*valuesPtr - (char*)thresholds;
        do {
            Float4 lhsVertex = *vertices;
            Float4 rhs;
            hkaNURBS_CurvePoint(&rhs, a, b, d, c, *(float*)((char*)thresholds + delta));
            if (LookupAndConsume(&lhsVertex, &rhs) > (float)(*thresholds + kDouble_0p001)) {
                *result = 0;
                return result;
            }
            ++index;
            ++vertices;
            ++thresholds;
        } while (index <= last);
    }
    *result = 1;
    return result;
}

extern void __cdecl hkaNURBS_ApproximateCurve(int, int, int, int, float, int, int, int, int);

// Passes all nine arguments through unchanged to ApproximateCurve.
// @fnv 0x00e58740
// src: HAVOK_LIB 0x00e58740
// pdb: ApproximateNURBSCurve | hkaNURBS.obj | retail, object-file run extension, low
// pdb params: numSamples, sampleTimes, sampleData, degree, tolerance, numKnotsOut, knotsOut, numPointsOut, pointsOut
void __cdecl _ApproximateNURBSCurve(int i1, int i2, int i3, int i4, float f5, int i6, int i7, int i8, int i9)
{
    hkaNURBS_ApproximateCurve(i1, i2, i3, i4, f5, i6, i7, i8, i9);
}

struct FillWithValue_Class {
    float* m_data;
    int unk04;
    int unk08;
    int m_0c;
    int m_10;
    void FillWithValue(const float* value);
};

// Fills the first m_10 * m_0c elements of m_data with the float pointed to by value.
// @fnv 0x00e58820
void FillWithValue_Class::FillWithValue(const float* value) {
    int n = m_10 * m_0c;
    for (int i = 0; i < n; i++) {
        m_data[i] = *value;
    }
}

struct GetSize_Class {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int GetSize_00e58890();
};

// @fnv 0x00e58890
// src: GUESS 0x00e58890 (confidence: low)
int GetSize_Class::GetSize_00e58890() {
    return m_10 * m_0c;
}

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

// Resets the three SpawnArray members and stores the two arguments into unk24 and unk28, returning this.
// @fnv 0x00e58b50
ResetSpawnArrays_Class* ResetSpawnArrays_Class::ResetSpawnArrays(int a1, int a2)
{
    m_kPointA.Reset();
    m_kPointB.Reset();
    m_iThirdValue.Reset();
    unk24 = a1;
    unk28 = a2;
    return this;
}

namespace fnv_FreeThreeDynamicArrays {

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();

struct FreeThreeDynamicArrays_Class {
    void* m_pDataC;
    int m_iCountC;
    unsigned int m_uCapC;
    void* m_pDataB;
    int m_iCountB;
    unsigned int m_uCapB;
    void* m_pDataA;
    int m_iCountA;
    unsigned int m_uCapA;

    void FreeThreeDynamicArrays();
};

// Frees the three allocated arrays through the audio allocator and resets each pointer, count and capacity to empty.
// @fnv 0x00e58b90
// src: GUESS 0x00e58b90 (confidence: medium)
void FreeThreeDynamicArrays_Class::FreeThreeDynamicArrays()
{
    hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
    unsigned int uCapA = m_uCapA;
    m_iCountA = 0;
    if ((uCapA & 0x80000000u) == 0) {
        pAllocator->bufFree(m_pDataA, (uCapA & 0x3fffffffu) * 4);
    }
    m_pDataA = 0;
    m_uCapA = 0x80000000u;

    hkMemoryRouter* pHolder2 = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator2 = reinterpret_cast<hkMemoryAllocator*>(pHolder2->m_heap);
    unsigned int uCapB = m_uCapB;
    m_iCountB = 0;
    if ((uCapB & 0x80000000u) == 0) {
        pAllocator2->bufFree(m_pDataB, (uCapB & 0x3fffffffu) * 4);
    }
    m_pDataB = 0;
    m_uCapB = 0x80000000u;

    hkMemoryRouter* pHolder3 = hkMemoryRouter_getInstance();
    hkMemoryAllocator* pAllocator3 = reinterpret_cast<hkMemoryAllocator*>(pHolder3->m_heap);
    unsigned int uCapC = m_uCapC;
    m_iCountC = 0;
    if ((uCapC & 0x80000000u) == 0) {
        pAllocator3->bufFree(m_pDataC, (uCapC & 0x3fffffffu) * 4);
    }
    m_pDataC = 0;
    m_uCapC = 0x80000000u;
}
}  // namespace fnv_FreeThreeDynamicArrays

namespace fnv_AppendTriple {
extern "C" void _ReadWriteBarrier(void);

hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
void __cdecl ResizeAudioStream(void* mem, void* array, unsigned int sizeElem) throw();

struct ValueArray {
    int* data;
    int count;
    unsigned int capFlags;
};

struct AppendTriple_Class {
    ValueArray m_arr00;
    ValueArray m_arr0c;
    ValueArray m_arr18;

    float* AppendTriple(int a1, int a2, float a3);
};

// If a3 is non-zero, appends a1 and a2 to m_arr0c and m_arr18 and a3 to m_arr00, growing each array as needed, and returns a pointer to the stored float.
// @fnv 0x00e58c30
float* AppendTriple_Class::AppendTriple(int aiFirst, int aiSecond, float afValue)
{
    if (afValue != 0.0f) {
        ValueArray* arr = &m_arr0c;
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        if (arr->count == (int)(arr->capFlags & 0x3fffffffu)) {
            fnv_AppendTriple::ResizeAudioStream(holder->m_heap, arr, 4);
        }
        int* slot0 = (int*)((unsigned int)arr->data + *(volatile int*)&arr->count * 4);
        *slot0 = aiFirst;
        arr->count++;

        arr = &m_arr18;
        holder = hkMemoryRouter_getInstance();
        if (arr->count == (int)(arr->capFlags & 0x3fffffffu)) {
            fnv_AppendTriple::ResizeAudioStream(holder->m_heap, arr, 4);
        }
        int* slot1 = (int*)((unsigned int)arr->data + *(volatile int*)&arr->count * 4);
        *slot1 = aiSecond;
        arr->count++;

        arr = &m_arr00;
        holder = hkMemoryRouter_getInstance();
        if (arr->count == (int)(arr->capFlags & 0x3fffffffu)) {
            fnv_AppendTriple::ResizeAudioStream(holder->m_heap, arr, 4);
        }
        unsigned int idx = (unsigned int)arr->count;
        float* base = (float*)arr->data;
        base[idx] = afValue;
        arr->count++;
        return base + idx;
    }
}
}  // namespace fnv_AppendTriple

namespace fnv_InitFloatArray {
struct AllocatorIface
{
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void* hkMemoryAllocator(int* pSize);
    virtual void Free(void* pBuffer, unsigned int size);
};

hkMemoryRouter* hkMemoryRouter_getInstance();
void hkArrayUtil__reserve(AllocatorIface* mem, void* array, unsigned int numElem, int sizeElem);

class InitFloatArray_Class
{
public:
    float* m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    unsigned int m_10;

    InitFloatArray_Class* InitFloatArray(int count, int stride, float fill);
};

// Initializes the object with count, stride and fill, allocates storage for count*stride floats via the allocator and fills every element with fill.
// @fnv 0x00e58cf0
InitFloatArray_Class* InitFloatArray_Class::InitFloatArray(int count, int stride, float fill)
{
    m_0c = (unsigned int)count;
    int total = count * stride;
    m_00 = 0;
    m_04 = 0;
    m_08 = 0x80000000u;
    m_10 = (unsigned int)stride;
    hkMemoryRouter* holder = hkMemoryRouter_getInstance();
    AllocatorIface* alloc = reinterpret_cast<AllocatorIface*>(holder->m_heap);
    unsigned int cap = m_08 & 0x3fffffffu;
    if ((int)cap < total)
    {
        int newCap = (int)cap * 2;
        if (total >= newCap)
        {
            newCap = total;
        }
        hkArrayUtil__reserve(alloc, this, (unsigned int)newCap, 4);
    }
    m_04 = (unsigned int)total;
    for (int i = 0; i < total; i++)
    {
        m_00[i] = fill;
    }
    return this;
}
}  // namespace fnv_InitFloatArray

namespace fnv_CopyFrom {
struct HkHolder {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_pAllocator;
};

struct CopyFrom_Class;
void* __cdecl hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(void* mem, CopyFrom_Class* array, int numElem, int sizeElem);

struct CopyFrom_Class {
    float* m_00;
    int m_04;
    unsigned int m_08;
    int m_0C;
    int m_10;
    int GetSize_00e58890();
    CopyFrom_Class* CopyFrom(CopyFrom_Class* src);
};

// @fnv 0x00e58df0
CopyFrom_Class* CopyFrom_Class::CopyFrom(CopyFrom_Class* src) {
    m_00 = 0;
    m_04 = 0;
    m_08 = 0x80000000u;
    m_0C = src->m_0C;
    m_10 = src->m_10;
    int count = GetSize_00e58890();
    HkHolder* holder = reinterpret_cast<HkHolder*>(hkMemoryRouter_getInstance());
    void* alloc = holder->m_pAllocator;
    int cap = (int)(m_08 & 0x3fffffffu);
    if (cap < count) {
        int newCap = cap + cap;
        if (count >= newCap) {
            newCap = count;
        }
        hkArrayUtil__reserve(alloc, this, newCap, 4);
    }
    int total = m_0C * m_10;
    m_04 = count;
    int i = 0;
    if (total > 0) {
        do {
            m_00[i] = src->m_00[i];
            ++i;
        } while (i < m_0C * m_10);
    }
    return this;
}
}  // namespace fnv_CopyFrom

// Converts samples in place to first differences, walking backwards in groups of four and then one by one.
// @fnv 0x00e59230
void __cdecl DifferenceInPlace(float* samples, unsigned int count)
{
    float* current = &samples[count - 1];
    unsigned int processed = 1;
    if (static_cast<int>(count - 1) >= 4) {
        unsigned int groups = ((count - 5) >> 2) + 1;
        processed = groups * 4 + 1;
        do {
            current[0] -= current[-1];
            current[-1] -= current[-2];
            current[-2] -= current[-3];
            current[-3] -= current[-4];
            current -= 4;
        } while (--groups != 0);
    }
    if (processed < count) {
        unsigned int remaining = count - processed;
        do {
            current[0] -= current[-1];
            --current;
        } while (--remaining != 0);
    }
}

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

// Scans m_pEntries for the first entry whose masked m_ptr matches a1 via CompareStringsCaseInsensitive and returns its index, or -1 if none match.
// @fnv 0x00e5c490
// pdb: hkxAttributeGroup::findAttributeIndexByName | hkxAttributeGroup.obj | retail, call graph, low
// pdb note: debug build links it to hkArray<hkpBallSocketChainData::ConstraintInfo,hkContainerHeapAllocator>::insertAt
// pdb params: name
int FindEntryIndex_Class::FindEntryIndex(unsigned int a1)
{
    for (int i = 0; i < m_uiItemCount; i++)
    {
        unsigned int item = m_pEntries[i].m_ptr & 0xfffffffe;
        if (CompareStringsCaseInsensitive(item, a1) == 0)
        {
            return i;
        }
    }
    return -1;
}

class AttrEntry_b5103 {
public:
    int m_unk00;
    int m_unk04;
    int* m_pIntegerData;
};

class AttrLog_b5103 {
public:
    virtual void Dummy0() throw();
    virtual void Dummy1() throw();
    virtual void Dummy2() throw();
    virtual void Assert(int level, unsigned int magic, const char* msg, const char* file, int line) throw();
};

class AttrTmp_b5103 {
public:
    void Commit() throw();
    int m_unk00;
    int m_unk04;
};

class AttrWriter_b5103 {
public:
    AttrWriter_b5103(unsigned int* buf, unsigned int bufSize) throw();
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

class AttrStream_b5103 {
public:
    AttrStream_b5103(unsigned int* buf, unsigned int size) throw();
    AttrWriter_b5103 m_w;
};

extern AttrLog_b5103* s_instance_b5103;

class hkxAttributeGroup {
public:
    AttrEntry_b5103* FindPrimary(const char* name) throw();
    AttrEntry_b5103* FindSecondary(const char* name) throw();
    int hkxAttributeGroup_getBoolValue(const char* name, bool warnIfNotFound, unsigned char* boolOut);
};

// Looks up a bool attribute by name in the primary then secondary table, writes it to out, and asserts if a required attribute is missing.
// @fnv 0x00e5c6b0
// src: XBOX_RETAIL_PDB 0x00e5c6b0
// pdb: hkxAttributeGroup::getBoolValue | hkxAttributeGroup.obj | retail, string-set bridge, high
// pdb params: name, warnIfNotFound, boolOut
// pdb locals: assertBuf, ostr
int hkxAttributeGroup::hkxAttributeGroup_getBoolValue(const char* name, bool warnIfNotFound, unsigned char* boolOut)
{
    AttrEntry_b5103* e = FindPrimary(name);
    if (e != 0) {
        *boolOut = *(unsigned char*)e->m_pIntegerData;
        return 0;
    }
    e = FindSecondary(name);
    if (e != 0) {
        *boolOut = (*e->m_pIntegerData != 0);
        return 0;
    }
    if (!warnIfNotFound) {
        return 1;
    }
    unsigned int buf[0x80];
    AttrWriter_b5103 s(buf, 0x200);
    s.Write5("Bool attribute ", name, " not found in ", this, " attribute group").Step1().Step2().Step4().Step5();
    AttrLog_b5103* log = s_instance_b5103;
    log->Assert(1, 0xabbaab81, (const char*)&s + 0xc, ".\\Attributes\\hkxAttributeGroup.cpp", 0x32);
    s.Release();
    return 1;
}

struct ConfigValue { unsigned type, identifier; const void* data; };
struct CharBuffer {
    char* destination;
    unsigned capacity, length;
    void hkErrStream_View(char*, unsigned);
    CharBuffer* Append(const char*);
    CharBuffer* WriteName(const void*);
    void hkOstream_View();
};
struct DiagnosticLogger {
    virtual void open(); virtual void close(); virtual void flush();
    virtual void report(int, unsigned, const char*, const char*, int);
};
extern DiagnosticLogger* s_instance_01268360;
extern const char str_IntegerAttribute[],str_NotFoundIn[],str_AttributeGroup[],str_AttributesHkxAttributeGroupCpp[];
struct ConfigTable {
    ConfigValue* FindSecondary_00e5c5d0(const char*);
    ConfigValue* FindPrimary_00e5c5b0(const char*);
    ConfigValue* FindSparselyAnimatedEnum(const char*);
    int hkxAttributeGroup_getIntValue(const char*, bool, unsigned*);
};
// @fnv 0x00e5c7a0
// src: XBOX_RETAIL_PDB 0x00e5c7a0
// pdb: hkxAttributeGroup::getIntValue | hkxAttributeGroup.obj | retail, string-set bridge, high
// pdb params: name, warnIfNotFound, intOut
// pdb locals: assertBuf, ostr
int ConfigTable::hkxAttributeGroup_getIntValue(const char* name, bool warnIfNotFound, unsigned* intOut) {
    ConfigValue* entry = FindSecondary_00e5c5d0(name);
    if (entry) {
        *intOut = *static_cast<const unsigned*>(entry->data);
        return 0;
    }
    entry = FindPrimary_00e5c5b0(name);
    if (entry) {
        *intOut = *static_cast<const unsigned char*>(entry->data) != 0;
        return 0;
    }
    entry = FindSparselyAnimatedEnum(name);
    if (entry) {
        *intOut = *static_cast<const unsigned*>(entry->data);
        return 0;
    }
    if (warnIfNotFound) {
        CharBuffer buffer;
        unsigned text[128];
        buffer.hkErrStream_View(reinterpret_cast<char*>(text), 512);
        buffer.Append(str_IntegerAttribute)->Append(name)->Append(str_NotFoundIn)->WriteName(this)->Append(str_AttributeGroup);
        s_instance_01268360->report(1, 0xabbaab81u, reinterpret_cast<char*>(text), str_AttributesHkxAttributeGroupCpp, 90);
        buffer.hkOstream_View();
    }
    return 1;
}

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
    void Set(char* buf, unsigned int bufSize);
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
    int hkxAttributeGroup_getStringValue(int name, bool warnIfNotFound, unsigned int* stringOut);
};

struct hkxAttributeGroup_Logger
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Report(int level, unsigned int code, const char* msg, const char* file, int line);
};
extern hkxAttributeGroup_Logger* s_instance;

// @fnv 0x00e5c8b0
// src: XBOX_RETAIL_PDB 0x00e5c8b0
// pdb: hkxAttributeGroup::getStringValue | hkxAttributeGroup.obj | retail, string-set bridge, high
// pdb params: name, warnIfNotFound, stringOut
// pdb locals: assertBuf, ostr
int hkxAttributeGroup_View::hkxAttributeGroup_getStringValue(int name, bool warnIfNotFound, unsigned int* stringOut)
{
    hkxAttributeGroup_Rec* pRecord = FindSparselyAnimatedString(name);
    if (pRecord != 0)
    {
        *stringOut = pRecord->m_08->m_00 & 0xfffffffe;
        return 0;
    }
    pRecord = FindSparselyAnimatedEnum(name);
    if (pRecord != 0)
    {
        pRecord->m_20->FindValue(pRecord->m_08->m_00, stringOut);
        return 0;
    }
    if (warnIfNotFound)
    {
        hkOstream_Str msg;
        unsigned int buf[0x80];
        msg.Set((char*)buf, 0x200);
        hkOstream_Str* p = msg.Chain5("String attribute ", name, " not found in ", (int)this, " attribute group");
        p = p->Chain0();
        p = p->ChainB();
        p = p->ChainC();
        p->Chain0();
        s_instance->Report(1, 0xabbaab81, (const char*)buf, ".\\Attributes\\hkxAttributeGroup.cpp", 0x80);
        msg.Release();
    }
    return 1;
}

struct AttrLogBuf {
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

struct AttrEntry {
    int m_00;
    int m_04;
    float* m_08;
};

class AttrLogBuilder {
public:
    char* m_pString;
    unsigned short m_sLen;
    unsigned short m_sMaxLen;
    unsigned int m_08;
    void Init(AttrLogBuf* buf, unsigned int bufSize);
    AttrLogBuilder* Build(const char* a, const char* name, const char* b, void* self, const char* c);
    AttrLogBuilder* Chain();
    AttrLogBuilder* Other();
    void Free();
};

class LogSink {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Log(int level, unsigned int tag, const char* msg, const char* file, int line);
};

extern LogSink* g_pAttrLogger;

class GetFloatAttribute_Class {
public:
    AttrEntry* FindAttr(const char* name);
    int GetFloatAttribute(const char* name, bool log, float* out);
};

// Looks up a float attribute by name; on success writes its value to out and returns 0, otherwise optionally logs an error and returns 1.
// @fnv 0x00e5c9b0
// pdb: hkxAttributeGroup::getFloatValue | hkxAttributeGroup.obj | retail, object-file run extension, low
// pdb params: name, warnIfNotFound, floatOut
// pdb locals: assertBuf, ostr
int GetFloatAttribute_Class::GetFloatAttribute(const char* name, bool log, float* out)
{
    AttrEntry* entry = FindAttr(name);
    if (entry != 0) {
        *out = *entry->m_08;
        return 0;
    }
    if (log) {
        AttrLogBuf buf;
        AttrLogBuilder msg;
        msg.Init(&buf, 0x200);
        msg.Build("Float attribute ", name, " not found in ", this, " attribute group")
            ->Chain()->Chain()->Other()->Chain();
        g_pAttrLogger->Log(1, 0xabbaab81, (const char*)&buf, ".\\Attributes\\hkxAttributeGroup.cpp", 0x91);
        msg.Free();
    }
    return 1;
}

// SpliceArray_Thunk - forwards this + four stack arguments to SpliceArray,
// with a literal zero inserted as the third argument.

struct SpliceArray_Class {
    void __thiscall SpliceArray(int a, int b, int c, int d, int e);
    void __thiscall SpliceArray_Thunk(int a, int b, int c, int d);
};

// @fnv 0x00e5cec0
// src: GUESS 0x00e5cec0 (confidence: medium)
void SpliceArray_Class::SpliceArray_Thunk(int a, int b, int c, int d)
{
    SpliceArray(a, b, 0, c, d);
}

struct _hkMoppFindAllVirtualMachine_getAllKeys_Class {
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

struct hkpMoppFindAllVirtualMachine {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;

    void __thiscall queryOnTree(int* query, int PC);
};

// Stores value in a local struct and calls queryOnTree with a zeroed buffer and object->unk20.
// @fnv 0x00e5cfb0
// src: HAVOK_LIB 0x00e5cfb0
// pdb: hkMoppFindAllVirtualMachine_getAllKeys | hkpMoppMachine.obj | retail, object-file run extension, low
// pdb note: debug build links it to hkMoppKDopGeometriesVirtualMachine_query
// pdb params: code, primitives_out
// pdb locals: machine
void __cdecl _hkMoppFindAllVirtualMachine_getAllKeys(_hkMoppFindAllVirtualMachine_getAllKeys_Class* object, int value)
{
    hkpMoppFindAllVirtualMachine local;
    int buffer[2];

    local.unk00 = value;
    buffer[0] = 0;
    buffer[1] = 0;

    local.queryOnTree(buffer, object->unk20);
}

extern float emptyMaximum_0104e148;

struct hkaFootstepAnalysisInfo_FloatArray {
    float* data;
    int count;
};

template <class T> inline T MaxOf(T a, T b) { return a > b ? a : b; }

// Returns the largest value in the array, starting from emptyMaximum_0104e148 and comparing each element with MaxOf.
// @fnv 0x00e404b0
// src: XBOX_DEBUG_PDB 0x00e404b0
// pdb: hkaFootstepAnalysisInfo::getMax | hkaFootstepAnalysisInfo.obj | debug, upstream name already matches, high
// pdb params: arr
float __cdecl hkaFootstepAnalysisInfo_getMax(hkaFootstepAnalysisInfo_FloatArray* arr)
{
    float best = emptyMaximum_0104e148;
    for (int i = 0; i < arr->count; i++)
        best = MaxOf(best, arr->data[i]);
    return best;
}

extern float g_D2E9B0MaxDistance;

// Scans the float array referenced by param_1 (count in param_1[1], data at param_1[0]) and returns the smallest value, starting from g_D2E9B0MaxDistance.
// @fnv 0x00e405c0
// pdb: hkaFootstepAnalysisInfo::getMin | hkaFootstepAnalysisInfo.obj | debug, object-file run extension, low
// pdb params: arr
float __cdecl FindMinFloat(int *param_1)
{
    float *pfVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    float fStack_4;
    float fTemp;

    fStack_4 = g_D2E9B0MaxDistance;
    iVar3 = param_1[1];
    iVar4 = 0;
    if (iVar3 >= 4) {
        pfVar1 = (float *)(param_1[0] + 8);
        iVar2 = (iVar3 - 4U >> 2) + 1;
        iVar4 = iVar2 * 4;
        do {
            fTemp = pfVar1[-2];
            if (fStack_4 < fTemp) { } else { fStack_4 = fTemp; }
            fTemp = pfVar1[-1];
            if (fStack_4 < fTemp) { } else { fStack_4 = fTemp; }
            fTemp = *pfVar1;
            if (fStack_4 < fTemp) { } else { fStack_4 = fTemp; }
            fTemp = pfVar1[1];
            if (fStack_4 < fTemp) { } else { fStack_4 = fTemp; }
            pfVar1 = pfVar1 + 4;
            iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
    }
    if (iVar4 < iVar3) {
        pfVar1 = (float *)(param_1[0] + iVar4 * 4);
        iVar3 = iVar3 - iVar4;
        do {
            fTemp = *pfVar1;
            if (fStack_4 < fTemp) { } else { fStack_4 = fTemp; }
            pfVar1 = pfVar1 + 1;
            iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
    }
    return fStack_4;
}

namespace fnv_stepVehiclesSynchronously {
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_pMonitorStream_0126835c;
struct MonEntry { const char* name; unsigned int ticks; int pad; };
struct MonStream { int unk0; MonEntry* m_kRayEnd; int unk8; MonEntry* m_pRayCursor; };
inline void TimerMark(const char* name)
{
    MonStream* ms = (MonStream*)TlsGetValue(g_pMonitorStream_0126835c);
    MonEntry* p = ms->m_kRayEnd;
    if (p < ms->m_pRayCursor) {
        p->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p->ticks = t;
        ms->m_kRayEnd = p + 1;
    }
}
struct E42940Inner { int unk00; int unk04; int unk08; int unk0c; int unk10; int unk14; int unk18; int unk1c; int m_type; };
// src: HAVOK_LIB 0x00e42940
__declspec(noinline) int __cdecl hkpVehicleCastBatchingManager_getStandardFilterSize(int world)
{
    E42940Inner* inner = *(E42940Inner**)((char*)world + 0x7c);
    return inner->m_type == 2 ? 0x100 : 0;
}
struct VStepJob {
    int hkSemaphore_ctor(int a, int maxCount);
    void CloseSemaphoreHandle();
    void hkSemaphore_acquire();
};
void* __cdecl hkMemoryRouter_alignedAlloc(void* b, int nbytes, int alignment);
void __cdecl hkMemoryRouter_alignedFree(void* alloc, void* p);
struct VWorld {
    void DoNothingWorld();
    void hkpWorld_unlockReadOnly();
};
struct VCollector {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void vfn_0c(void* a, int b);
    virtual void vfn_10();
};
struct VInfo { void hkJobQueue_processAllJobs(); };
struct VSim {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void vfn_1c();
    virtual int vfn_20(int n);
    virtual void vfn_24(VWorld* w, int k, int n, VInfo* info, VStepJob* job, int mark);
    virtual void vfn_28(void* p, int n, int mark);
    void RunVehicleSync(VWorld* world, VCollector* threadPool, VInfo* jobQueue, int numJobs);
};
// Marks a timer, allocates a step job, runs the vehicle sync step via vfn_24, updates the collector, info and world, then frees the job and restores the mark.
// @fnv 0x00e42960
// src: XBOX_RETAIL_PDB 0x00e42960
// pdb: hkpVehicleCastBatchingManager::stepVehiclesSynchronously | hkpVehicleCastBatchingManager.obj | retail, string-set bridge, high
// pdb params: world, threadPool, jobQueue, numJobs
void VSim::RunVehicleSync(VWorld* world, VCollector* threadPool, VInfo* jobQueue, int numJobs)
{
    TimerMark("TtDoVehiclesSynchronously");
    vfn_1c();
    int size = vfn_20(numJobs);
    HolderStub* h = hkMemoryRouter_getInstance();
    int mark = h->unk00;
    h->unk00 = mark + ((size + 0x7f) & ~0x7f);
    void* alloc = hkMemoryRouter_getInstance()->m_pAllocator;
    VStepJob* job = (VStepJob*)hkMemoryRouter_alignedAlloc(alloc, 4, 0x80);
    if (job)
        job->hkSemaphore_ctor(0, 1000);
    vfn_24(world, hkpVehicleCastBatchingManager_getStandardFilterSize((int)world), numJobs, jobQueue, job, mark);
    world->DoNothingWorld();
    threadPool->vfn_0c(jobQueue, 0xb);
    jobQueue->hkJobQueue_processAllJobs();
    threadPool->vfn_10();
    job->hkSemaphore_acquire();
    world->hkpWorld_unlockReadOnly();
    job->CloseSemaphoreHandle();
    HolderStub* h2 = hkMemoryRouter_getInstance();
    hkMemoryRouter_alignedFree(h2->m_pAllocator, job);
    vfn_28((char*)world + 0x1d0, numJobs, mark);
    hkMemoryRouter_getInstance()->unk00 = mark;
    TimerMark("Et");
}
}  // namespace fnv_stepVehiclesSynchronously

extern int getVtablehkpVehicleDefaultSteering;

struct ConstructVehicleDefaultSteering_Class {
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

// @fnv 0x00e44070
// src: GUESS 0x00e44070 (confidence: high)
ConstructVehicleDefaultSteering_Class::ConstructVehicleDefaultSteering_Class()
{
    m_06 = 1;
    m_00 = &getVtablehkpVehicleDefaultSteering;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0x80000000u;
    m_08 = 0.0f;
    m_0c = 0.0f;
}

class PrimaryE45 {
public:
    virtual ~PrimaryE45();

    int unk04;
};

class ListenerAE45 {
public:
    virtual void OnAdded();
};

class ListenerBE45 {
public:
    virtual void OnRemoved();
};

class ListenerCE45 {
public:
    virtual void OnActivated();
};

class ListenerDE45 {
public:
    virtual void OnDeactivated();
};

class BaseE45 : public PrimaryE45, public ListenerAE45, public ListenerBE45, public ListenerCE45, public ListenerDE45 {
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

class EnabledFlagE45 {
public:
    __forceinline EnabledFlagE45() : m_bEnableState(true) {}

    bool m_bEnableState;
};

class SlotTableE45 {
public:
    __forceinline SlotTableE45()
        : m_pv00(0),
          m_pv04(0),
          m_pv08(0),
          m_pv0C(0),
          m_pv10(0),
          m_pv14(0),
          m_pv18(0),
          m_pv1C(0),
          m_pv20(0),
          m_pv24(0),
          m_pv28(0),
          m_pv2C(0),
          m_pv30(0),
          m_pv34(0),
          m_pv38(0),
          m_pv3C(0),
          m_pv40(0),
          m_pv44(0),
          m_pv48(0),
          m_pv4C(0),
          m_pv50(0),
          m_pv54(0),
          m_pv58(0),
          m_pv5C(0),
          m_pv60(0),
          m_pv64(0),
          m_pv68(0),
          m_pv6C(0),
          m_pv70(0),
          m_pv74(0),
          m_pv78(0),
          m_pv7C(0)
    {
    }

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

class hkpGroupCollisionFilter_Manager : public BaseE45 {
public:
    hkpGroupCollisionFilter_Manager();
    virtual ~hkpGroupCollisionFilter_Manager();

    EnabledFlagE45 m_kEnabled;
    SlotTableE45 m_kSlots;
};

// Initializes the manager by constructing its base and default-constructing the enabled flag and slot table members.
// @fnv 0x00e45530
// src: GUESS 0x00e45530 (confidence: low)
hkpGroupCollisionFilter_Manager::hkpGroupCollisionFilter_Manager()
{
}

struct AllocationHeap {
    virtual void Unused0();
    virtual void* Allocate(unsigned int bytes);
    virtual void Unused8();
    virtual void UnusedC();
    virtual void Deallocate(void* pointer, unsigned int bytes);
};

template <class T>
static __forceinline void HkArray_ClearAndRelease(hkArrayBase<T>& self);

template <class T>
static __forceinline void HkArray_ClearAndRelease(hkArrayBase<T>& self)
{
        HolderStub* mgr = hkMemoryRouter_getInstance();
        AllocationHeap* heap = (AllocationHeap*)mgr->m_pAllocator;
        int cap = self.m_iCapacityState;
        self.m_iElementCount = 0;
        if ((cap & 0x80000000) == 0) {
            heap->Deallocate(self.m_data, (cap & 0x3fffffff) * 4);
        }
        self.m_data = 0;
        self.m_iCapacityState = 0x80000000;
    }

struct CBase0 {
    virtual ~CBase0() throw() {}
    int m_ref;
};
struct CBase8 {
    virtual ~CBase8() throw() {}
};
struct CBaseC {
    virtual ~CBaseC() throw() {}
};
struct CBase10 {
    virtual ~CBase10() throw() {}
};
struct CBase14 {
    virtual ~CBase14() throw() {}
};
struct CShape : CBase0, CBase8, CBaseC, CBase10, CBase14 {
    virtual ~CShape() throw() {}
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
};

struct hkpDisableEntityCollisionFilter : CShape, hkpEntityListener {
    hkArrayBase<hkpEntity*> m_kActorEntries;

    virtual ~hkpDisableEntityCollisionFilter() throw();
};

// @fnv 0x00e46900
// src: GUESS 0x00e46900 (confidence: medium)
// pdb: hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter | hkpDisableEntityCollisionFilter.obj | retail, object-file run extension, low
hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter() throw() {
    for (int i = 0; i < m_kActorEntries.m_iElementCount; ++i) {
        if (m_kActorEntries.m_data[i]->getEntityListeners().indexOf(this) >= 0) {
            m_kActorEntries.m_data[i]->removeEntityListener(this);
        }
    }
    HkArray_ClearAndRelease(m_kActorEntries);
}

struct Ref { void hkReferencedObject_addReference(); };
int hkMeshPrimitiveUtil_calculateNumIndices(unsigned char,int);
struct Entry { Ref* name; Ref* pClassInfo; unsigned char type; unsigned char flags; unsigned short reserved; int count; unsigned char storage; unsigned char ReplaceImpactData; unsigned short reserved12; void* data; int unk18; int unk1c; int length() const { int t=type; return hkMeshPrimitiveUtil_calculateNumIndices(t,count); } };

hkMemoryRouter* getRouter();
int hkMeshPrimitiveUtil_calculateNumIndices(unsigned char type,int numPrims);
extern "C" void hkArrayUtil__reserve(hkMemoryAllocator*,void*,int,int);
void hkString_memCpy(void*,const void*,int);
struct String { void* value; void init() throw(); void assign(const char*) throw(); };
struct ArrayBase {
 void* data; int size; int capacity;
 ArrayBase():data(0),size(0),capacity(0x80000000){}
 int getCapacity() const {return capacity & 0x3fffffff;}
 static void grow(hkMemoryAllocator& heap,ArrayBase* a,int n,int stride) { int cap=a->getCapacity(); if(cap<n) hkArrayUtil__reserve(&heap,a,n<2*cap?2*cap:n,stride); }
 void reserve(hkMemoryAllocator& heap,int n,int stride){grow(heap,this,n,stride);}
};
template<class T> struct Arr : ArrayBase {
 void reserve(hkMemoryAllocator& heap,int n){ArrayBase::reserve(heap,n,sizeof(T));}
 void SetSizeAndGrow(hkMemoryAllocator& heap,int n){reserve(heap,n);size=n;}
 T* expand(hkMemoryAllocator& heap,int n) {int old=size; reserve(heap,old+n); size+=n; return (T*)data+old;}
};
struct Base { virtual void dummy(); unsigned short flags; short refs; Base(){refs=1;} };
struct hkMemoryMeshShape:Base {
 Arr<Entry> entries; Arr<unsigned short> shorts; Arr<unsigned int> ints; String label;
 hkMemoryMeshShape(const Entry* source,int count);
 virtual void dummy();
};
// Initializes label, reserves shorts/ints/entries from the router heap, copies each source Entry and its data into the matching storage array.
// @fnv 0x00e4a1d0
// src: GUESS 0x00e4a1d0 (confidence: medium)
// pdb: hkMemoryMeshShape::hkMemoryMeshShape | hkMemoryMeshShape.obj | retail, object-file run extension, low
// pdb params: flag
hkMemoryMeshShape::hkMemoryMeshShape(const Entry* source,int count) {
 label.init(); label.assign(0);
 int iShortCount=0; int iIntCount=0;
 for(int i=0;i<count;++i) { int n=source[i].length(); switch(source[i].storage){case 1:iShortCount+=n;break;case 2:iIntCount+=n;break;} }
 shorts.reserve(getRouter()->heap(),iShortCount); ints.reserve(getRouter()->heap(),iIntCount); entries.SetSizeAndGrow(getRouter()->heap(),count);
 for(int i=0;i<count;++i){ Entry& dest=((Entry*)entries.data)[i]; dest=source[i]; dest.name->hkReferencedObject_addReference(); if(dest.pClassInfo)dest.pClassInfo->hkReferencedObject_addReference();
 switch(source[i].storage){case 2:{int n=source[i].length(); unsigned int* data=ints.expand(getRouter()->heap(),n); hkString_memCpy(data,source[i].data,n*4); dest.data=data; break;}
 case 1:{int n=source[i].length(); unsigned short* data=shorts.expand(getRouter()->heap(),n); hkString_memCpy(data,source[i].data,n*2); dest.data=data; break;}}
 }
}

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
            if (data[i] < *minOut) *minOut = data[i];
            else if (data[i] > *maxOut) *maxOut = data[i];
            if (data[i + 1] < *minOut) *minOut = data[i + 1];
            else if (data[i + 1] > *maxOut) *maxOut = data[i + 1];
            if (data[i + 2] < *minOut) *minOut = data[i + 2];
            else if (data[i + 2] > *maxOut) *maxOut = data[i + 2];
            if (data[i + 3] < *minOut) *minOut = data[i + 3];
            else if (data[i + 3] > *maxOut) *maxOut = data[i + 3];
        }
    }
    for (; i < count; ++i)
    {
        if (data[i] < *minOut) *minOut = data[i];
        else if (data[i] > *maxOut) *maxOut = data[i];
    }
}

// @fnv 0x00e51f00
void __cdecl InitFormatFromData(float* data, unsigned int count, E51F00Format* format, unsigned int numBits, unsigned int rawStart)
{
    float min;
    float max;

    format->rawCount = (unsigned char)rawStart;
    E51F00Helper(data + rawStart, count - rawStart, &min, &max);
    format->minimum = min;
    format->range = max - min;
    if ((numBits - 1) <= 0xF)
        format->bits = (unsigned char)numBits;
    else
        format->bits = 8;
}

// Component-wise maximum of two 4-vectors.
// Returns a Vec4f whose components are the component-wise maximum of a and b.
// @fnv 0x00e53610
Vec4f VectorMax(const Vec4f& a, const Vec4f& b)
{
    Vec4f result(0.0f, 0.0f, 0.0f, 0.0f);
    result[0] = a[0] > b[0] ? a[0] : b[0];
    result[1] = a[1] > b[1] ? a[1] : b[1];
    result[2] = a[2] > b[2] ? a[2] : b[2];
    result[3] = a[3] > b[3] ? a[3] : b[3];
    return result;
}

struct L { int* m_00; int m_04; };
// Decrements the list count and shifts the remaining int elements left by one slot starting at idx.
// @fnv 0x00e54c10
// src: XBOX_DEBUG_PDB 0x00e54c10
// pdb: hkaNURBS::Remove | hkaNURBS.obj | debug, upstream name already matches, high
// pdb params: i, U, m
// pdb locals: assertBuf, ostr
void __cdecl hkaNURBS_Remove(int aiIndex, L* list)
{
    list->m_04--;
    int bytes = (list->m_04 - aiIndex) * 4;
    char* d = (char*)&list->m_00[aiIndex];
    char* s = d + 4;
    for (int i = 0; i < bytes; i += 4) *(int*)(d + i) = *(int*)(s + i);
}

struct HolderView { int unk00; int unk04; int unk08; int unk0c; void* volatile m_pAllocator; };
struct FloatArrayRef {
    float* data;
    int size;
    unsigned int capacity;
};

// @fnv 0x00e57210
// src: XBOX_RETAIL_PDB 0x00e57210
// pdb: hkaNURBS::DegreeElevateKnotVector | hkaNURBS.obj | retail, upstream name already matches, high
// pdb params: U, m
int __cdecl hkaNURBS_DegreeElevateKnotVector(FloatArrayRef* array, int m) {
    int added = CountRuns(reinterpret_cast<float**>(array), m);
    int destination = added + m;
    int newSize = destination + 1;
    HolderStub* holder = hkMemoryRouter_getInstance();
    E4AAA0Allocator* alloc = reinterpret_cast<E4AAA0Allocator*>(reinterpret_cast<HolderView*>(holder)->m_pAllocator);
    unsigned int capacity = array->capacity & 0x3fffffff;
    if ((int)capacity < newSize) {
        int newCapacity = (int)(capacity * 2);
        if (newSize >= newCapacity) {
            newCapacity = newSize;
        }
        hkArrayUtil__reserve(alloc, array, newCapacity, 4);
    }
    array->size = newSize;
    int dest = destination;

    for (int n = m; n > 0; --n) {
        if (array->data[n] != array->data[n-1]) array->data[dest--] = array->data[n];
        array->data[dest--] = array->data[n];
    }
    return added - 2;
}


void hkArrayUtil__reserve(hkMemoryAllocator* mem, hkArrayBase<float>* array, int numElem, int sizeElem);
static __forceinline void FloatArray_reserve(hkArrayBase<float>& self, hkMemoryAllocator& alloc, int n);

static __forceinline void FloatArray_reserve(hkArrayBase<float>& self, hkMemoryAllocator& alloc, int n)
{
        int cap = self.getCapacity();
        if (cap < n) {
            int c = 2 * cap;
            hkArrayUtil__reserve(&alloc, (&self), n < c ? c : n, 4);
        }
    }

hkMemoryRouter* GetMemoryRouter();

// @fnv 0x00e57370
// src: XBOX_RETAIL_PDB 0x00e57370
// pdb: hkaNURBS::DegreeLowerKnotVector | hkaNURBS.obj | retail, object-file gap fill, high
// pdb params: U, m
int hkaNURBS_DegreeLowerKnotVector(hkArrayBase<float>* arr, int m)
{
    int out = 0;
    for (int i = 0; i < m; i++) {
        if (arr->m_data[i] == arr->m_data[i + 1]) {
            arr->m_data[out++] = arr->m_data[i];
        }
    }
    arr->m_data[out] = arr->m_data[m];
    int newSize = out + 1;
    FloatArray_reserve((*(arr)), GetMemoryRouter()->heap(), newSize);
    arr->m_iElementCount = newSize;
    return m - out - 1;
}

// Element-wise subtract another matrix of the same shape from this one.

class E87E0Matrix {
public:
    float* m_pfData;
    int unk04;
    int unk08;
    int m_iRows;
    int m_iColumns;

    float& Element(int i) { return m_pfData[i]; }
    E87E0Matrix& SubtractMatrixElements(const E87E0Matrix& kOther);
};

// Subtracts each element of kOther from this matrix's data in place and returns *this.
// @fnv 0x00e587e0
// src: GUESS 0x00e587e0 (confidence: medium)
E87E0Matrix& E87E0Matrix::SubtractMatrixElements(const E87E0Matrix& kOther)
{
    for (int i = 0; i < m_iRows * m_iColumns; i++)
        Element(i) = Element(i) - kOther.m_pfData[i];
    return *this;
}

class CE588A0Vector {
public:
    double Get(int iIndex);
    int GetSize();
};

// Computes the dot product of two vectors by summing the products of their corresponding elements.
// @fnv 0x00e588a0
float __cdecl DotProduct(CE588A0Vector* pkA, CE588A0Vector* pkB)
{
    int iSize = pkA->GetSize();
    float fSum = 0.0f;
    for (int i = 0; i < iSize; i++)
        fSum += pkA->Get(i) * pkB->Get(i);
    return fSum;
}

struct InitArray_Stand {
    void* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapFlags;
    int m_iArrayCapacity;
    int m_iElemSize;
    InitArray_Stand* InitArray(int a1, int a2);
};

// @fnv 0x00e58d90
InitArray_Stand* InitArray_Stand::InitArray(int aiCount, int a2)
{
    m_iArrayCapacity = aiCount;
    int n;
    m_pData = 0;
    m_iArrayLength = 0;
    m_uCapFlags = 0x80000000;
    m_iElemSize = a2;
    n = aiCount * a2;
    HolderStub* holder = hkMemoryRouter_getInstance();
    E4AAA0Allocator* alloc = (E4AAA0Allocator*)holder->m_pAllocator;
    int cap = m_uCapFlags & 0x3fffffff;
    if (cap < n) {
        int cap2 = 2 * cap;
        int newSize = (n < cap2) ? cap2 : n;
        hkArrayUtil__reserve(alloc, this, newSize, 4);
    }
    m_iArrayLength = n;
    return this;
}

extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);

static inline float QSqrt(float v) { return (float)sqrt(v); }

// @fnv 0x00e52a70
void UnpackQuaternion(const unsigned int* packed, float* quat)
{
    int a = (*packed >> 18) & 0x3ff;
    int b = *packed & 0x3ffff;
    double t = a / 1023.0;
    float w = 1.0 - t * t;
    int r = (int)QSqrt((float)b);
    float rf = (float)r;
    float theta = rf / 511.0 * 0.5 * 3.1415927f;
    float twoR = rf * 2;
    float phi = (twoR == 0.0f) ? 0.0f : (b - r * r) / twoR * 0.5 * 3.1415927f;
    volatile float sv = QSqrt(1.0f - w * w);
    float s = sv;
    float fSinTheta = (float)sin(theta);
    float x = (float)cos(phi);
    x = x * fSinTheta;
    x = x * s;
    quat[0] = x;
    float y = (float)sin(phi);
    y = y * fSinTheta;
    y = y * s;
    quat[1] = y;
    float z = (float)cos(theta);
    z = z * s;
    quat[2] = z;
    quat[3] = w;
    if (*packed & 0x10000000)
        quat[0] = -x;
    if (*packed & 0x20000000)
        quat[1] = -y;
    if (*packed & 0x40000000)
        quat[2] = -z;
    if (*packed & 0x80000000)
        quat[3] = -w;
}

extern int hkpConstrainedSystemFilter_vtable_010e7874;
extern int hkpConstrainedSystemFilter_vtable_010e7868;
extern int hkpConstrainedSystemFilter_vtable_010e7854;
extern int hkpConstrainedSystemFilter_vtable_010e7848;
extern int hkpConstrainedSystemFilter_vtable_010e783c;
extern int hkpConstrainedSystemFilter_vtable;
extern int hkpConstraintListener_vtable;

struct ConstructFiveInterfaceListener_Base {
    void hkpCollisionFilter_View();
};
struct hkReferencedObject_Reference {
    void hkReferencedObject_addReference();
};
struct InitializeWithReference_Layout {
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
struct InitializeWithReference_Class : InitializeWithReference_Layout {
    InitializeWithReference_Class* InitializeWithReference(hkReferencedObject_Reference* value);
};
// Calls the base initializer, installs the vtable pointers, stores value in reference and, if non-null, calls hkReferencedObject_addReference on it; returns this.
// @fnv 0x00e46b30
InitializeWithReference_Class* InitializeWithReference_Class::InitializeWithReference(hkReferencedObject_Reference* value)
{
    reinterpret_cast<ConstructFiveInterfaceListener_Base*>(this)->hkpCollisionFilter_View();
    listenerVtable = &hkpConstraintListener_vtable;
    primaryVtable = &hkpConstrainedSystemFilter_vtable_010e7874;
    secondaryVtable = &hkpConstrainedSystemFilter_vtable_010e7868;
    thirdVtable = &hkpConstrainedSystemFilter_vtable_010e7854;
    fourthVtable = &hkpConstrainedSystemFilter_vtable_010e7848;
    fifthVtable = &hkpConstrainedSystemFilter_vtable_010e783c;
    listenerVtable = &hkpConstrainedSystemFilter_vtable;
    reference = value;
    if (value) {
        value->hkReferencedObject_addReference();
    }
    return this;
}

struct removeReference_Class {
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

struct DestroyConstrainedSystemFilter_Class {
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

// Assigns global addresses to the object's pointer fields, calls hkReferencedObject_removeReference on unk34 if set, then reassigns the fields to other globals.
// @fnv 0x00e46b80
// src: GUESS 0x00e46b80 (confidence: high)
// pdb: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter | hkpConstrainedSystemFilter.obj | retail, object-file run extension, low
void __thiscall DestroyConstrainedSystemFilter_Class::DestroyConstrainedSystemFilter()
{
    unk00 = &hkpConstrainedSystemFilter_vtable_010e7874;
    unk08 = &hkpConstrainedSystemFilter_vtable_010e7868;
    unk0C = &hkpConstrainedSystemFilter_vtable_010e7854;
    unk10 = &hkpConstrainedSystemFilter_vtable_010e7848;
    unk14 = &hkpConstrainedSystemFilter_vtable_010e783c;
    unk30 = &hkpConstrainedSystemFilter_vtable;

    if (unk34)
        unk34->hkReferencedObject_removeReference();

    unk30 = &hkpConstraintListener_vtable;
    unk14 = &hkpRayCollidableFilter_vtable;
    unk10 = &hkpRayShapeCollectionFilter_vtable;
    unk0C = &hkpShapeCollectionFilter_vtable;
    unk08 = &hkListenerACBFB_vtable;
    unk00 = &hkBaseObject_vtable;
}

struct ZeroFiveFields_Class {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    ZeroFiveFields_Class();
};

// @fnv 0x00e46e80
// src: GUESS 0x00e46e80 (confidence: low)
ZeroFiveFields_Class::ZeroFiveFields_Class()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
}

struct E473C0Owner;

struct E473C0Target {
    virtual void vf00();
    virtual void vf01();
    virtual void __thiscall vf02(E473C0Owner* a1, int a2);
};

struct E473C0Owner {
    int unk00;
    unsigned short unk04;

    void __thiscall hkpBallGun_dtor();
    E473C0Owner* __thiscall ScalarDeletingDestructor(unsigned char flags);
};

// Calls hkpBallGun_Destruct, then if bit 0 of flags is set, invokes vf02 on the allocator target with unk04, and returns this.
// @fnv 0x00e473c0
// src: EXE 0x00e473c0
// pdb: hkpMountedBallGun::`scalar deleting destructor' | hkpMountedBallGun.obj | retail, vtable slot, high
// pdb params: this
E473C0Owner* __thiscall E473C0Owner::ScalarDeletingDestructor(unsigned char flags) {
    hkpBallGun_dtor();

    if ((flags & 1) != 0) {
        HolderStub* holder = hkMemoryRouter_getInstance();
        E473C0Target* target = static_cast<E473C0Target*>(holder->m_pAllocator);
        target->vf02(this, static_cast<int>(unk04));
    }

    return this;
}

struct SetValue_FnvCpu_FUN_CpuObject {
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned char value;
    void SetValue(unsigned char arg0);
};
// @fnv 0x00e473f0
// src: GUESS 0x00e473f0 (confidence: low)
void SetValue_FnvCpu_FUN_CpuObject::SetValue(unsigned char arg0)
{
    value = arg0;
}

extern int getVtablehkpDefaultWorldMemoryWatchDog;

struct ConstructDefaultWorldMemoryWatchDog_Class {
    void* m_vTable;
    short m_flags;
    short m_sState;
    int m_uiFilterValue;
    ConstructDefaultWorldMemoryWatchDog_Class(int value);
};

// @fnv 0x00e48240
// src: GUESS 0x00e48240 (confidence: high)
ConstructDefaultWorldMemoryWatchDog_Class::ConstructDefaultWorldMemoryWatchDog_Class(int value)
{
    m_sState = 1;
    m_vTable = &getVtablehkpDefaultWorldMemoryWatchDog;
    m_uiFilterValue = value;
}

extern int hkpConstraintMotor_vtable;
extern int hkpLimitedForceConstraintMotor_vtable;
extern int hkpCallbackConstraintMotor_vtable;

struct SourceData {
    void* m_ppVirtualMethodTable;
    unsigned short m_unknown04,m_flags;
    unsigned char m_uiContentCount,m_unknown09,m_unknown0a,m_unknown0b;
    float m_pHeadNode,m_iSecondInteger;
    int m_third,m_fourth,m_fifth,m_sixth,m_seventh;
};
struct ConstructCallbackConstraintMotorCopy_Class {
    int* m_ppVirtualMethodTable;
    unsigned short m_unknown04,m_flags;
    unsigned char m_uiContentCount,m_unknown09,m_unknown0a,m_unknown0b;
    float m_pHeadNode,m_iSecondInteger;
    int m_third,m_fourth,m_fifth,m_sixth,m_seventh;
    ConstructCallbackConstraintMotorCopy_Class(const SourceData* source);
};
// @fnv 0x00e48400
// src: GUESS 0x00e48400 (confidence: high)
ConstructCallbackConstraintMotorCopy_Class::ConstructCallbackConstraintMotorCopy_Class(const SourceData* source) {
    m_ppVirtualMethodTable = &hkpConstraintMotor_vtable;
    m_flags = 1;

    unsigned char state = source->m_uiContentCount;
    *reinterpret_cast<int* volatile*>(&m_ppVirtualMethodTable) = &hkpLimitedForceConstraintMotor_vtable;
    m_uiContentCount = state;

    m_pHeadNode = source->m_pHeadNode;
    m_iSecondInteger = source->m_iSecondInteger;
    m_ppVirtualMethodTable = &hkpCallbackConstraintMotor_vtable;

    m_third = source->m_third;
    m_fourth = source->m_fourth;
    m_fifth = source->m_fifth;
    m_sixth = source->m_sixth;
    m_seventh = source->m_seventh;
}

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
// For each of m_count10 items, reads the byte at arg->m_base20 + (item >> 8), stores it in the item's low byte, and zeroes that byte.
// @fnv 0x00e484a0
void ClearReferencedBytes_Class::ClearReferencedBytes(ClearReferencedBytes_Arg* arg)
{
    for (int i = 0; i < m_count10; ++i)
    {
        unsigned int* entry = &m_items0C[i];
        unsigned char* target = arg->m_base20 + (*entry >> 8);
        unsigned char value = *target;
        *(unsigned char*)entry = 0;
        *entry |= value;
        *target = 0;
    }
}

struct ScatterBytes_dst {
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
struct ScatterBytes_Class {
    int unk00;
    int unk04;
    int unk08;
    unsigned int* m_0c;
    int m_10;
    void ScatterBytes(ScatterBytes_dst* dst);
};
// For each of m_10 entries in m_0c, writes the low byte of the entry into dst->m_20 at index entry >> 8.
// @fnv 0x00e484e0
void ScatterBytes_Class::ScatterBytes(ScatterBytes_dst* dst) {
    for (int i = 0; i < m_10; ++i) {
        unsigned int v = m_0c[i];
        unsigned char b = *(unsigned char*)&m_0c[i];
        dst->m_20[v >> 8] = b;
    }
}

extern "C" int hkpFastMeshShape_vtable_010e8ab0;
extern "C" int hkpFastMeshShape_vtable;
struct InitFromFloatAndPointer_holder {
    void hkpStorageMeshShape(float f, void* p);
};
struct InitFromFloatAndPointer_Class {
    void* m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    InitFromFloatAndPointer_Class* __thiscall InitFromFloatAndPointer(float f, void* p);
};
// Calls hkpStorageMeshShape with f and p, then stores pointers to hkpFastMeshShape_vtable_010e8ab0 and hkpFastMeshShape_vtable in m_00 and m_10, returning this.
// @fnv 0x00e48db0
// pdb: hkpFastMeshShape::hkpFastMeshShape | hkpFastMeshShape.obj | retail, object-file run extension, low
// pdb params: flag
InitFromFloatAndPointer_Class* InitFromFloatAndPointer_Class::InitFromFloatAndPointer(float f, void* p)
{
    ((InitFromFloatAndPointer_holder*)this)->hkpStorageMeshShape(f, p);
    m_00 = &hkpFastMeshShape_vtable_010e8ab0;
    m_10 = (int)&hkpFastMeshShape_vtable;
    return this;
}

int CompareStringsCaseInsensitive(const char* a, const char* b);

struct Node4a5
{
    char pad[0x14];
    unsigned int m_uiName;

    const char* GetName() const { return (const char*)(m_uiName & ~1); }

    Node4a5* FindChildByName(const char* pcName);
};

struct Owner4a5
{
    char pad[0x14];
    Node4a5* m_pkTreeNode;

    Node4a5* FindNodeByName(const char* pcName);
};

// @fnv 0x00e4a550
// src: GUESS 0x00e4a550 (confidence: high)
Node4a5* Owner4a5::FindNodeByName(const char* pcName)
{
    if (!pcName || !m_pkTreeNode)
        return 0;
    if (m_pkTreeNode->GetName() && !CompareStringsCaseInsensitive(m_pkTreeNode->GetName(), pcName))
        return m_pkTreeNode;
    return m_pkTreeNode->FindChildByName(pcName);
}

struct GtrStand_ {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    void* GetUnk14Address();
};
// @fnv 0x00e4af40
// src: GUESS 0x00e4af40 (confidence: low)
void* GtrStand_::GetUnk14Address()
{
    return &unk14;
}

struct HolderStub;
HolderStub* __cdecl hkMemoryRouter_getInstance();
// @fnv 0x00e4e3f0
// src: XBOX_PDB 0x00e4e3f0
HolderStub* __cdecl hkStackMemory_getInstance()
{
    return hkMemoryRouter_getInstance();
}

// @fnv 0x00e52f10
// src: GUESS 0x00e52f10 (confidence: low)
void nullsub_293()
{
}

// @fnv 0x00e52f20
// src: GUESS 0x00e52f20 (confidence: low)
void __cdecl nullsub_294()
{
}

// @fnv 0x00e52f30
// src: GUESS 0x00e52f30 (confidence: low)
void nullsub_292()
{
}

namespace fnv_BinomialCoefficient {
int __cdecl Factorial(int count)
{
    int aiFactorial[11] = { 1, 1, 2, 6, 24, 120, 720, 5040, 40320, 362880, 3628800 };
    if (count <= 0)
        return 1;
    if (count <= 10)
        return aiFactorial[count];
    int iResult = aiFactorial[10];
    for (int i = 11; i <= count; i++)
        iResult *= i;
    return iResult;
}

// Returns the binomial coefficient C(n, k) as n! / ((n - k)! * k!) using the factorial helper.
// @fnv 0x00e53130
int __cdecl BinomialCoefficient(int n, int k)
{
    return Factorial(n) / (Factorial(n - k) * Factorial(k));
}
}  // namespace fnv_BinomialCoefficient

struct ConstructVectorFromArray_Class {
    float x;
    float y;
    float z;
    float w;
    void ConstructVectorFromArray(const Float4* source);
};
// @fnv 0x00e546e0
// src: HAVOK_LIB 0x00e546e0
void __cdecl hkaNURBS_CurvePoint_00e546e0(int a, int b, int c, int d, int count,
                            float** inputs, ConstructVectorFromArray_Class** outputs)
{
    for (int i = 0; i <= count; ++i) {
        Float4 temporary;
        Float4* converted = reinterpret_cast<Float4* (__cdecl*)(Float4*, int, int, int, int, float)>(&hkaNURBS_CurvePoint)(&temporary, a, b, c, d, (*inputs)[i]);
        (*outputs)[i].ConstructVectorFromArray(converted);
    }
}

struct E58E80Object {
    void CopyFrom(int setting);
};
// @fnv 0x00e58e80
// src: GUESS 0x00e58e80 (confidence: medium)
E87E0Matrix* __fastcall CopyAndSubtractMatrix(int setting, int unused, E58E80Object* object, const E87E0Matrix& right) {
    object->CopyFrom(setting);
    E87E0Matrix* matrix = reinterpret_cast<E87E0Matrix*>(object);
    matrix->SubtractMatrixElements(right);
    return matrix;
}

// Computes the inclusive prefix sum of an array of n floats in place, unrolling four elements per iteration and handling the remainder.
// @fnv 0x00e592a0
void __cdecl PrefixSum(float* afValues, unsigned int n)
{
    float sum = *afValues;
    float* q = afValues + 1;
    unsigned int i = 1;

    if ((int)(n - 1) >= 4)
    {
        unsigned int blocks = ((n - 5) >> 2) + 1;
        i = blocks * 4 + 1;
        do
        {
            float fSum0 = *q + sum;
            q += 4;
            q[-4] = fSum0;
            float fSum1 = q[-3] + fSum0;
            q[-3] = fSum1;
            float fSum2 = q[-2] + fSum1;
            q[-2] = fSum2;
            float fSum3 = q[-1] + fSum2;
            q[-1] = fSum3;
            sum = fSum3;
        } while (--blocks != 0);
    }

    if (i < n)
    {
        unsigned int uiRemaining = n - i;
        do
        {
            float t = *q + sum;
            *q = t;
            sum = t;
            ++q;
        } while (--uiRemaining != 0);
    }
}

// Inverts a 2x2 matrix if its determinant is not near zero (within fEps), writing the result to out and returning whether it succeeded.
// @fnv 0x00e59340
hkBool __cdecl InvertMatrix2x2(const float* afMatrix, float* afInverse, float fEps)
{
    float fDet = afMatrix[0] * afMatrix[3] - afMatrix[2] * afMatrix[1];
    if (fDet * fDet < fEps * fEps)
        return false;
    float fInv = 1.0f / fDet;
    float t0 = afMatrix[3] * fInv;
    float t1 = -afMatrix[1] * fInv;
    float t2 = -afMatrix[2] * fInv;
    float t3 = afMatrix[0] * fInv;
    afInverse[0] = t0; afInverse[2] = t1; afInverse[1] = t2; afInverse[3] = t3;
    return true;
}

struct E5B110Ref { void hkReferencedObject_addReference(); };
struct E5B110Obj {
    void CopyStateFrom(void* p);
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c;
    int unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c;
    int unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c;
    E5B110Ref* unka0;
};

// static: VC9 /O2 gives it a register convention (obj in esi, p in eax)
// @fnv 0x00e5b110
// src: XBOX_RETAIL_PDB 0x00e5b110
// pdb: _copyAtoms | hkpConstraintUtils.obj | retail, object-file gap fill, high
// pdb params: atomsIn, atomsOut
static void __declspec(noinline) _copyAtoms(E5B110Obj* atomsIn, void* atomsOut)
{
    atomsIn->CopyStateFrom(atomsOut);
    if (atomsIn->unka0)
        atomsIn->unka0->hkReferencedObject_addReference();
}

// same-file caller (CreatePoweredConstraint passes obj = this + 0x10, p = &arg)
void E5B110Caller(char* q, int a, int b, int c)
{
    _copyAtoms((E5B110Obj*)(q + 0x10), &c);
}

int hkxAttributeGroup_getIntValue(const char*, bool, unsigned*);

// @fnv 0x00e5c8a0
// src: GUESS 0x00e5c8a0 (confidence: medium)
int Object_GetUnsignedValue_Thunk(const char* p, bool b, unsigned* u)
{
    return hkxAttributeGroup_getIntValue(p, b, u);
}

struct UnkRet;

struct DeallocateDwordBuffer_Class {
    virtual void v00();
    virtual void v04();
    virtual void v08(void* p, unsigned int bytes);
};

struct UnkRet {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    DeallocateDwordBuffer_Class* m_10;
};

struct UnkHolder {
    void* m_00;
    unsigned int m_04;
    UnkRet* hkMemoryRouter_getInstance();
    void DeallocateDwordBuffer();
};

// When m_04 is nonzero, calls virtual v08(m_00, m_04 * 4) on the m_10 object of the hkMemoryRouter_getInstance result.
// @fnv 0x00e47390
// src: GUESS 0x00e47390 (confidence: medium)
// pdb: hkpMountedBallGun::operator delete | hkpMountedBallGun.obj | debug, object-file run extension, low
// pdb params: p
void UnkHolder::DeallocateDwordBuffer() {
    unsigned int count = m_04;
    if (count) {
        void* data = m_00;
        UnkRet* mgr = hkMemoryRouter_getInstance();
        mgr->m_10->v08(data, count * 4);
    }
}

extern float kFloat_1e06;

class RefObjectE483 {
public:
    RefObjectE483() { m_sReferenceCount = 1; }
    virtual ~RefObjectE483();
    unsigned short m_usMemSizeAndFlags;
    unsigned short m_sReferenceCount;
};

class TypedObjectE483 : public RefObjectE483 {
public:
    TypedObjectE483() { m_type = 0; }
    unsigned char m_type;
};

class hkpCallbackConstraintMotor : public TypedObjectE483 {
public:
    hkpCallbackConstraintMotor(int a, int b);
    virtual ~hkpCallbackConstraintMotor();
    volatile float m_fCoefficientA;
    float m_fB;
    int m_iB;
    int m_iA;
};
// Constructor: stores a and b in m_iA and m_iB, sets m_fCoefficientA to -1e6, m_fB from kFloat_1e06 and m_type to 4.
// @fnv 0x00e48390
// src: GUESS 0x00e48390 (confidence: medium)
// pdb: hkpCallbackConstraintMotor::hkpCallbackConstraintMotor | hkpCallbackConstraintMotor.obj | debug, object-file run extension, low
// pdb params: callbackType, callbackFunc
hkpCallbackConstraintMotor::hkpCallbackConstraintMotor(int a, int b)
{
    m_iA = a;
    m_fCoefficientA = -1e6f;
    m_fB = kFloat_1e06;
    m_type = 4;
    m_iB = b;
}

// @fnv 0x00e48460
// src: GUESS 0x00e48460 (confidence: high)
unsigned char __cdecl ReturnByteArgument(unsigned char value)
{
    return value;
}

// @fnv 0x00e48470
// src: GUESS 0x00e48470 (confidence: low)
__declspec(noinline) static unsigned int ShiftRightByEight(unsigned int uiValue) {
    return uiValue >> 8;
}

unsigned int E48470Shift(unsigned int uiValue) {
    return ShiftRightByEight(uiValue);
}

struct e48480_cls { unsigned char b; };
extern "C" e48480_cls* e48480_target(void);
extern "C" unsigned char e48480_val(void);
// @fnv 0x00e48480
// src: GUESS 0x00e48480 (confidence: low)
static __declspec(noinline) void SetLowByteValue(e48480_cls* dst, unsigned char val)
{
    *(unsigned char*)dst = 0;
    *(unsigned int*)dst |= (unsigned int)val;
}
void e48480_caller(void) { SetLowByteValue(e48480_target(), e48480_val()); }

// PackValueAboveLowByte: ORs the low byte at [this] with an incoming value shifted
// left by 8, stores the dword back, and returns the shifted value in eax.
// The value arrives in eax via VC9's private calling convention for a
// single-call-site static function, driven by a dummy caller that passes
// two extern-call returns.
union E48490Cell {
    unsigned char m_b0;
    int m_cell;
};

E48490Cell* E48490PtrSrc();
int E48490ValSrc();

// @fnv 0x00e48490
// src: GUESS 0x00e48490 (confidence: medium)
static __declspec(noinline) int PackValueAboveLowByte(E48490Cell* cell, int value)
{
    unsigned int shifted = value << 8;
    cell->m_cell = cell->m_b0 | shifted;
    return shifted;
}

void E48490Driver()
{
    PackValueAboveLowByte(E48490PtrSrc(), E48490ValSrc());
}

// Writes 0.0f to outMin and outMax when count is non-positive, otherwise scans values and stores the smallest and largest into outMin and outMax.
// @fnv 0x00e51dd0
// src: HAVOK_LIB 0x00e51dd0
static __declspec(noinline) void hkGetSignalRange(float* outMin, float* outMax, const float* values, int count)
{
    if (count <= 0) {
        *outMin = *outMax = 0.0f;
        return;
    }
    *outMin = values[0];
    *outMax = values[0];
    for (int i = 0; i < count; i++) {
        if (values[i] < *outMin)
            *outMin = values[i];
        else if (values[i] > *outMax)
            *outMax = values[i];
    }
}

extern "C" float* mm_min(void);
extern "C" float* mm_max(void);
extern "C" const float* mm_vals(void);
extern "C" int mm_count(void);

void mm_caller(void)
{
    hkGetSignalRange(mm_min(), mm_max(), mm_vals(), mm_count());
}

struct SampleField {
    int NiD3DShaderProgram_GetShaderProgramName();
    float* GetElementPtr(int index, int component);
    void FillWithValue(float* value);
    float GetFloatAt(int index, int component);
};
struct hkaSparseLSQMatrix_float_MultiplyAdd_Class {
    float* m_00;
    int m_04;
    int unk08;
    int* m_0c;
    int unk10;
    int unk14;
    int* m_18;
    void hkaSparseLSQMatrix_float_MultiplyAdd(SampleField* volatile input, SampleField* weights, SampleField* output);
};
// Zero-fills output, adds weights times m_00 into output via the m_0c/m_18 index lists, then adds output times m_00 into input.
// @fnv 0x00e58a20
// src: HAVOK_LIB 0x00e58a20
void hkaSparseLSQMatrix_float_MultiplyAdd_Class::hkaSparseLSQMatrix_float_MultiplyAdd(SampleField* volatile input,
                                      SampleField* weights,
                                      SampleField* output) {
    float initial = 0.0f;
    output->FillWithValue(&initial);
    int component = 0;
    if (input->NiD3DShaderProgram_GetShaderProgramName() > 0) {
        int elementCount = m_04;
        do {
            int index = 0;
            if (elementCount > 0) {
                do {
                    float* destination = output->GetElementPtr(m_0c[index], component);
                    *destination = weights->GetFloatAt(m_18[index], component) * m_00[index] + *destination;
                    ++index;
                    elementCount = m_04;
                } while (index < elementCount);
            }
            ++component;
        } while (component < input->NiD3DShaderProgram_GetShaderProgramName());
    }
    component = 0;
    if (input->NiD3DShaderProgram_GetShaderProgramName() > 0) {
        int elementCount = m_04;
        do {
            int index = 0;
            if (elementCount > 0) {
                do {
                    float* destination = input->GetElementPtr(m_18[index], component);
                    float* src = output->GetElementPtr(m_0c[index], component);
                    *destination = m_00[index] * *src + *destination;
                    ++index;
                    elementCount = m_04;
                } while (index < elementCount);
            }
            ++component;
        } while (component < input->NiD3DShaderProgram_GetShaderProgramName());
    }
}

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

// this (destination) arrives in ECX, the source pointer rides in EAX.
// @fnv 0x00e593d0
// src: HAVOK_LIB 0x00e593d0
static __declspec(noinline) void hkVehicleFrictionSolverCalcRelativeForces_00e593d0(Dst* dst, Src* src)
{
    dst->m_1c = src->m_94 * src->m_84;
    dst->m_20 = src->m_90 * src->m_80;
}

// in-TU caller so c2 keeps the body and negotiates the register convention.
static Dst* volatile g_dst;
static Src* volatile g_src;

void e593d0_apply_pair()
{
    hkVehicleFrictionSolverCalcRelativeForces_00e593d0(g_dst, g_src);
}

#include <math.h>
class UpdateMinMax_Class {
public:
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c, unk50, unk54, unk58;
    float* m_pMinArray;
    int unk60;
    int unk64;
    float* m_pMaxArray;
    void UpdateMinMax(int index, float value);
};
// Stores min(existing, |value|) in m_pMinArray[index] and max(existing, |value|) in m_pMaxArray[index].
// @fnv 0x00e40740
void UpdateMinMax_Class::UpdateMinMax(int index, float value)
{
    float a = (float)fabs(value);
    float lo = m_pMinArray[index];
    m_pMinArray[index] = (lo < a) ? lo : a;
    float b = (float)fabs(value);
    float hi = m_pMaxArray[index];
    m_pMaxArray[index] = (hi > b) ? hi : b;
}

#include <xmmintrin.h>
extern int hkpReorientAction_vtable;
struct MotorObject {
    int* vtable;
    unsigned short flags;
    unsigned short references;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    void* unk18;
    int unk1c;
    __m128 vector20;
    __m128 vector30;
    float value40;
    float value44;
    void hkpUnaryAction_View(void*, int);
    MotorObject* hkpReorientAction_hkpReorientAction();
};
// Zeroes value40, value44, vector20 and vector30, sets vtable to hkpReorientAction_vtable, calls hkpUnaryAction_View(0, 0) and returns this.
// @fnv 0x00e444c0
// src: EXE 0x00e444c0
MotorObject* MotorObject::hkpReorientAction_hkpReorientAction()
{
    hkpUnaryAction_View(0, 0);
    value40 = 0.0f;
    value44 = 0.0f;
    vtable = &hkpReorientAction_vtable;
    vector20 = _mm_setzero_ps();
    vector30 = _mm_setzero_ps();
    return this;
}

struct LoadedFlag { int finishing; };
extern "C" int hkpMountedBallGun_vtable;
struct LoadedObject {
    void* vtable;
    int unk04;
    unsigned char type;
    void hkpBallGun(LoadedFlag flag);
    LoadedObject* Initialize(LoadedFlag flag);
};
// Calls hkpBallGun, sets vtable to hkpMountedBallGun_vtable, sets type to 4 when flag.finishing is true, and returns this.
// @fnv 0x00e45120
LoadedObject* LoadedObject::Initialize(LoadedFlag flag)
{
    hkpBallGun(flag);
    vtable = &hkpMountedBallGun_vtable;
    if (flag.finishing) type = 4;
    return this;
}

void* operator new(size_t, void* p) { return p; }

template<class T> struct EntityArray : hkArrayBase<T> {
    __forceinline int indexOf(const T& element) const {
        for (int i = 0; i < this->m_iElementCount; ++i) {
            if (this->m_data[i] == element) return i;
        }
        return -1;
    }
    __forceinline void AddBack(const T& element) {
        HolderStub* holder = hkMemoryRouter_getInstance();
        if (this->m_iElementCount == (this->m_iCapacityState & 0x3fffffff)) {
            ResizeAudioStream(holder->m_pAllocator, this, sizeof(T));
        }
        T* destination = this->m_data + this->m_iElementCount;
        for (int k = 0; k < 1; ++k) destination[k] = element;
        ++this->m_iElementCount;
    }
};

struct SmallBool { unsigned char value; SmallBool(bool v) : value(v) {} };

struct EntityShape {
    int unk00; int unk04; int unk08; int unk0c;
    int unk10; int unk14; int unk18; int unk1c;
    int unk20; int unk24; int unk28; int unk2c;
    hkpEntityListener m_kListener;
    EntityArray<hkpEntity*> m_kActorEntries;
    SmallBool AddActor(hkpEntity* item);
};

// Returns false if the entity is null or already in m_kActorEntries; otherwise adds it, registers m_kListener with hkpEntity::addEntityListener if not yet listed, and returns true.
// @fnv 0x00e46a30
// pdb: hkpDisableEntityCollisionFilter::addEntityToFilter | hkpDisableEntityCollisionFilter.obj | retail, object-file run extension, low
// pdb params: new_entity
SmallBool EntityShape::AddActor(hkpEntity* apActor) {
    if (!apActor) {
        return false;
    }
    for (int i = 0; i < m_kActorEntries.m_iElementCount; ++i) {
        if (m_kActorEntries.m_data[i] == apActor) {
            return false;
        }
    }
    m_kActorEntries.AddBack(apActor);
    {
        hkpEntityListener* member = &m_kListener;
        if (apActor->getEntityListeners().indexOf(member) < 0) {
            apActor->addEntityListener(member);
        }
    }
    return true;
}

struct BitLinks {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    unsigned int m_ppLinks[64];

    void SetLink(int a, int b);
};

// Sets the bit for b in m_ppLinks[a] and the bit for a in m_ppLinks[b], recording a symmetric link between the two indices.
// @fnv 0x00e48910
void BitLinks::SetLink(int aiIndexA, int aiIndexB)
{
    m_ppLinks[aiIndexA] |= 1u << aiIndexB;
    m_ppLinks[aiIndexB] |= 1u << aiIndexA;
}

namespace hkReferencedObject_View {

extern "C" const char hkpConvexPieceMeshShape_vtable_010e8e94[];
extern "C" const char hkpConvexPieceMeshShape_vtable[];

void __fastcall hkReferencedObject_addReference(void* pvObject);

struct Shape;

struct ShapeBase {
    const char* m_pVtbl;
    int unk004;
    int unk008;
    int unk00c;
    const char* m_pVtbl2;

    void hkpShapeCollection_View(int iType, int iFlags);
};

struct KeyedPointerEntry : ShapeBase {
    int unk14;
    Shape* m_pkShapeB;
    Shape* m_pkShapeA;
    float m_fBoundRadius;

    KeyedPointerEntry* ConstructConvexPieceMeshShape(Shape* pkShapeA, Shape* pkShapeB, float fRadius);
};

// Initializes the object by calling hkpShapeCollection_View, setting m_fBoundRadius, vtable pointers, and shape pointers, then calls hkReferencedObject_addReference on both shapes.
// @fnv 0x00e49080
// src: GUESS 0x00e49080 (confidence: high)
KeyedPointerEntry* KeyedPointerEntry::ConstructConvexPieceMeshShape(Shape* pkShapeA, Shape* pkShapeB, float afBoundRadius)
{
    hkpShapeCollection_View(7, 3);
    m_fBoundRadius = afBoundRadius;
    m_pVtbl = hkpConvexPieceMeshShape_vtable_010e8e94;
    m_pVtbl2 = hkpConvexPieceMeshShape_vtable;
    m_pkShapeB = pkShapeB;
    m_pkShapeA = pkShapeA;
    hkReferencedObject_addReference(pkShapeA);
    hkReferencedObject_addReference(m_pkShapeB);
    return this;
}

}

namespace AccumulateControlPointStatistics_Class {

struct Stats {
    int m_iTotal;
    int m_iArrayLength;
    float m_fAverage;
    int m_iMaxControlPoint;
};

struct Layout {
    int unk000;
    int unk004;
    int* m_piSizes;
    int unk00c;
    int unk010;
    int* m_piIndices;
    int m_iNumIndices;
    int unk01c;
    int unk020;
    int m_iBase;
};

struct Owner {
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    int unk010;
    int unk014;
    Layout* m_pkLayout;

    void AccumulateControlPointStatistics(Stats* pkStats);
};

// Accumulates m_iBase and per-index sizes into pkStats, tracking the max control point size and computing the average.
// @fnv 0x00e493a0
// src: GUESS 0x00e493a0 (confidence: medium)
void Owner::AccumulateControlPointStatistics(Stats* pkStats)
{
    pkStats->m_iTotal += m_pkLayout->m_iBase;
    pkStats->m_iArrayLength += m_pkLayout->m_iBase;
    for (int i = 0; i < m_pkLayout->m_iNumIndices; i++)
    {
        int iSize = m_pkLayout->m_piSizes[m_pkLayout->m_piIndices[i]];
        pkStats->m_iTotal += iSize;
        pkStats->m_iMaxControlPoint = pkStats->m_iMaxControlPoint > iSize ? pkStats->m_iMaxControlPoint : iSize;
    }
    pkStats->m_iArrayLength += m_pkLayout->m_iNumIndices;
    pkStats->m_fAverage = (float)pkStats->m_iTotal / pkStats->m_iArrayLength;
}

}

struct SrcArray
{
    unsigned short* m_pBase;
    int m_uiLogicalSize;
};

class AllocatorIface
{
public:
    virtual void unk00();
    virtual void unk04();
    virtual void unk08();
    virtual void* hkMemoryAllocator(int* pSize);
    virtual void Free(void* pBuffer, unsigned int size);
};

class SpawnedBase
{
public:
    virtual void unkBase();
    SpawnedBase(unsigned int flags, int one);
};

class hkpCompressedSampledHeightFieldShape : public SpawnedBase
{
public:
    virtual void unkBase();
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
    unsigned short* m_pData;
    int m_iArrayLength;
    unsigned int m_uiCapacity;
    unsigned char m_bFlag;
    float m_fTimeA;
    float m_fTimeB;

    hkpCompressedSampledHeightFieldShape(unsigned int flags, SrcArray* src, float a, float b);
};

// @fnv 0x00e49900
// src: GUESS 0x00e49900 (confidence: low)
// pdb: hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape | hkpCompressedSampledHeightFieldShape.obj | retail, object-file run extension, low
// pdb params: info, samples, quantizationOffset, quantizationScale
hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape(unsigned int flags, SrcArray* src, float afTimeA, float afTimeB)
    : SpawnedBase(flags, 1)
{
    m_pData = 0;
    m_iArrayLength = 0;
    m_uiCapacity = 0x80000000;
    m_bFlag = 0;
    AllocatorIface* alloc = static_cast<AllocatorIface*>(hkMemoryRouter_getInstance()->m_pAllocator);
    if ((int)(m_uiCapacity & 0x3fffffff) < src->m_uiLogicalSize)
    {
        if ((m_uiCapacity & 0x80000000u) == 0)
        {
            alloc->Free(m_pData, (m_uiCapacity & 0x3fffffff) * 2);
        }
        int bytes = src->m_uiLogicalSize * 2;
        m_pData = (unsigned short*)alloc->hkMemoryAllocator(&bytes);
        m_uiCapacity = bytes / 2;
    }
    int n = src->m_uiLogicalSize;
    m_iArrayLength = n;
    unsigned short* dst = m_pData;
    const unsigned short* s = src->m_pBase;
    for (int i = 0; i < n; i++)
        dst[i] = s[i];
    m_fTimeB = afTimeB;
    m_fTimeA = afTimeA;
}

// @fnv 0x00e4b560
// src: GUESS 0x00e4b560 (confidence: high)
void __cdecl DoNothing()
{
}

namespace fnv_CopyConstructTwoFields {
struct IntegerHolder {
    int m_00;
    IntegerHolder() {}
    IntegerHolder(const IntegerHolder& other) { hkStringPtr_Construct(&other); }
    void hkStringPtr_Construct(const IntegerHolder*);
    void release_00cb0c00();
    void CopyFrom_00cb0c30(const IntegerHolder*);
};
struct CopyEntry {
    float m_00;
    IntegerHolder m_04;
    CopyEntry(const CopyEntry& other) { m_00 = other.m_00; m_04.hkStringPtr_Construct(&other.m_04); }
    CopyEntry& operator=(const CopyEntry& other) { m_00 = other.m_00; m_04.CopyFrom_00cb0c30(&other.m_04); return *this; }
    ~CopyEntry() { m_04.release_00cb0c00(); }
};
inline void* operator new(unsigned int, void* p) { return p; }
struct CopyAllocator { int m_00, m_04, m_08, m_0c; void* m_10; };
CopyAllocator* __cdecl hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(void*, void*, int, int);
static __forceinline void destroyEntries(CopyEntry* p, int count) {
    for (int i = 0; i < count; ++i) p[i].~CopyEntry();
}
static __forceinline void assignEntries(CopyEntry* dst, const CopyEntry* src, int count) {
    for (int i = 0; i < count; ++i) dst[i] = src[i];
}
static __forceinline void constructEntries(CopyEntry* dst, const CopyEntry* src, int count) {
    for (int i = 0; i < count; ++i) new(dst + i) CopyEntry(src[i]);
}
struct CopyArray {
    CopyEntry* m_00;
    int m_04;
    int m_08;
    __forceinline CopyArray(const CopyArray& src) : m_00(0), m_04(0), m_08(0x80000000) {
        CopyAllocator* manager = hkMemoryRouter_getInstance();
        int oldSize = m_04;
        int newSize = src.m_04;
        void* allocator = manager->m_10;
        int common = newSize > oldSize ? oldSize : newSize;
        int capacity = m_08 & 0x3fffffff;
        if (capacity < newSize) {
            int grown = capacity * 2;
            if (newSize >= grown) grown = newSize;
            hkArrayUtil__reserve(allocator, this, grown, 8);
        }
        destroyEntries(m_00 + newSize, oldSize - newSize);
        assignEntries(m_00, src.m_00, common);
        constructEntries(m_00 + common, src.m_00 + common, newSize - common);
        m_04 = newSize;
    }
};
struct CopyConstructTwoFields_Class {
    IntegerHolder m_00;
    CopyArray m_04;
    CopyConstructTwoFields_Class(const CopyConstructTwoFields_Class&);
};
// @fnv 0x00e4e420
// src: GUESS 0x00e4e420 (confidence: low)
// pdb: hkaAnnotationTrack::hkaAnnotationTrack | hkaAnnotationTrack.obj | retail, call graph, low
// pdb params: flag
CopyConstructTwoFields_Class::CopyConstructTwoFields_Class(const CopyConstructTwoFields_Class& src) : m_00(src.m_00), m_04(src.m_04) {}
}  // namespace fnv_CopyConstructTwoFields

struct Count { int n; };

extern "C" void __movsd(unsigned long* destination,
                        const unsigned long* source,
                        unsigned int count);

// Copies count floats from src to a scratch buffer, then deinterleaves them into dst's first and second halves.
// @fnv 0x00e50fa0
// pdb: hkSplitOddEven | hkaWavelet.obj | retail, object-file run extension, low
// pdb params: source, dest, n
void __cdecl DeinterleaveFloats(const float* src, float* dst, Count aCount)
{
    int count = aCount.n;
    HolderStub* holder = hkMemoryRouter_getInstance();
    unsigned int* scratch = (unsigned int*)holder->unk00;

    holder->unk00 = (int)scratch + ((count * 4 + 0x7f) & ~0x7f);

    {
        const unsigned int* __restrict s32 = (const unsigned int*)src;
        unsigned int* __restrict d32 = scratch;
        for (int i = 0; i < count; i++)
            *(d32++) = *(s32++);
    }

    int half = count >> 1;
    float* values = (float*)scratch;

    for (int i = 0; i < half; ++i) {
        dst[i] = values[2 * i];
        dst[half + i] = values[2 * i + 1];
    }

    hkMemoryRouter_getInstance()->unk00 = (int)scratch;
}

namespace fnv_hkMergeOddEven {
struct Count { int n; };

// Copies count floats into scratch memory, then interleaves the first and second halves of that copy into dst.
// @fnv 0x00e51070
// src: XBOX_RETAIL_PDB 0x00e51070
// pdb: hkMergeOddEven | hkaWavelet.obj | retail, upstream name already matches, high
// pdb params: source, dest, n
void __cdecl hkMergeOddEven(const float* source, float* dest, Count value)
{
    int count = value.n;
    HolderStub* holder = hkMemoryRouter_getInstance();
    unsigned int* scratch = (unsigned int*)holder->unk00;
    holder->unk00 = (int)scratch + ((count * 4 + 0x7f) & ~0x7f);

    {
        const unsigned int* __restrict s32 = (const unsigned int*)source;
        unsigned int* __restrict d32 = scratch;
        for (int i = 0; i < count; i++)
            *(d32++) = *(s32++);
    }

    int half = count >> 1;
    float* values = (float*)scratch;
    for (int i = 0; i < half; ++i)
    {
        dest[2 * i] = values[i];
        dest[2 * i + 1] = values[half + i];
    }

    hkMemoryRouter_getInstance()->unk00 = (int)scratch;
}
}  // namespace fnv_hkMergeOddEven

struct ThresholdAllocator {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void ReleaseBlock(void*, int);
};
struct ThresholdCompare { bool descending; };
void __cdecl hkAlgorithm_quickSortRecursive_float_class_hkAlgorithm_less_float(float*, int, int, ThresholdCompare);
struct ThresholdArray {
    float* data;
    int size;
    int capacity;
    float* original;
    void SetSizeAndGrow(int count) {
        HolderStub* mgr = hkMemoryRouter_getInstance();
        E4AAA0Allocator* heap = (E4AAA0Allocator*)mgr->m_pAllocator;
        int current = capacity & 0x3fffffff;
        if (current < count) {
            int grown = 2 * current;
            hkArrayUtil__reserve(heap, this, count < grown ? grown : count, 4);
        }
        size = count;
    }
    void release() {
        float* saved = original;
        if (saved == data) size = 0;
        hkMemoryRouter_getInstance()->unk00 = (int)saved;
        ClearAndRelease();
    }
    void ClearAndRelease() {
        HolderStub* mgr = hkMemoryRouter_getInstance();
        ThresholdAllocator* heap = (ThresholdAllocator*)mgr->m_pAllocator;
        int cap = capacity;
        size = 0;
        if ((cap & 0x80000000) == 0) heap->ReleaseBlock(data, (cap & 0x3fffffff) * 4);
        data = 0;
        capacity = 0x80000000;
    }
};
inline float ThresholdFloat(unsigned int value) { return (float)value; }
inline float ThresholdAbs(float value) { return (float)fabs(value); }
// Zeroes small-magnitude entries of values: a sorted-cutoff pass if relative.descending is set, otherwise a running-threshold pass.
// @fnv 0x00e51390
// pdb: hkZeroSmallWaveletCoefficients | hkaWavelet.obj | retail, object-file run extension, low
// pdb params: waveletData, nValues, tolerance, useTruncationFraction
// pdb locals: sorted
void __cdecl ThresholdValues(float* values, unsigned int count, float threshold, ThresholdCompare relative)
{
    float length;
    if (relative.descending) {
        length = ThresholdFloat(count);
        if (threshold < 1.0f / length) return;
        ThresholdArray magnitudes;
        magnitudes.data = 0;
        magnitudes.size = 0;
        magnitudes.capacity = 0x80000000;
        HolderStub* holder = hkMemoryRouter_getInstance();
        float* storage = (float*)holder->unk00;
        holder->unk00 += (count * 4 + 127) & ~127;
        magnitudes.data = storage;
        magnitudes.capacity = count | 0x80000000;
        magnitudes.original = storage;
        magnitudes.SetSizeAndGrow(count);
        for (unsigned int i = 0; i < count; ++i) magnitudes.data[i] = ThresholdAbs(values[i]);
        int index = (int)(length * threshold - 1.1920928955078125e-7) - 1;
        if (index >= (int)count) index = count - 1;
        index = index < 0 ? 0 : index;
        ThresholdCompare comparison; comparison.descending = false;
        if ((int)count > 1) hkAlgorithm_quickSortRecursive_float_class_hkAlgorithm_less_float(magnitudes.data, 0, count - 1, comparison);
        float cutoff = magnitudes.data[index];
        for (unsigned int i = 0; i < count; ++i) {
            if (ThresholdAbs(values[i]) <= cutoff) values[i] = 0.0f;
        }
        magnitudes.release();
    } else {
        unsigned int remaining = count;
        unsigned int midpoint = remaining >> 1;
        length = threshold;
        float maximum = 0.0f;
        while (remaining) {
            float magnitude = ThresholdAbs(values[--remaining]);
            if (magnitude < length) {
                values[remaining] = 0.0f;
                if (maximum < magnitude) maximum = magnitude;
            }
            if (remaining == midpoint) {
                length -= maximum;
                midpoint >>= 1;
                maximum = 0.0f;
            }
        }
    }
}

struct Q { __m128 m_vComponents; void hkQuaternion_normalize(); };
struct QRef { Q* p; Q* operator->() const { return p; } };
// Unpacks four 4-bit values from two bytes, maps each to (v-7)/7, stores them in out->m_vComponents, then calls normalize on it.
// @fnv 0x00e52880
// src: GUESS 0x00e52880 (confidence: medium)
void Object_UnpackFourSignedNibbles(const unsigned char* src, QRef out)
{
    short v[4];
    v[0] = src[0] & 0xf; v[1] = src[0] >> 4; v[2] = src[1] & 0xf; v[3] = src[1] >> 4;
    float* f = (float*)&out->m_vComponents;
    *(__m128*)f = _mm_setzero_ps();
    f[0] = (v[0] - 7) * (1.0f / 7.0f);
    f[1] = (v[1] - 7) * (1.0f / 7.0f);
    f[2] = (v[2] - 7) * (1.0f / 7.0f);
    f[3] = (v[3] - 7) * (1.0f / 7.0f);
    ((Q*)f)->hkQuaternion_normalize();
}

class Quat4
{
public:
	float m_fVectorY;
	float m_fVectorZ;
	float m_fScalarPart;
	float m_fVectorX;

	Quat4(float fX, float fY, float fZ, float fW);
	Quat4 GetAbsolute() const;
};

__declspec(noinline) Quat4::Quat4(float fX, float fY, float fZ, float fW)
{
	m_fVectorY = fX;
	m_fVectorZ = fY;
	m_fScalarPart = fZ;
	m_fVectorX = fW;
}

// Returns a new Quat4 whose components are the absolute values of this quaternion's components.
// @fnv 0x00e533e0
// pdb: hkaNURBS::Bin | hkaNURBS.obj | retail, object-file run extension, low
// pdb params: i, j
Quat4 Quat4::GetAbsolute() const
{
	return Quat4((float)fabs(m_fVectorY), (float)fabs(m_fVectorZ), (float)fabs(m_fScalarPart), (float)fabs(m_fVectorX));
}

// Evaluates the degree-iDegree B-spline basis function for index i at fT over the knot array, using an in-place table iteration.
// @fnv 0x00e54110
// src: XBOX_RETAIL_PDB 0x00e54110
// pdb: hkaNURBS::OneBasisFun | hkaNURBS.obj | retail, object-file gap fill, high
// pdb params: p, m, U, i, u
// pdb locals: N, assertBuf, ostr
float __cdecl hkaNURBS_OneBasisFun(int p, int m, const float* const* ppKnots, int i, float u)
{
    if ((i == 0 && u == (*ppKnots)[0]) ||
        (i == m - p - 1 && u == (*ppKnots)[m]))
    {
        return 1.0f;
    }

    const float* pKnotI = &(*ppKnots)[i];

    if (u < *pKnotI || u >= (*ppKnots)[i + p + 1])
        return 0.0f;

    float table[4];
    for (int j = 0; j <= p; ++j)
    {
        if ((*ppKnots)[i + j] <= u && u < (*ppKnots)[i + j + 1])
            table[j] = 1.0f;
        else
            table[j] = 0.0f;
    }

    for (int d = 1; d <= p; ++d)
    {
        float term;
        if (table[0] == 0.0f)
        {
            term = 0.0f;
        }
        else
        {
            term = ((u - *pKnotI) * table[0]) / ((*ppKnots)[i + d] - *pKnotI);
        }

        for (int j = 0; j < p - d + 1; ++j)
        {
            float knot1 = (*ppKnots)[i + j + 1];
            float knot2 = (*ppKnots)[i + j + d + 1];

            if (table[j + 1] == 0.0f)
            {
                table[j] = term;
                term = 0.0f;
            }
            else
            {
                float invDenom = table[j + 1] / (knot2 - knot1);
                table[j] = term + (knot2 - u) * invDenom;
                term = (u - knot1) * invDenom;
            }
        }
    }

    return table[0];
}

// Returns the total count of consecutive equal elements around index lo in arr, counting the run extending left and right.
// @fnv 0x00e547d0
int __cdecl GetRunLength(int lo, int hi, float** arr)
{
    int up = 0;
    if (lo <= hi) {
        float* pivot = (*arr) + lo;
        int i = lo;
        float* p = pivot;
        do {
            if (*pivot != *p) {
                break;
            }
            i++;
            up++;
            p++;
        } while (i <= hi);
    }
    int down = 1;
    while (lo-down >= 0) {
        if ((*arr)[lo] != (*arr)[lo-down]) break;
        ++down;
    }
    return down + up - 1;
}

template<class T> struct CurveArg { T value; };

float __cdecl hkaNURBS_ClosestPoint(int n, int p, int a5, int P, float* Q, int d, int maxiter, float e1, float e2);
void __cdecl hkaNURBS_CurvePoint(V4* out, int a3, int a4, int a5, int a6, float v);
struct CurvePointOps {
    float* Lookup_00e532b0(V4* p1, V4* p2);
};
struct CurveLengthOps {
    float GetHelperValueAsFloat();
};
// For each index up to n, gets a float v (via ClosestPoint if a13 else read from a8), stores it in a8, and writes a derived float into a7.
// @fnv 0x00e54fa0
// src: XBOX_RETAIL_PDB 0x00e54fa0
// pdb: hkaNURBS::UpdateFit | hkaNURBS.obj | retail, upstream name already matches, high
// pdb params: m, Q, n, p, U, P, e, ub, density, maxiter, e1, e2, project
// pdb locals: assertBuf, ostr, R
void __cdecl hkaNURBS_UpdateFit(int m, CurveArg<float**> Q, CurveArg<int> a3, CurveArg<int> p,
                          CurveArg<int> a5, CurveArg<int> P, CurveArg<float**> e, CurveArg<float**> ub,
                          CurveArg<int> density, CurveArg<int> maxiter, float e1, float e2, bool project)
{
    int i = 0;
    if (i <= m) {
        int cached5 = a5.value;
        int cached6 = P.value;
        do {
        float v;
        if (project) {
            float* point = (*Q.value) + i * 4;
            v = hkaNURBS_ClosestPoint(a3.value, p.value, cached5, cached6, point, density.value, maxiter.value, e1, e2);
        }
        else
            v = (*ub.value)[i];
        V4 A;
        V4 B;
        hkaNURBS_CurvePoint(&A, a3.value, p.value, cached5, cached6, v);
        (*ub.value)[i] = v;
        float* r = reinterpret_cast<CurvePointOps*>((*Q.value) + i * 4)->Lookup_00e532b0(&B, &A);
        (*e.value)[i] = reinterpret_cast<CurveLengthOps*>(r)->GetHelperValueAsFloat();
        } while (++i <= m);
    }
}

extern const float kFloat_0p0001_010141cc;
__declspec(noalias) float __cdecl LookupAndConsume(const Float4* left, const Float4* right);
extern "C" float __cdecl hkaNURBS_ClosestPoint(int n, int p, int c, int P, Float4* Q, int d, int maxiter, float e1, float e2);

// For each sample up to last, computes a value via ClosestPoint and hkaNURBS_CurvePoint; writes 0 to result if any compare exceeds threshold, else 1, and returns result.
// @fnv 0x00e55200
// src: XBOX_RETAIL_PDB 0x00e55200
// pdb: hkaNURBS::WithinTolerance | hkaNURBS.obj | retail, object-file gap fill, high
// pdb params: n, p, P, U, m, Q, ub, E
// pdb locals: A, B
unsigned char* __cdecl CheckAllSamplesBelowThreshold(unsigned char* pbAllBelowThreshold, int a, int b, int c, int d, int aiLastIndex, Float4** samples, float threshold)
{
    for (int i = 0; i <= aiLastIndex; i++) {
        Float4 sample = (*samples)[i];
        float r = hkaNURBS_ClosestPoint(a, b, d, c, &(*samples)[i], 100, 10, kFloat_0p0001_010141cc, kFloat_0p0001_010141cc);
        Float4 value;
        hkaNURBS_CurvePoint(&value, a, b, d, c, r);
        if (LookupAndConsume(&sample, &value) > threshold) {
            *pbAllBelowThreshold = 0;
            return pbAllBelowThreshold;
        }
    }
    *pbAllBelowThreshold = 1;
    return pbAllBelowThreshold;
}

// CollectConnectedNodesAndEdges  (__cdecl, 4 args) -- walk a link array, collect incident entries
// The array append keeps the slot address materialised in a register (the original's
// `lea eax,[ecx+eax*4] ; mov [eax],edx`), which a single indexed store does not:
// the slot is reached through a local pointer that is written twice.
struct ChainElem {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    void* m_link14;
    void* m_link18;
};

template <class T>
struct ChainArray {
    T* m_data;
    int m_iElementCount;
    int m_capFlags;

    void Add(T const& value) {
        HolderStub* mgr = hkMemoryRouter_getInstance();
        if (m_iElementCount == (m_capFlags & 0x3fffffff))
            ResizeAudioStream(mgr->m_pAllocator, this, (int)sizeof(T));
        T* pSlot = &m_data[m_iElementCount];
        pSlot[0] = value;
        pSlot[0] = value;
        ++m_iElementCount;
    }
};

void __cdecl ResizeAudioStream(void* mem, void* array, int sizeElem);

// @fnv 0x00e5b830
// src: XBOX_RETAIL_PDB 0x00e5b830
// pdb: hkpConstraintChainUtil::getAdjointEntities | hkpConstraintChainUtil.obj | retail, object-file gap fill, high
// pdb params: allConstraints, entity, entitiesOut, constraintsOut
// pdb locals: instance
void __cdecl hkpConstraintChainUtil_getAdjointEntities(ChainArray<void*>* allConstraints, void* entity, ChainArray<void*>* entitiesOut, ChainArray<void*>* constraintsOut) {
    for (int i = 0; i < allConstraints->m_iElementCount; ++i) {
        ChainElem* elem = (ChainElem*)allConstraints->m_data[i];
        void* a = elem->m_link14;
        if (a == entity || elem->m_link18 == entity) {
            void* other = (void*)((unsigned int)elem->m_link18 ^ (unsigned int)a ^ (unsigned int)entity);
            entitiesOut->Add(other);
            constraintsOut->Add((void*)elem);
        }
    }
}

namespace ns_e5c5 { int __cdecl CompareStringsCaseInsensitive(const char* a, const char* b) throw(); }
struct Resource_e5c5 {
    const char* getName_00d46d40() throw();
    void hkReferencedObject_removeReference() throw();
};

template <class T> struct hkRefPtr_e5c5 {
    T* m_pRetainedObject;
    ~hkRefPtr_e5c5() throw()
    {
        if (m_pRetainedObject)
            m_pRetainedObject->hkReferencedObject_removeReference();
    }
    T* hkRefVariant_getClass() throw();
    T* val() const { return m_pRetainedObject; }
};

struct Registry_e5c5 {
    hkRefPtr_e5c5<Resource_e5c5> FindOrCreateEntryReference(const char* name) throw();
    Resource_e5c5* FindResourceWithExpectedName(const char* name, Resource_e5c5* expected);
};

// Looks up a resource by name and returns it if expected is null or its name matches case-insensitively, otherwise returns null.
// @fnv 0x00e5c540
// src: GUESS 0x00e5c540 (confidence: medium)
// pdb: hkxAttributeGroup::findAttributeObjectByName | hkxAttributeGroup.obj | retail, object-file run extension, low
// pdb params: name, type
// pdb locals: var
Resource_e5c5* Registry_e5c5::FindResourceWithExpectedName(const char* name, Resource_e5c5* expected)
{
    hkRefPtr_e5c5<Resource_e5c5> found = FindOrCreateEntryReference(name);
    if (found.m_pRetainedObject) {
        if (!expected || ns_e5c5::CompareStringsCaseInsensitive(expected->getName_00d46d40(), found.hkRefVariant_getClass()->getName_00d46d40()) == 0)
            return found.m_pRetainedObject;
    }
    return 0;
}

extern float g_fUnusedConstantA;
extern float g_fUnusedConstantB;

struct __declspec(align(16)) Aabb {
    float minX, minY, minZ, minW;
    float maxX, maxY, maxZ, maxW;
};

// 0x00e5d040; the MOPP code travels as an integer (see hkpRemoveTerminalsMoppModifier2.h).
void __cdecl hkMoppModifyVirtualMachine_queryAabb(hkUlong moppCode, const Aabb* aabb, hkpMoppModifier* modifier);


__forceinline hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier() throw()
    : m_tempShapesToRemove(0)
{
}

// Queries the whole MOPP (+-1e10 box) through the modifier while m_enabledKeys points at enabledKeys.
// @fnv 0x00e487a0
// src: XBOX_RETAIL_PDB 0x00e487a0
// pdb: hkpRemoveTerminalsMoppModifier2::hkpRemoveTerminalsMoppModifier2 | hkpRemoveTerminalsMoppModifier.obj | retail, upstream name already matches, high
// pdb params: moppCode, enabledKeys
// pdb locals: aabb
hkpRemoveTerminalsMoppModifier2::hkpRemoveTerminalsMoppModifier2(hkUlong moppCode, const hkBitField& enabledKeys) throw()
    : m_enabledKeys(&enabledKeys)
{
    Aabb aabb;
    *(__m128*)&aabb.maxX = _mm_set1_ps(1e10f);
    *(__m128*)&aabb.minX = _mm_set1_ps(-1e10f);
    hkMoppModifyVirtualMachine_queryAabb(moppCode, &aabb, this);
    m_enabledKeys = 0;
}

struct GetAddressAtOffset48_FnvCpu_FUN_CpuObject { char* GetAddressAtOffset48(); };
// @fnv 0x00e49bb0
// src: GUESS 0x00e49bb0 (confidence: low)
char* GetAddressAtOffset48_FnvCpu_FUN_CpuObject::GetAddressAtOffset48()
{
    return reinterpret_cast<char*>(this) + 48;
}

extern double __cdecl CeilDouble(double x);

namespace Components {
struct ConstructQuaternion_Class {
    float x, y, z, w;
    __declspec(noinline) ConstructQuaternion_Class(float a, float b, float c, float d);
};
__declspec(noinline) ConstructQuaternion_Class::ConstructQuaternion_Class(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
}
struct ComponentVector {
    float x, y, z, w;
    Components::ConstructQuaternion_Class hkaNURBS_Point_ceil() const;
};
inline float ConvertComponent(float x) { return (float)CeilDouble(x); }
inline float ConvertEarly(float x, volatile float& temp) {
    temp = x;
    temp = (float)CeilDouble(temp);
    return temp;
}
// Converts the x, y, z, w fields of a ComponentVector to Components::ConstructQuaternion_Class via ConvertComponent and ConvertEarly.
// @fnv 0x00e534c0
// src: XBOX_RETAIL_PDB 0x00e534c0
// pdb: hkaNURBS::Point::ceil | hkaNURBS.obj | retail, upstream name already matches, high
Components::ConstructQuaternion_Class ComponentVector::hkaNURBS_Point_ceil() const {
    volatile float temp;
    return Components::ConstructQuaternion_Class(ConvertComponent(x), ConvertEarly(y, temp), ConvertEarly(z, temp), ConvertEarly(w, temp));
}

struct KnotVector {
    float x,y,z,w;
    KnotVector(float a=0,float b=0,float c=0,float d=0);
    KnotVector& ConstructVectorFromArray(const KnotVector&);
    KnotVector& operator=(const KnotVector& v) { return ConstructVectorFromArray(v); }
    KnotVector& AddVector4_00e531a0(const KnotVector&);
    KnotVector& SubtractFourComponents(const KnotVector&);
    KnotVector& ScaleVector4(float);
    KnotVector& DivideByScalar(float);
    KnotVector ScaleCopy(float) const;
    KnotVector Lookup_00e532b0(const KnotVector&) const;
    KnotVector ComputeVectorSum_00e53260(const KnotVector&) const;
    KnotVector EvalCopy(float) const;
};
__declspec(noinline) KnotVector::KnotVector(float a,float b,float c,float d) : x(a),y(b),z(c),w(d) {}
__declspec(noinline) KnotVector& KnotVector::ConstructVectorFromArray(const KnotVector& v) { x=v.x;y=v.y;z=v.z;w=v.w;return *this; }
// src: GUESS 0x00e531a0 (confidence: low)
__declspec(noinline) KnotVector& KnotVector::AddVector4_00e531a0(const KnotVector& v) {x+=v.x;y+=v.y;z+=v.z;w+=v.w;return *this;}
// src: GUESS 0x00e531d0 (confidence: high)
__declspec(noinline) KnotVector& KnotVector::SubtractFourComponents(const KnotVector& v) {x-=v.x;y-=v.y;z-=v.z;w-=v.w;return *this;}
__declspec(noinline) KnotVector& KnotVector::ScaleVector4(float f) {x*=f;y*=f;z*=f;w*=f;return *this;}
__declspec(noinline) KnotVector& KnotVector::DivideByScalar(float f) {x/=f;y/=f;z/=f;w/=f;return *this;}
// src: GUESS 0x00e53260 (confidence: low)
__declspec(noinline) KnotVector KnotVector::ComputeVectorSum_00e53260(const KnotVector& v) const {KnotVector a=*this;return a.AddVector4_00e531a0(v);}
// src: GUESS 0x00e532b0 (confidence: low)
__declspec(noinline) KnotVector KnotVector::Lookup_00e532b0(const KnotVector& v) const {KnotVector a=*this;return a.SubtractFourComponents(v);}
__declspec(noinline) KnotVector KnotVector::ScaleCopy(float f) const {KnotVector a=*this;return a.ScaleVector4(f);}
__declspec(noinline) KnotVector KnotVector::EvalCopy(float f) const {KnotVector a=*this;return a.DivideByScalar(f);}
// src: GUESS 0x00e533a0 (confidence: medium)
__declspec(noinline) KnotVector Object_ScaleCopy_Thunk(float f,const KnotVector& v) {return v.ScaleCopy(f);}

float __cdecl hkaNURBS_Distance3D(const KnotVector&,const KnotVector&);

struct CurveArray { float* data; int size; int capacity; };
struct PointArray { KnotVector* data; int size; int capacity; };
// Blends Pw points with knot-ratio alphas from U at parameter u into a temp array, then returns hkaNURBS_Distance3D applied to the blended values.
// @fnv 0x00e552f0
// src: XBOX_RETAIL_PDB 0x00e552f0
// pdb: hkaNURBS::GetRemovalBoundCurve | hkaNURBS.obj | retail, upstream name already matches, high
// pdb params: n, p, U, P, u, r, s
// pdb locals: ord, temp, assertBuf, ostr
float __cdecl hkaNURBS_GetRemovalBoundCurve(int n,int p,CurveArray& apKnots,PointArray& P,float u,int r,int s)
{
    KnotVector temp[7];
    int ord=p+1;
    int last=r-s;
    int first=r-p;
    int off=first-1;
    temp[0]=P.data[off];
    temp[last+1-off]=P.data[last+1];
    int i, j, iLeftIdx, iRightIdx;
    i=first;
    j=last;
    iLeftIdx=1;
    iRightIdx=last-off;
    while(j-i>0) {
        float fAlphaLeft=(u-apKnots.data[i])/(apKnots.data[i+ord]-apKnots.data[i]);
        float fAlphaRight=(u-apKnots.data[j])/(apKnots.data[j+ord]-apKnots.data[j]);
        temp[iLeftIdx]=P.data[i].Lookup_00e532b0(Object_ScaleCopy_Thunk(1.0f-fAlphaLeft,temp[iLeftIdx-1])).EvalCopy(fAlphaLeft);
        temp[iRightIdx]=P.data[j].Lookup_00e532b0(Object_ScaleCopy_Thunk(fAlphaRight,temp[iRightIdx+1])).EvalCopy(1.0f-fAlphaRight);
        ++i; ++iLeftIdx; --j; --iRightIdx;
    }
    if(j-i<0) return hkaNURBS_Distance3D(temp[iLeftIdx-1],temp[iRightIdx+1]);
    float fAlphaLeft=(u-apKnots.data[i])/(apKnots.data[i+ord]-apKnots.data[i]);
    return hkaNURBS_Distance3D(P.data[i],Object_ScaleCopy_Thunk(fAlphaLeft,temp[iLeftIdx+1]).ComputeVectorSum_00e53260(Object_ScaleCopy_Thunk(1.0f-fAlphaLeft,temp[iLeftIdx-1])));
}

void* _fnv_zlib_memset(void*,int,int);
struct MarkHeap {
 virtual void v0(); virtual void v1(); virtual void v2();
 virtual void* Allocate(int&);
 virtual void Free(void*,int);
 template<class T> __forceinline T* reserve(int& count) {
  int bytes=count*sizeof(T);
  T* p=(T*)Allocate(bytes);
  count=bytes/sizeof(T);
  return p;
 }
 template<class T> __forceinline void freeBuffer(T* p,int count) {Free(p,count*sizeof(T));}
};
struct MarkPolicy {
 __forceinline MarkHeap& get(void* owner) {HolderStub* h=hkMemoryRouter_getInstance();return *(MarkHeap*)h->m_pAllocator;}
};
template<class T> struct MarkStorage {
 T* data; int size; int capacity;
 __forceinline MarkStorage():data(0),size(0),capacity(0x80000000){}
 __forceinline void own(T* p,int n,int c) {data=p;size=n;capacity=c;}
 __forceinline T& operator[](int i) {return data[i];}
};
template<class T> struct MarkArray:MarkStorage<T> {
 __forceinline MarkArray(int count,const T& initial) {
  MarkHeap& heap=MarkPolicy().get(this);
  T* p=count ? heap.reserve<T>(count) : 0;
  int flags=count ? count : (int)0x80000000;
  own(p,count,flags);
  if(size>0) _fnv_zlib_memset(data,initial,size);
 }
 __forceinline void release() {
  MarkHeap* heap=(MarkHeap*)hkMemoryRouter_getInstance()->m_pAllocator;
  int cap=capacity;
  size=0;
  if((cap&0x80000000)==0) heap->Free(data,cap&0x3fffffff);
  data=0;capacity=0x80000000;
 }
};
struct MarkBounds { float* data; };
int FindFloatInterval(int,int,float,MarkBounds*);
bool* IsSampleBoundary(bool*,int,MarkBounds*,int);
void* _fnv_zlib_memset(void*,int,int);
// Marks the bounds intervals containing each point (shrunk by epsilon); writes 0 to output if any IsSampleBoundary sample is unmarked, else 1.
// @fnv 0x00e57490
// src: XBOX_RETAIL_PDB 0x00e57490
// pdb: hkaNURBS::IsWellPosed | hkaNURBS.obj | retail, upstream name already matches, high
// pdb params: n, p, U, mb, ub, tol
// pdb locals: assertBuf, ostr
bool* hkaNURBS_IsWellPosed(bool* output,int n,int start,MarkBounds* bounds,int m,MarkBounds* points,float epsilon) {
 int total = start+n+1;
 MarkArray<char> marked(n+1,0);
 for(int i=0;i<=m;++i) {
  float& point = points->data[i];
  int index = FindFloatInterval(n,start,point,bounds);
  float value = bounds->data[index]+epsilon;
  int next = index==total ? total : index+1;
  if(point >= value) {
   float remaining = bounds->data[next]-epsilon;
   if(point <= remaining)
    marked[index-start] = 1;
  }
 }
 for(int j=0;j<=n;++j) {
  bool result;
  if(*IsSampleBoundary(&result,start+j,bounds,total) && !marked[j]) { *output=0; marked.release();return output; }
 }
 *output = 1;
res:
 marked.release();
 return output;
}

namespace fnv_LeastSquaresFit {
struct KnotVector {
 float x,y,z,w;
 KnotVector(float a=0,float b=0,float c=0,float d=0);
 __declspec(noinline) KnotVector& ConstructVectorFromArray(const KnotVector&);
 __declspec(noinline) KnotVector& AddVector4_00e531a0(const KnotVector&);
 __declspec(noinline) KnotVector Lookup_00e532b0(const KnotVector&) const;
 __declspec(noinline) KnotVector& SubtractFourComponents(const KnotVector&);
 __declspec(noinline) KnotVector& ScaleVector4(float);
 __declspec(noinline) KnotVector ScaleCopy(float) const;
 __declspec(noinline) float& GetElementAddress(int);
 __declspec(noinline) const float& GetElementAddress(int) const;
 __declspec(noinline) float GetIndexedValue(int) const;
};
__declspec(noinline) KnotVector::KnotVector(float a,float b,float c,float d):x(a),y(b),z(c),w(d) {}
__declspec(noinline) KnotVector& KnotVector::ConstructVectorFromArray(const KnotVector& b) {x=b.x;y=b.y;z=b.z;w=b.w;return *this;}
// src: GUESS 0x00e531a0 (confidence: low)
__declspec(noinline) KnotVector& KnotVector::AddVector4_00e531a0(const KnotVector& b) {x=b.x+x;y=b.y+y;z=b.z+z;w=b.w+w;return *this;}
// src: GUESS 0x00e53590 (confidence: low)
__declspec(noinline) float& KnotVector::GetElementAddress(int i) {return (&x)[i];}
__declspec(noinline) KnotVector __cdecl Object_ScaleCopy_Thunk(float s,const KnotVector& b);
// src: GUESS 0x00e531d0 (confidence: high)
__declspec(noinline) KnotVector& KnotVector::SubtractFourComponents(const KnotVector& b) {x-=b.x;y-=b.y;z-=b.z;w-=b.w;return *this;}
__declspec(noinline) KnotVector& KnotVector::ScaleVector4(float f) {x*=f;y*=f;z*=f;w*=f;return *this;}
__declspec(noinline) KnotVector KnotVector::ScaleCopy(float f) const {KnotVector t=*this;return t.ScaleVector4(f);}
// src: GUESS 0x00e532b0 (confidence: low)
__declspec(noinline) KnotVector KnotVector::Lookup_00e532b0(const KnotVector& b) const {KnotVector t=*this;return t.SubtractFourComponents(b);}
// src: GUESS 0x00e533a0 (confidence: medium)
__declspec(noinline) KnotVector __cdecl Object_ScaleCopy_Thunk(float s,const KnotVector& b) {return b.ScaleCopy(s);}
// src: GUESS 0x00e53580 (confidence: low)
__declspec(noinline) float KnotVector::GetIndexedValue(int i) const {return (&x)[i];}
struct ElevationAllocator {
 virtual void ReportDiagnostic(); virtual void unused1(); virtual void unused2();
 virtual void* allocate(int* bytes); virtual void release(void* data,int bytes);
};
void __cdecl hkArrayUtil__reserve(void* mem, void* array,int numElem,int sizeElem);
template<class T> struct ElevationArray {
 T* data; int count; int capacity;
 __forceinline T& operator[](int i) {return data[i];}
 __forceinline void allocate(int requested) {
  ElevationAllocator* allocator=(ElevationAllocator*)hkMemoryRouter_getInstance()->m_pAllocator;
  T* ptr;
  if(requested) {int bytes=requested*sizeof(T);ptr=(T*)allocator->allocate(&bytes);requested=bytes/(int)sizeof(T);} else ptr=0;
  int flags=requested?requested:0x80000000;
  data=ptr;count=requested;capacity=flags;
 }
 __forceinline void reserve(int requested) {
  HolderStub* h=hkMemoryRouter_getInstance();
  void* allocator=h->m_pAllocator;
  int cap=capacity&0x3fffffff;
  if(cap<requested) {int doubled=cap*2;hkArrayUtil__reserve(allocator,this,requested<doubled?doubled:requested,sizeof(T));}
 }
 __forceinline void resize(int requested) {
  reserve(requested);
  int added=requested-count;
  T* start=data+count;
  for(int k=0;k<added;++k) new(start+k) T;
  count=requested;
 }
 __forceinline void free() {
  HolderStub* h=hkMemoryRouter_getInstance();
  ElevationAllocator* allocator=(ElevationAllocator*)h->m_pAllocator;
  int cap=capacity;
  count=0;
  if((cap & 0x80000000)==0) allocator->release(data,(cap&0x3fffffff)*sizeof(T));
  data=0;capacity=0x80000000;
 }
 void SwapThreeInts(ElevationArray<T>* other);
};
struct FitMatrix {
 ElevationArray<float> values; int rows,cols;
 void InitFloatArray(int a,int b,float f);
 void InitArray(int a,int b);
 float& GetElementPtr(int a,int b);
 __declspec(noinline) int NiD3DShaderProgram_GetShaderProgramName();
 __declspec(noinline) int NiD3DShaderProgram_GetName();
 void Release();
 __forceinline void set(int a,int b,float value) {GetElementPtr(a,b)=value;}
};
struct RhsWork {float component;FitMatrix matrix;};
struct SparseGrid {
 ElevationArray<float> values;
 ElevationArray<int> rows,cols;
 int numRows,numCols;
 void ResetSpawnArrays(int,int);
 void AppendTriple(int,int,float);
 void FreeThreeDynamicArrays();
};
float hkaNURBS_OneBasisFun(int p,int m,ElevationArray<float>* knots,int i,float u);
__declspec(noinline) float hkaNURBS_OneBasisFun(int p,int m,ElevationArray<float>* knots,int i,float u) { // src: XBOX_RETAIL_PDB 0x00e54110
 const float* U=knots->data;
 if((i==0 && u==U[0]) || (i==m-p-1 && u==U[m])) return 1.0f;
 const float* b=U+i;
 if(u<b[0] || u>=U[i+p+1]) return 0.0f;
 float values[4];
 for(int j=0;j<=p;++j) values[j]=(u>=U[i+j] && u<U[i+j+1])?1.0f:0.0f;
 for(int k=1;k<=p;++k) {
  float saved=values[0]==0.0f ? 0.0f : ((u-*b)*values[0])/(U[i+k]-*b);
  for(int j=0;j<p-k+1;++j) {
   float a=U[i+j+1], z=U[i+j+k+1];
   if(values[j+1]==0.0f) {values[j]=saved;saved=0.0f;}
   else {float factor=values[j+1]/(z-a);values[j]=saved+(z-u)*factor;saved=(u-a)*factor;}
  }
 }
 return values[0];
}
char* hkaNURBS_IsWellPosed(char*,int,int,ElevationArray<float>*,int,ElevationArray<float>*,float);
char* SolveMatrixColumns(char*,SparseGrid*,FitMatrix*,FitMatrix*,int,float);
char* CheckPointsWithinThreshold(char*,int,int,ElevationArray<KnotVector>*,ElevationArray<float>*,int,ElevationArray<KnotVector>*,ElevationArray<float>*,float);
// Builds a basis matrix from knots and params, solves for control points, stores them in output if the threshold check passes, and writes 1 or 0 to *result.
// @fnv 0x00e57620
// src: XBOX_RETAIL_PDB 0x00e57620
// pdb: hkaNURBS::LeastSquaresFit | hkaNURBS.obj | retail, object-file gap fill, high
// pdb params: n, p, P, U, m, Q, ub, numericalTolerance, errorBound
// pdb locals: AA, status, PP, b, xx, assertBuf, ostr, S
char* hkaNURBS_LeastSquaresFit(char* result,int n,int degree,ElevationArray<KnotVector>* output,ElevationArray<float>* knots,int m,ElevationArray<KnotVector>* points,ElevationArray<float>* params,float tolerance,float tolerance2) {
 if(n>m) {*result=0;return result;}
 SparseGrid grid;
 grid.ResetSpawnArrays(m-1,n-1);
 for(int i=1;i<m;++i) {
  for(int j=1;j<n;++j)
   grid.AppendTriple(i-1,j-1,hkaNURBS_OneBasisFun(degree,n+degree+1,knots,j,params->data[i]));
 }
 RhsWork rhs;
 rhs.matrix.InitFloatArray(n-1,4,0.0f);
 ElevationArray<KnotVector> temporary;
 temporary.allocate(m+1);
 for(int i=0;i<temporary.count;++i) new(temporary.data+i) KnotVector;
 int mOff=m*(int)sizeof(KnotVector);
 temporary[0].ConstructVectorFromArray(((KnotVector*)((char*)temporary.data+mOff))->ConstructVectorFromArray(KnotVector()));
 for(int i=1;i<m;++i) {
  temporary[i].ConstructVectorFromArray(points->data[i].Lookup_00e532b0(Object_ScaleCopy_Thunk(hkaNURBS_OneBasisFun(degree,n+degree+1,knots,0,params->data[i]),points->data[0])).Lookup_00e532b0(Object_ScaleCopy_Thunk(hkaNURBS_OneBasisFun(degree,n+degree+1,knots,n,params->data[i]),*(KnotVector*)((char*)points->data+mOff))));
 }
 for(int j=1;j<n;++j) {
  KnotVector sum;
  for(int i=1;i<m;++i) sum.AddVector4_00e531a0(Object_ScaleCopy_Thunk(hkaNURBS_OneBasisFun(degree,n+degree+1,knots,j,params->data[i]),temporary[i]));
  for(int k=0;k<4;++k) {const float* value=&((const KnotVector&)sum).GetElementAddress(k);float* dest=&rhs.matrix.GetElementPtr(j-1,k);*dest=*value;}
 }
 char ok;
 int lastParam=params->count-1;
 if(!*hkaNURBS_IsWellPosed(&ok,n,degree,knots,lastParam,params,tolerance)) {
  *result=0;temporary.free();rhs.matrix.Release();grid.FreeThreeDynamicArrays();return result;
 }
 FitMatrix interior;
 interior.InitArray(rhs.matrix.NiD3DShaderProgram_GetName(),rhs.matrix.NiD3DShaderProgram_GetShaderProgramName());
 int rowIndex=0;
 if(interior.NiD3DShaderProgram_GetName()>0) {
  int width=interior.NiD3DShaderProgram_GetShaderProgramName();
  do {
   int j=0;
   if(width>0) {
    const KnotVector* row=&points->data[rowIndex+1];
    do {
     rhs.component=row->GetIndexedValue(j);interior.GetElementPtr(rowIndex,j)=rhs.component;
     ++j;
     width=interior.NiD3DShaderProgram_GetShaderProgramName();
    } while(j<width);
   }
   ++rowIndex;
  } while(rowIndex<interior.NiD3DShaderProgram_GetName());
 }
 SolveMatrixColumns(&ok,&grid,&interior,&rhs.matrix,50,tolerance);
 if(!ok) {
  *result=0;interior.Release();temporary.free();rhs.matrix.Release();grid.FreeThreeDynamicArrays();return result;
 }
 ElevationArray<KnotVector> fitted;
 fitted.data=0;fitted.count=0;fitted.capacity=0x80000000;
 fitted.resize(n+1);
 fitted.data[0].ConstructVectorFromArray(points->data[0]);
 fitted.data[n].ConstructVectorFromArray(points->data[m]);
 for(int i=1;i<n;++i) {
  for(int j=0;j<4;++j) {float* src=&interior.GetElementPtr(i-1,j);KnotVector* base=fitted.data;_ReadWriteBarrier();float* dst=&base[i].GetElementAddress(j);*dst=*src;}
 }
 if(*CheckPointsWithinThreshold(&ok,n,degree,&fitted,knots,m,points,params,tolerance2)) {
  output->SwapThreeInts(&fitted);*result=1;
 } else *result=0;
 fitted.free();interior.Release();temporary.free();rhs.matrix.Release();grid.FreeThreeDynamicArrays();return result;
}
}  // namespace fnv_LeastSquaresFit

struct MemoryAllocator;
// Adapted from an unverified 2026-10-23 saved reconstruction (credited as 'you').
struct Vertex4 {

    float x, y, z, w;

    Vertex4(float a=0, float b=0, float c=0, float d=0);

    Vertex4* ConstructVectorFromArray(const Vertex4* source);

};
__declspec(noinline) Vertex4::Vertex4(float a,float b,float c,float d):x(a),y(b),z(c),w(d) {}
__declspec(noinline) Vertex4* Vertex4::ConstructVectorFromArray(const Vertex4* source) { x=source->x; y=source->y; z=source->z; w=source->w; return this; }
struct FloatVector {
    void reserve(MemoryAllocator& alloc, int wanted);

    float* data;

    int count;

    unsigned int capacity;

};
struct VertexVector {
    void SetSizeAndGrow(int wanted);
    void reserve(MemoryAllocator& alloc, int wanted);

    Vertex4* data;

    int count;

    unsigned int capacity;

};
struct InputFloats { const float* data; };
struct InputVertices { const Vertex4* data; };
struct ScratchIndices {

    unsigned int* data;

    int count;

    int capacity;

};
struct MemoryAllocator {

    virtual void ReportDiagnostic();

    virtual void unused1();

    virtual void unused2();

    virtual void* Allocate(int* requestedBytes);

    virtual void Free(void* pointer, int requestedBytes);

};
struct AllocationEnvironment {

    unsigned int unk00, unk04, unk08, unk0c;

    MemoryAllocator* allocator;

};
extern int __cdecl hkaNURBS_DegreeElevateKnotVector(FloatVector*, int);
extern int __cdecl hkaNURBS_DegreeLowerKnotVector(FloatVector*, int);
extern int __cdecl hkaNURBS_RemoveKnotsBoundCurve(int*, int, FloatVector*, VertexVector*, int,

    const InputFloats*, ScratchIndices*, float, const InputVertices*);
struct EvaluationResult {

    bool active;

};
extern void __cdecl hkaNURBS_LeastSquaresFit(EvaluationResult*, int, int, VertexVector*, FloatVector*,

    int, const InputVertices*, const InputFloats*, float, float);
extern void __cdecl hkaNURBS_DegreeElevateCurve(int*, int, FloatVector*, VertexVector*, int);
extern void __cdecl hkaNURBS_UpdateFit(int, const InputVertices*, int, int, FloatVector*, VertexVector*,

    ScratchIndices*, const InputFloats*, int, int, float, float, void*);
extern const float kFloat_1em05, kFloat_1em06;
__forceinline void FloatVector::reserve(MemoryAllocator& heap, int wanted) {
    MemoryAllocator* alloc = &heap;
    FloatVector* vec = this;

    int cap = (int)(vec->capacity & 0x3fffffff);

    if (cap < wanted) {

        const int doubled = cap + cap;

        const int newCapacity = wanted < doubled ? doubled : wanted;

        hkArrayUtil__reserve((E4AAA0Allocator*)alloc, vec, newCapacity, 4);

    }

}
__forceinline void VertexVector::reserve(MemoryAllocator& heap, int wanted) {
    MemoryAllocator* alloc = &heap;
    VertexVector* vec = this;

    int cap = (int)(vec->capacity & 0x3fffffff);

    if (cap < wanted) {

        const int doubled = cap + cap;

        const int newCapacity = wanted < doubled ? doubled : wanted;

        hkArrayUtil__reserve((E4AAA0Allocator*)alloc, vec, newCapacity, 16);

    }

}
__forceinline void VertexVector::SetSizeAndGrow(int wanted) {
    HolderStub* mgr = hkMemoryRouter_getInstance();
    MemoryAllocator* heap = (MemoryAllocator*)mgr->m_pAllocator;
    reserve(*heap, wanted);
    int remaining=wanted-count;
    Vertex4* current=data+count;
    for(int index=0; index<remaining; ++index) new(current+index) Vertex4;
    count = wanted;
}
static __forceinline void FreeScratch(unsigned int* data, int capacity) {

    MemoryAllocator* alloc = ((AllocationEnvironment*)hkMemoryRouter_getInstance())->allocator;

    if ((capacity & 0x80000000) == 0)

        alloc->Free(data, (capacity & 0x3fffffff)*4);

}
static __forceinline void FreeScratchEarly(unsigned int* data, int capacity) {
    HolderStub* mgr = hkMemoryRouter_getInstance();
    MemoryAllocator* heap = (MemoryAllocator*)mgr->m_pAllocator;
    int cap=capacity;
    if ((cap & 0x80000000) == 0) heap->Free(data,(cap & 0x3fffffff)*4);
}
// Loops over passes calling helper routines on the position and vertex vectors and a scratch array, then runs a final step and frees the scratch array.
// @fnv 0x00e57d60
// src: XBOX_RETAIL_PDB 0x00e57d60
// pdb: hkaNURBS::GlobalCurveApproxErrBnd | hkaNURBS.obj | retail, object-file gap fill, high
// pdb params: m, Q, ub, project, p, E, n, U, P
// pdb locals: e, assertBuf, ostr, fitStatus
void __cdecl ProcessGeometryPasses(int m,

    const InputVertices* Q, const InputFloats* ub,

    void* project, int p, float E, int& n,

    FloatVector& positionOutput, VertexVector& P)

{
    int* currentCount=&n;
    FloatVector* positions=&positionOutput;
    VertexVector* vertices=&P;

    *currentCount = m;

    const int floatsWanted = m + 3;

    HolderStub* mgr = hkMemoryRouter_getInstance();
    MemoryAllocator* heap = (MemoryAllocator*)mgr->m_pAllocator;
    positions->reserve(*heap, floatsWanted);

    positions->count = floatsWanted;

    const int verticesWanted = *currentCount + 1;

    vertices->SetSizeAndGrow(verticesWanted);

    positions->data[0] = ub->data[0];

    positions->data[m + 2] = ub->data[m];

    for (int i=0; i<=m; ++i) {

        positions->data[i+1] = ub->data[i];

        vertices->data[i].ConstructVectorFromArray(&Q->data[i]);

    }

    union FitWork { int bytes; EvaluationResult result; };
    unsigned int* ownedData;
    int allocatedCount = m + 1;
    int ownedCapacity;
    HolderStub* scratchRouter = hkMemoryRouter_getInstance();
    MemoryAllocator* scratchHeap = (MemoryAllocator*)scratchRouter->m_pAllocator;
    {
    FitWork work;
    if(allocatedCount) {
        work.bytes = allocatedCount * 4;
        unsigned int* storage = (unsigned int*)scratchHeap->Allocate(&work.bytes);
        allocatedCount = work.bytes / 4;
        ownedData = storage;
    } else ownedData = 0;
    ownedCapacity = allocatedCount ? allocatedCount : (int)0x80000000;
    ScratchIndices scratch;
    scratch.data = ownedData;
    scratch.count = allocatedCount;
    scratch.capacity = ownedCapacity;
    for(int i=0; i<allocatedCount; ++i) ownedData[i]=0;

    int status=0;

    for(int pass=1; pass<=p; ++pass) {

        status = hkaNURBS_RemoveKnotsBoundCurve(currentCount,pass,positions,vertices,m,ub,&scratch,E,Q);

        if (pass == p) break;
        {

            const int appended = hkaNURBS_DegreeElevateKnotVector(positions,*currentCount+pass+1);

            *currentCount += appended+1;

            vertices->SetSizeAndGrow(*currentCount+1);

            hkaNURBS_LeastSquaresFit(&work.result,*currentCount,pass+1,vertices,positions,

                m,Q,ub,kFloat_1em05,E);

            if (!work.result.active) {

                const int removed = hkaNURBS_DegreeLowerKnotVector(positions,*currentCount+pass+1);

                *currentCount -= removed+1;

                vertices->SetSizeAndGrow(*currentCount+1);

                hkaNURBS_DegreeElevateCurve(currentCount,pass,positions,vertices,1);

            }

            hkaNURBS_UpdateFit(m,Q,*currentCount,pass+1,positions,vertices,

                &scratch,ub,100,10,kFloat_1em06,kFloat_1em06,project);

        }

    }

    if (!status) {
        FreeScratchEarly(ownedData, ownedCapacity);
        return;
    }
    {
        EvaluationResult result;
        hkaNURBS_LeastSquaresFit(&result,*currentCount,p,vertices,positions,

            m,Q,ub,kFloat_1em05,E);

        hkaNURBS_UpdateFit(m,Q,*currentCount,p,positions,vertices,

            &scratch,ub,100,10,kFloat_1em06,kFloat_1em06,project);

        hkaNURBS_RemoveKnotsBoundCurve(currentCount,p,positions,vertices,m,ub,&scratch,E,Q);

    }

    FreeScratch(ownedData, ownedCapacity);

}
}

struct SpawnedAllocator {
    virtual void unkV0();
    virtual void unkV1();
    virtual void unkV2();
    virtual void* hkMemoryAllocator(int* size);
    virtual void Free(void* block, unsigned int size);
};

struct SpawnedHolder {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    SpawnedAllocator* m_pAllocator;
};

struct SpawnedBlockRef {
    void* data;
    int count;
    unsigned int flags;
};

void __cdecl hkaNURBS_ChordLengthParameterization(int m, int Q, void* s);
void __cdecl ProcessGeometryPasses(int m, int Q, SpawnedBlockRef* ub, hkBool project, int p, float E, int n, int b4, int P);

// @fnv 0x00e58210
// src: XBOX_RETAIL_PDB 0x00e58210
// pdb: hkaNURBS::GlobalCurveApproxErrBnd | hkaNURBS.obj | retail, object-file gap fill, high
// pdb params: m, Q, ub, project, p, E, n, U, P
// pdb locals: e, assertBuf, ostr, fitStatus
void __cdecl hkaNURBS_GlobalCurveApproxErrBnd(int m, int Q, int a3, float E, int a5, int a6, int P)
{
    int n = m + 1;
    SpawnedBlockRef blk;
    blk.data = 0;
    blk.count = 0;
    blk.flags = 0x80000000u;

    SpawnedHolder* h = reinterpret_cast<SpawnedHolder*>(hkMemoryRouter_getInstance());
    SpawnedAllocator* pAllocator = h->m_pAllocator;
    void* data;
    if (n != 0) {
        int size = n * 4;
        void* p = pAllocator->hkMemoryAllocator(&size);
        n = size / 4;
        data = p;
    } else {
        data = 0;
    }
    unsigned int flags = n != 0 ? (unsigned int)n : 0x80000000u;
    blk.flags = flags;
    blk.count = n;
    blk.data = data;
    hkaNURBS_ChordLengthParameterization(m, Q, &blk);
    ProcessGeometryPasses(m, Q, &blk, true, a3, E, a5, a6, P);

    h = reinterpret_cast<SpawnedHolder*>(hkMemoryRouter_getInstance());
    pAllocator = h->m_pAllocator;
    unsigned int f = blk.flags;
    blk.count = 0;
    if ((f & 0x80000000u) == 0) {
        pAllocator->Free(blk.data, (f & 0x3fffffffu) * 4);
    }
}

struct SolverState {
    float m_00;
    float m_04;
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
    float m_30;
    float m_34;
    float m_38;
    float m_3c;
    float m_40;
    float m_44;
    float m_48;
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    float m_5c;
    float m_60;
    float m_64;
    float m_68;
    float m_6c;
    float m_70;
    float m_74;
    float m_78;
    float m_7c;
    float m_80;
    float m_84;
    float m_88;
    float m_8c;
    float m_90;
    float m_94;
    float m_98;
};

struct SolverOutput {
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
    float m_10;
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
};

struct BoundaryTable {
    float samples[16];
    float scale;
    float initialScale;
};

extern double _gModifierZero;
extern float LC_EPS;
__declspec(selectany) extern const float kFloat_1p1_01056528_2 = 1.1f;

inline void ApplyBound(float& out, float value) {
    out = value;
    if (out < -1.1f) out = -1.1f;
    else if (out > kFloat_1p1_01056528_2) out = kFloat_1p1_01056528_2;
}
// Updates state from scaled values and a table-driven search, clamping blends to -1.1..1.1, and writes output m_1c, m_20 and m_08.
// @fnv 0x00e59700
// src: XBOX_RETAIL_PDB 0x00e59700
// pdb: hkVehicleFrictionSolverClipImpulse | hkpVehicleFrictionSolver.obj | retail, upstream name already matches, high
// pdb params: apar, atmp, adesc, astatus
static void hkVehicleFrictionSolverClipImpulse(SolverState* __restrict state, const BoundaryTable* table, SolverOutput* output)
{
    float a;
    a = state->m_94 * state->m_84;
    float b = state->m_90 * state->m_80;
    output->m_1c = a;
    output->m_20 = b;
    if (a * a + b * b < 1.0) {
        state->m_98 = 0.0f;
        return;
    }

    float kIter = a * table->initialScale;
    float ptr = 0.0f;
    float fPrevY = 0.0f;
    float cnt = 0.0f;
    float r = b * table->samples[0];
    long iIter;
    iIter = 0;
    float squaredLength = kIter * kIter + r * r;
    while (!(squaredLength > 1.0f)) {
        if (++iIter >= 16)
            break;
        ptr = kIter;
        fPrevY = r;
        cnt = squaredLength;
        kIter = kIter * table->scale;
        r = b * table->samples[iIter];
        squaredLength = kIter * kIter + r * r;
    }

    squaredLength = (float)sqrt(squaredLength);
    squaredLength = (float)(squaredLength - 1.0);
    cnt = (float)sqrt(cnt);
    cnt = cnt - 1.0f;
    float index = squaredLength - cnt;
    float idx;
    idx = (float)(index - _gModifierZero);
    idx = (float)fabs(idx);
    if (idx < LC_EPS)
        index = LC_EPS;
    float invDifference = 1.0f / index;

    float i;
    i = -cnt * invDifference;
    float fWeightX = squaredLength * invDifference;
    float blendX = fWeightX * ptr + i * kIter;

    float fClampedX;
    if(blendX < -1.1f) fClampedX = -1.1f;
    else if(blendX > kFloat_1p1_01056528_2) fClampedX = kFloat_1p1_01056528_2;
    else fClampedX = blendX;

    float blendY = i * r + fWeightX * fPrevY;

    float z;
    if (blendY < -1.1f)
        z = -1.1f;
    else if (blendY > kFloat_1p1_01056528_2)
        z = kFloat_1p1_01056528_2;
    else
        z = blendY;

    float fNewX = state->m_8c * fClampedX;
    float updatedY = state->m_88 * z;
    float deltaX = state->m_84 - fNewX;
    state->m_84 = fNewX;
    state->m_98 = state->m_80 - updatedY;
    state->m_80 = updatedY;

    float fTailNormSq = state->m_60 * state->m_60 + state->m_68 * state->m_68;
    idx = (float)(fTailNormSq - _gModifierZero);
    idx = (float)fabs(idx);
    if (idx < LC_EPS)
        fTailNormSq = LC_EPS;

    float forceY = state->m_7c * state->m_98 * state->m_88;
    float val = state->m_74 * deltaX * state->m_8c;
    val = forceY * forceY + val * val;
    float j = 1.0f / fTailNormSq;
    j = j * val;
    output->m_08 = (float)sqrt(j);
}

void caller(SolverState* s, const BoundaryTable* t, SolverOutput* o) {
    hkVehicleFrictionSolverClipImpulse(s, t, o);
}

struct hkpConstraintUtils_Heap {
    virtual ~hkpConstraintUtils_Heap();
    virtual void* AllocateMemoryBlock(int numBytes);
};
struct hkpConstraintUtils_Router {
    int unk00; int unk04; int unk08; int unk0c;
    hkpConstraintUtils_Heap* m_pStreamAllocator;
    hkpConstraintUtils_Heap& heap() { return *m_pStreamAllocator; }
    static hkpConstraintUtils_Router& GetMonitorStream() { return *reinterpret_cast<hkpConstraintUtils_Router*>(hkMemoryRouter_getInstance()); }
};
struct hkpConstraintUtils_Motor { void hkReferencedObject_addReference(); };
struct hkReferencedObject_RefObj {
    virtual ~hkReferencedObject_RefObj();
    static hkpConstraintUtils_Heap& heap() { return reinterpret_cast<hkpConstraintUtils_Router*>(hkMemoryRouter_getInstance())->heap(); }
    unsigned short m_usAllocationSize;
    unsigned short m_iObjectReferenceCount;
    static void* operator new(unsigned int nbytes) {
        hkReferencedObject_RefObj* b = static_cast<hkReferencedObject_RefObj*>(hkpConstraintUtils_Router::GetMonitorStream().heap().AllocateMemoryBlock(static_cast<int>(nbytes)));
        b->m_usAllocationSize = static_cast<unsigned short>(nbytes);
        return b;
    }
    static void operator delete(void*) {}
    void hkReferencedObject_removeReference();
};
struct hkpConstraintUtils_HingeAtoms {
    int unk00; int unk04; int unk08; int unk0c; int unk10; int unk14; int unk18; int unk1c;
    int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c;
    int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c;
    int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c;
    int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c;
    hkpConstraintUtils_Motor* motor0;
    void CopyStateFrom(const hkpConstraintUtils_HingeAtoms* source);
};
struct hkpConstraintUtils_RagdollAtoms {
    int unk00; int unk04; int unk08; int unk0c; int unk10; int unk14; int unk18; int unk1c;
    int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c;
    int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c;
    int unk60; int unk64; int unk68; int unk6c; int unk70; int unk74; int unk78; int unk7c;
    int unk80; int unk84; int unk88; int unk8c; int unk90; int unk94; int unk98; int unk9c;
    int unka0; int unka4; int unka8; int unkac; int unkb0; int unkb4; int unkb8; int unkbc;
    int unkc0; int unkc4; int unkc8; int unkcc;
    hkpConstraintUtils_Motor* motor0;
    hkpConstraintUtils_Motor* motor1;
    hkpConstraintUtils_Motor* motor2;
    void CopyRagdollAtoms(const hkpConstraintUtils_RagdollAtoms* source);
};
// src: HAVOK_LIB 0x00e5b110
static __declspec(noinline) void _copyAtoms(const hkpConstraintUtils_HingeAtoms* atomsIn, hkpConstraintUtils_HingeAtoms* atomsOut) {
    atomsOut->CopyStateFrom(atomsIn);
    hkpConstraintUtils_Motor* m = atomsOut->motor0;
    if (m) m->hkReferencedObject_addReference();
}
// src: HAVOK_LIB 0x00e5b130
static __declspec(noinline) void copyAtoms(const hkpConstraintUtils_RagdollAtoms* atomsIn, hkpConstraintUtils_RagdollAtoms* atomsOut) {
    atomsOut->CopyRagdollAtoms(atomsIn);
    hkpConstraintUtils_Motor** motor = &atomsOut->motor0;
    for (int i = 0; i < 3; ++i, ++motor) {
        if (*motor) (*motor)->hkReferencedObject_addReference();
    }
}
struct hkpConstraintUtils_Data : hkReferencedObject_RefObj {
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual hkpConstraintData::ConstraintType getType() const;
    int unk08; int unk0c;
};
struct hkpLimitedHingeConstraintData : hkpConstraintUtils_Data {
    hkpConstraintUtils_HingeAtoms m_kBridgeAtoms;
    int unkb4; int unkb8; int unkbc; int unkc0; int unkc4; int unkc8; int unkcc; int unkd0; int unkd4; int unkd8; int unkdc; 
    hkpLimitedHingeConstraintData() throw();
    void SetReferencedObject(hkpConstraintUtils_Motor* motor);
    void hkpLimitedHingeConstraintData_setMotorActive(void* info, bool enabled);
};
struct hkpRagdollConstraintData : hkpConstraintUtils_Data {
    hkpConstraintUtils_RagdollAtoms m_kBridgeAtoms;
    int unkec; int unkf0; int unkf4; int unkf8; int unkfc; int unk100; int unk104; int unk108; int unk10c; int unk110; int unk114; int unk118; int unk11c; int unk120; int unk124; int unk128; int unk12c; int unk130; int unk134; int unk138; int unk13c; 
    hkpRagdollConstraintData() throw();
    void hkpRagdollConstraintData_setTwistMotor(hkpConstraintUtils_Motor* motor);
    void hkpRagdollConstraintData_setPlaneMotor(hkpConstraintUtils_Motor* motor);
    void hkpRagdollConstraintData_setConeMotor(hkpConstraintUtils_Motor* motor);
    void SetFlagAndClearFloats(void* info, bool enabled);
};
struct hkpConstraintUtils_StrPtr {
    const char* m_pcText;
    const char* cString() const { return reinterpret_cast<const char*>(reinterpret_cast<unsigned int>(m_pcText) & ~1u); }
    void Assign(const char* s);
};
struct hkpConstraintUtils_Entity;
struct hkpConstraintUtils_PrioEnum {
    unsigned char m_kStorage;
    operator hkpConstraintInstance::ConstraintPriority() const { return static_cast<hkpConstraintInstance::ConstraintPriority>(m_kStorage); }
};
struct hkpConstraintInstance_View : hkReferencedObject_RefObj {
    int unk08;
    hkpConstraintUtils_Data* m_data;
    int unk10;
    hkpConstraintUtils_Entity* m_pEntityA;
    hkpConstraintUtils_Entity* m_pEntityB;
    hkpConstraintUtils_PrioEnum m_priority;
    unsigned char unk1d;
    unsigned short unk1e;
    int unk20;
    int unk24;
    hkpConstraintUtils_StrPtr m_name;
    int unk2c; int unk30; int unk34;
    hkpConstraintInstance_View(hkpConstraintUtils_Entity* a, hkpConstraintUtils_Entity* b, hkpConstraintUtils_Data* data, hkpConstraintInstance::ConstraintPriority priority) throw();
    hkpConstraintInstance::ConstraintPriority getPriority() const { return m_priority; }
    hkpConstraintUtils_Entity* getEntityA() const { return m_pEntityA; }
    hkpConstraintUtils_Entity* getEntityB() const { return m_pEntityB; }
};
typedef hkpConstraintInstance_View hkpConstraintUtils_Instance;

// @fnv 0x00e5b160
// src: XBOX_RETAIL_PDB 0x00e5b160
// pdb: hkpConstraintUtils::convertToPowered | hkpConstraintUtils.obj | retail, string-set bridge, high
// pdb params: originalConstraint, constraintMotor, enableMotors
// pdb locals: assertBuf, ostr
hkpConstraintUtils_Instance* __cdecl hkpConstraintUtils_convertToPowered(const hkpConstraintUtils_Instance* __restrict originalConstraint, hkpConstraintUtils_Motor* constraintMotor, bool enableMotors) {
    hkpConstraintUtils_Instance* newConstraint = 0;
    hkpConstraintUtils_Data* constraintData = originalConstraint->m_data;
    hkpConstraintUtils_Entity* entityA = originalConstraint->getEntityA();
    hkpConstraintUtils_Entity* entityB = originalConstraint->getEntityB();
    switch (constraintData->getType()) {
    case hkpConstraintData::CONSTRAINT_TYPE_LIMITEDHINGE: {
        hkpLimitedHingeConstraintData* newData = new hkpLimitedHingeConstraintData();
        hkpLimitedHingeConstraintData* oldData = static_cast<hkpLimitedHingeConstraintData*>(constraintData);
        _copyAtoms(&oldData->m_kBridgeAtoms, &newData->m_kBridgeAtoms);
        newData->SetReferencedObject(constraintMotor);
        newData->hkpLimitedHingeConstraintData_setMotorActive(0, enableMotors);
        newConstraint = new hkpConstraintUtils_Instance(entityA, entityB, newData, originalConstraint->getPriority());
        newData->hkReferencedObject_removeReference();
        newConstraint->m_name.Assign(originalConstraint->m_name.cString());
        break;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_RAGDOLL: {
        hkpRagdollConstraintData* oldData = static_cast<hkpRagdollConstraintData*>(constraintData);
        hkpRagdollConstraintData* newData = new hkpRagdollConstraintData();
        copyAtoms(&oldData->m_kBridgeAtoms, &newData->m_kBridgeAtoms);
        newData->hkpRagdollConstraintData_setTwistMotor(constraintMotor);
        newData->hkpRagdollConstraintData_setPlaneMotor(constraintMotor);
        newData->hkpRagdollConstraintData_setConeMotor(constraintMotor);
        newData->SetFlagAndClearFloats(0, enableMotors);
        newConstraint = new hkpConstraintUtils_Instance(entityA, entityB, newData, originalConstraint->getPriority());
        newData->hkReferencedObject_removeReference();
        newConstraint->m_name.Assign(originalConstraint->m_name.cString());
        break;
    }
    default:
        {
            int buf[128];
            CharBuffer ostr;
            ostr.hkErrStream_View(reinterpret_cast<char*>(buf), sizeof(buf));
            ostr.Append("Cannot convert constraint \"")->Append(originalConstraint->m_name.cString())->Append("\" to a powered constraint.");
            s_instance_01268360->report(1, 0xabba1b34, reinterpret_cast<char*>(buf), ".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp", 111);
            ostr.hkOstream_View();
        }
        {
            int buf[128];
            CharBuffer ostr;
            ostr.hkErrStream_View(reinterpret_cast<char*>(buf), sizeof(buf));
            ostr.Append("Only limited hinges and ragdoll constraints can be powered.");
            s_instance_01268360->report(1, 0xabba1b34, reinterpret_cast<char*>(buf), ".\\Constraint\\Bilateral\\hkpConstraintUtils.cpp", 112);
            ostr.hkOstream_View();
        }
        return 0;
    }
    return newConstraint;
}

struct NiTextureCodec_BlockDesc {
    unsigned int m_uiFirstQuantizationParameter;
    unsigned int m_uiBlockOffset;
    unsigned int m_ucSecondQuantizationParameter;
};

// @fnv 0x00e51a60
// src: XBOX_RETAIL_PDB 0x00e51a60
// pdb: NiTextureCodec::DecodeBlock | NiTextureCodec.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: pucDest, uiCols, uiRows
// pdb locals: aucColorBlock, uiDestRowLength, pucColor, uiBlockRow
unsigned int __cdecl DecodeBlock(const unsigned char* encodedData, NiTextureCodec_BlockDesc& desc, unsigned char* rawData, unsigned int rawDataSizeBytes)
{
    unsigned int nBits = (rawDataSizeBytes - desc.m_ucSecondQuantizationParameter * 4) * 8;
    unsigned int nValues = nBits / desc.m_uiFirstQuantizationParameter;

    float* rawOut = (float*)rawData;
    const float* rawIn = (const float*)encodedData;
    for (unsigned int i = 0; i < desc.m_ucSecondQuantizationParameter; i++)
    {
        *rawOut++ = *rawIn++;
    }
    rawData = (unsigned char*)((float*)rawData + desc.m_ucSecondQuantizationParameter);
    encodedData = (const unsigned char*)((const float*)encodedData + desc.m_ucSecondQuantizationParameter);

    unsigned int buffer = 0;
    unsigned int outBuffer = 0;
    unsigned char bitsInBuffer = 0;
    unsigned char outBits = 0;
    unsigned short value = 0;
    unsigned int tmp = 0;
    unsigned short word = 0;
    unsigned short mask = (unsigned short)((1 << desc.m_uiFirstQuantizationParameter) - 1);
    const unsigned char* flagPtr = encodedData;
    unsigned char flagBit = 1;
    encodedData += (nValues + 7) >> 3;

    bitsInBuffer = 0;
    word = *encodedData;
    encodedData++;
    word |= *encodedData << 8;
    encodedData++;
    tmp = word;
    tmp >>= bitsInBuffer;
    buffer |= tmp;
    bitsInBuffer = 16 - bitsInBuffer;

    unsigned char flag = 0;
    unsigned int count = 0;

    switch (desc.m_uiFirstQuantizationParameter)
    {
    case 8:
        for (unsigned int i = 0; i < nValues; i++)
        {
            flag = *flagPtr & flagBit;
            if (flag)
            {
                *rawData++ = (unsigned char)desc.m_uiBlockOffset;
            }
            else
            {
                if (bitsInBuffer < 8)
                {
                    word = *encodedData;
                    encodedData++;
                    word |= *encodedData << 8;
                    encodedData++;
                    tmp = word;
                    tmp <<= bitsInBuffer;
                    buffer |= tmp;
                    bitsInBuffer += 16;
                }
                value = (unsigned short)(buffer & 0xffff);
                value &= mask;
                *rawData++ = (unsigned char)(value & 0xff);
                buffer >>= 8;
                bitsInBuffer -= 8;
                count++;
            }
            flagBit <<= 1;
            if (!flagBit)
            {
                flagBit = 1;
                flagPtr++;
            }
        }
        break;
    case 16:
    {
        unsigned char lo = (unsigned char)(desc.m_uiBlockOffset & 0xff);
        unsigned char hi = (unsigned char)((desc.m_uiBlockOffset & 0xff00) >> 8);
        for (unsigned int i = 0; i < nValues; i++)
        {
            flag = *flagPtr & flagBit;
            if (flag)
            {
                *rawData++ = lo;
                *rawData++ = hi;
            }
            else
            {
                if (bitsInBuffer < 16)
                {
                    word = *encodedData;
                    encodedData++;
                    word |= *encodedData << 8;
                    encodedData++;
                    tmp = word;
                    tmp <<= bitsInBuffer;
                    buffer |= tmp;
                    bitsInBuffer += 16;
                }
                value = (unsigned short)(buffer & 0xffff);
                *rawData++ = (unsigned char)(value & 0xff);
                *rawData++ = (unsigned char)((value & 0xff00) >> 8);
                buffer >>= 16;
                bitsInBuffer -= 16;
                count++;
            }
            flagBit <<= 1;
            if (!flagBit)
            {
                flagBit = 1;
                flagPtr++;
            }
        }
        break;
    }
    default:
        for (unsigned int i = 0; i < nValues; i++)
        {
            flag = *flagPtr & flagBit;
            if (flag)
            {
                tmp = desc.m_uiBlockOffset;
                tmp <<= outBits;
                outBits = outBits + (unsigned char)desc.m_uiFirstQuantizationParameter;
                outBuffer |= tmp;
                if (outBits > 15)
                {
                    *rawData++ = (unsigned char)(outBuffer & 0xff);
                    *rawData++ = (unsigned char)(outBuffer >> 8) & 0xff;
                    outBuffer >>= 16;
                    outBits -= 16;
                }
            }
            else
            {
                if (bitsInBuffer >= desc.m_uiFirstQuantizationParameter)
                {
processData:
                    value = (unsigned short)(buffer & 0xffff);
                    value &= mask;
                    tmp = value;
                    tmp <<= outBits;
                    outBits = outBits + (unsigned char)desc.m_uiFirstQuantizationParameter;
                    outBuffer |= tmp;
                    if (outBits > 15)
                    {
                        *rawData++ = (unsigned char)(outBuffer & 0xff);
                        *rawData++ = (unsigned char)(outBuffer >> 8) & 0xff;
                        outBuffer >>= 16;
                        outBits -= 16;
                    }
                    buffer >>= desc.m_uiFirstQuantizationParameter;
                    bitsInBuffer = bitsInBuffer - (unsigned char)desc.m_uiFirstQuantizationParameter;
                    count++;
                }
                else
                {
                    word = *encodedData;
                    encodedData++;
                    word |= *encodedData << 8;
                    encodedData++;
                    tmp = word;
                    tmp <<= bitsInBuffer;
                    buffer |= tmp;
                    bitsInBuffer += 16;
                    goto processData;
                }
            }
            flagBit <<= 1;
            if (!flagBit)
            {
                flagBit = 1;
                flagPtr++;
            }
        }
        if (outBits > 0)
        {
            *rawData++ = (unsigned char)(outBuffer & 0xff);
            if (outBits > 7)
            {
                *rawData++ = (unsigned char)(outBuffer >> 8) & 0xff;
            }
        }
        break;
    }

    count = (count * desc.m_uiFirstQuantizationParameter + nValues + desc.m_ucSecondQuantizationParameter * 4 * 8 + 7) >> 3;
    return count;
}

struct E5B130Object {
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
    int unk7c;
    int unk80;
    int unk84;
    int unk88;
    int unk8c;
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    int unkb0;
    int unkb4;
    int unkb8;
    int unkbc;
    int unkc0;
    int unkc4;
    int unkc8;
    int unkcc;
    Ref* items[3];
    void CopyRagdollAtoms(int finishFlags);
};

// Calls CopyRagdollAtoms with finishFlags, then iterates the three item pointers and calls hkReferencedObject_addReference on each non-null item.
// @fnv 0x00e5b130
// src: XBOX_RETAIL_PDB 0x00e5b130
// pdb: _copyAtoms | hkpConstraintUtils.obj | retail, call graph, high
// pdb params: atomsIn, atomsOut
static __declspec(noinline) void copyAtoms(E5B130Object* atomsIn, int atomsOut)
{
    atomsIn->CopyRagdollAtoms(atomsOut);
    Ref** item = atomsIn->items;
    int remaining = 3;
    do {
        if (*item)
            (*item)->hkReferencedObject_addReference();
        ++item;
    } while (--remaining);
}

E5B130Object* volatile g_finishObject;
volatile int g_finishFlags;
void CallFinishObject() { copyAtoms(g_finishObject, g_finishFlags); }

#include <xmmintrin.h>
namespace fnv_Object_ComputePointSegmentVector {
// Keep this routine's float-only intrinsic view of the shared vector storage.
// Exe 0x00e4b6e0 Object_ComputePointSegmentVector: retain this LocalM128 view; the CRT type changes the matched code.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {float f[4];} __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" {LocalM128 _mm_mul_ps(LocalM128,LocalM128);LocalM128 _mm_sub_ps(LocalM128,LocalM128);LocalM128 _mm_add_ss(LocalM128,LocalM128);LocalM128 _mm_shuffle_ps(LocalM128,LocalM128,int);int _mm_movemask_ps(LocalM128);LocalM128 _mm_rsqrt_ss(LocalM128);}
#else
extern "C" {LocalM128 _mm_mul_ps(LocalM128,LocalM128);LocalM128 _mm_sub_ps(LocalM128,LocalM128);LocalM128 _mm_add_ss(LocalM128,LocalM128);LocalM128 _mm_shuffle_ps(LocalM128,LocalM128,int);int _mm_movemask_ps(LocalM128);LocalM128 _mm_rsqrt_ss(LocalM128);}
#endif
static inline LocalM128 GetVector(const Vec4& value) { return *reinterpret_cast<const LocalM128*>(&value.m_vComponents); }
static inline void SetVector(Vec4& target, LocalM128 value) { *reinterpret_cast<LocalM128*>(&target.m_vComponents) = value; }
static inline Vec4& CopyVector(Vec4& target, const Vec4& value) { SetVector(target, GetVector(value)); return target; }
static inline void SubVector(Vec4& target, const Vec4& x, const Vec4& y) { SetVector(target, _mm_sub_ps(GetVector(x), GetVector(y))); }
static inline __m128 DotVector3(const Vec4& x, const Vec4& y)
{
    __m128 v = _mm_mul_ps(GetVector(x), GetVector(y));
    __m128 xy = _mm_add_ss(_mm_shuffle_ps(v, v, 0x55), v);
    return _mm_add_ss(_mm_shuffle_ps(v, v, 0xaa), xy);
}
static inline void NormalizeVector(Vec4& target)
{
    __m128 squared = DotVector3(target, target);
    __m128 inv = _mm_rsqrt_ss(squared);
    SetVector(target, _mm_mul_ps(GetVector(target), _mm_shuffle_ps(inv, inv, 0)));
}
static inline void CrossVector(Vec4& target, const Vec4& x, const Vec4& y)
{
    __m128 xv = GetVector(x), yv = GetVector(y);
    __m128 pos = _mm_mul_ps(_mm_shuffle_ps(xv, xv, 0xc9), _mm_shuffle_ps(yv, yv, 0xd2));
    __m128 neg = _mm_mul_ps(_mm_shuffle_ps(xv, xv, 0xd2), _mm_shuffle_ps(yv, yv, 0xc9));
    SetVector(target, _mm_sub_ps(pos, neg));
}
}  // namespace fnv_Object_ComputePointSegmentVector

inline void Vec4::setSub4(const Vec4& x, const Vec4& y) { fnv_Object_ComputePointSegmentVector::SubVector(*this, x, y); }
inline void Vec4::normalize3() { fnv_Object_ComputePointSegmentVector::NormalizeVector(*this); }
inline void Vec4::setCross(const Vec4& x, const Vec4& y) { fnv_Object_ComputePointSegmentVector::CrossVector(*this, x, y); }

namespace fnv_Object_ComputePointSegmentVector {
struct PointArg {const Vec4* p; PointArg(const Vec4* v):p(v){}};
struct Segment {Vec4 first,second,unk20,unk30,firstMeta,secondMeta;};
// Tests a point against segment endpoints; between them writes a cross product and returns count, otherwise writes a difference vector and returns 1.
// @fnv 0x00e4b6e0
// src: GUESS 0x00e4b6e0 (confidence: medium)
// pdb: findClosestTriangleBackup | hkGsk.obj | retail, object-file run extension, low
// pdb params: a0, tetra, oldDots, sign
static __declspec(noinline) int Object_ComputePointSegmentVector(PointArg input, Segment* segment, int count, Vec4* output, int kind){
Vec4 point; CopyVector(point,*input.p);
Vec4 direction; direction.setSub4(segment->second,segment->first);
Vec4 b; b.setSub4(segment->second,point);
Vec4 a; a.setSub4(segment->first,point);
__m128 bdot=DotVector3(b, direction);
__m128 adot=DotVector3(a, direction);
int negativeB=_mm_movemask_ps(bdot)&1;
int negativeA=_mm_movemask_ps(adot)&1;
if(negativeB!=negativeA){
 direction.normalize3();
 Vec4 c; c.setCross(b,a);
 if(kind==1) {output->setCross(direction,c); return count;} output->setCross(c,direction); return count;
}else{
 if(negativeB){CopyVector(segment->first,segment->second);CopyVector(segment->firstMeta,segment->secondMeta);}
 if(kind==1){output->setSub4(point,segment->first); return 1;} output->setSub4(segment->first,point); return 1;
}
}
Vec4* volatile pointInput;Segment* volatile segmentInput;Vec4* volatile resultInput;volatile int kindInput;
extern "C" int ReadCountInput();
int invoke_target(){return Object_ComputePointSegmentVector(PointArg(pointInput),segmentInput,ReadCountInput(),resultInput,kindInput);}
}  // namespace fnv_Object_ComputePointSegmentVector

struct hkaNURBS_Allocator {
    virtual ~hkaNURBS_Allocator();
    virtual void* AllocateMemoryBlock(int numBytes);
    virtual void ReleaseBlock(void* p, int numBytes);
    virtual void* AllocateBufferWithSize(int& reqNumInOut);
    virtual void ReturnMemory(void* p, int numBytes);
    template <typename T>
    inline T* _bufAlloc(int& reqNumInOut)
    {
        const int SIZE_ELEM = sizeof(T);
        int n = reqNumInOut * SIZE_ELEM;
        void* p = AllocateBufferWithSize(n);
        reqNumInOut = n / SIZE_ELEM;
        return static_cast<T*>(p);
    }
    template <typename T>
    inline void _bufFree(void* p, int numElem)
    {
        const int SIZE_ELEM = sizeof(T);
        ReturnMemory(p, numElem * SIZE_ELEM);
    }
};

struct hkaNURBS_Router {
    int m_aiEntries;
    int m_pTemp;
    int m_pSolver;
    int m_pDebugAllocator;
    hkaNURBS_Allocator* m_pStreamAllocator;
    hkaNURBS_Allocator& heap() { return *m_pStreamAllocator; }
    static __forceinline hkaNURBS_Router& GetMonitorStream();
};

__forceinline hkaNURBS_Router& hkaNURBS_Router::GetMonitorStream()
{
    return *(hkaNURBS_Router*)hkMemoryRouter_getInstance();
}

struct hkaNURBS_HeapAllocator {
    hkaNURBS_Allocator& get(const void*) { return hkaNURBS_Router::GetMonitorStream().heap(); }
};

struct hkaNURBS_TypeIsPod {};

struct hkaNURBS_Util {
    template <typename T>
    static __forceinline void destruct(T*, int, hkaNURBS_TypeIsPod) {}
};

template <typename T>
// local form of hkArrayBase: 0x00e58310 needs the local initialization/copy helper split; the shared form changes extent from 292 to 296 bytes.
struct hkaNURBS_ArrayBase {
    enum { CAPACITY_MASK = 0x3FFFFFFF, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;
    int GetLogicalSize() const { return m_iElementCount; }
    int getCapacity() const { return m_iCapacityState & CAPACITY_MASK; }
    static __forceinline void copy(T* dst, const T* src, int n)
    {
        for (int i = 0; i < n; ++i) {
            dst[i] = src[i];
        }
    }
    __forceinline void init()
    {
        m_data = 0;
        m_iElementCount = 0;
        m_iCapacityState = DONT_DEALLOCATE_FLAG;
    }
    __forceinline void clear()
    {
        hkaNURBS_Util::destruct(m_data, m_iElementCount, hkaNURBS_TypeIsPod());
        m_iElementCount = 0;
    }
    __forceinline void _clearAndDeallocate(hkaNURBS_Allocator& alloc)
    {
        clear();
        if ((m_iCapacityState & DONT_DEALLOCATE_FLAG) == 0) {
            alloc._bufFree<T>(m_data, getCapacity());
        }
        m_data = 0;
        m_iCapacityState = DONT_DEALLOCATE_FLAG;
    }
    __forceinline hkaNURBS_ArrayBase<T>& copyFromArray(hkaNURBS_Allocator& alloc, const hkaNURBS_ArrayBase<T>& a, hkaNURBS_TypeIsPod)
    {
        if (getCapacity() < a.GetLogicalSize()) {
            if ((m_iCapacityState & DONT_DEALLOCATE_FLAG) == 0) {
                alloc._bufFree<T>(m_data, getCapacity());
            }
            int n = a.GetLogicalSize();
            m_data = alloc._bufAlloc<T>(n);
            m_iCapacityState = n;
        }
        m_iElementCount = a.GetLogicalSize();
        copy(m_data, a.m_data, m_iElementCount);
        return *this;
    }
};

template <typename T>
struct hkaNURBS_Array : hkaNURBS_ArrayBase<T> {
    __forceinline hkaNURBS_Array<T>& operator=(const hkaNURBS_Array<T>& a)
    {
        copyFromArray(hkaNURBS_HeapAllocator().get(this), a, hkaNURBS_TypeIsPod());
        return *this;
    }
    __forceinline void destroy()
    {
        _clearAndDeallocate(hkaNURBS_HeapAllocator().get(this));
    }
};

struct hkaNURBS_Point {
    float x;
    float y;
    float z;
    float w;
};

__declspec(noinline) void __cdecl ProcessGeometryPasses(int m, const hkaNURBS_Array<hkaNURBS_Point>& Q, hkaNURBS_Array<float>& ub, hkBool project, int p, float E, int& n, hkaNURBS_Array<float>& U, hkaNURBS_Array<hkaNURBS_Point>& P)
{
    n = m;
    U.m_data[0] = ub.m_data[0];
    U.m_data[m + 2] = ub.m_data[m];
    for (int i = 0; i <= m; ++i) {
        U.m_data[i + 1] = ub.m_data[i];
        P.m_data[i] = Q.m_data[i];
    }
}

// Copies Ub into a temporary array, calls ProcessGeometryPasses with it and the other arguments, then frees the temporary.
// @fnv 0x00e58310
// src: XBOX_RETAIL_PDB 0x00e58310
// pdb: hkaNURBS::GlobalCurveApproxErrBnd | hkaNURBS.obj | retail, object-file gap fill, high
// pdb params: m, Q, ub, project, p, E, n, U, P
// pdb locals: e, assertBuf, ostr, fitStatus
void __cdecl GlobalCurveApproxErrBnd(int m, const hkaNURBS_Array<hkaNURBS_Point>& Q, const hkaNURBS_Array<float>& ub, int p, float E, int& nh, hkaNURBS_Array<float>& U, hkaNURBS_Array<hkaNURBS_Point>& P)
{
    hkaNURBS_Array<float> uCopy;
    uCopy.init();
    uCopy = ub;
    ProcessGeometryPasses(m, Q, uCopy, false, p, E, nh, U, P);
    uCopy.destroy();
}

struct CurvePoint { float x,y,z,w; CurvePoint(float a=0,float b=0,float c=0,float d=0) throw(); float& GetElementAddress(int); };
__declspec(noinline) CurvePoint::CurvePoint(float a,float b,float c,float d) throw():x(a),y(b),z(c),w(d){}
// src: GUESS 0x00e53590 (confidence: low)
__declspec(noinline) float& CurvePoint::GetElementAddress(int i) {return (&x)[i];}
struct CurveHeap {
 virtual void slot0(); virtual void slot1(); virtual void slot2();
 virtual void* allocate(int& bytes) throw();
 virtual void release(void* ptr,int bytes) throw();
 template<class T> __forceinline T* allocateItems(int& n) {
  int request=n*(int)sizeof(T);
  T* ptr=static_cast<T*>(allocate(request));
  n=request/(int)sizeof(T);
  return ptr;
 }
 template<class T> __forceinline void freeItems(T* ptr,int n) {release(ptr,n*(int)sizeof(T));}
};
struct CurvePolicy {
 __forceinline CurveHeap& get(void*) {return *static_cast<CurveHeap*>(hkMemoryRouter_getInstance()->m_pAllocator);}
};
__forceinline void initializeItems(float*,int) {}
__forceinline void initializeItems(CurvePoint* ptr,int n) {for(int i=0;i<n;++i) new(ptr+i) CurvePoint;}
template<class T> struct FitOwnedArrayBase {
 T* data;int size;int capacity;
 __forceinline FitOwnedArrayBase():data(0),size(0),capacity(0x80000000){}
 __forceinline void set(T* p,int n,int cap) {data=p;size=n;capacity=cap;}
 __forceinline T& operator[](int i) {return data[i];}
 __forceinline const T& operator[](int i) const {return data[i];}
 __forceinline void clear(CurveHeap& heap) {
  size=0;
  int cap=capacity;
  if(!(cap&0x80000000)) heap.freeItems<T>(data,cap&0x3fffffff);
  data=0;capacity=0x80000000;
 }
};
template<class T> struct FitOwnedArray:FitOwnedArrayBase<T> {
 __forceinline FitOwnedArray() throw() {}
 __forceinline FitOwnedArray(int n) throw() {
  HolderStub* holder=hkMemoryRouter_getInstance(); CurveHeap* heap=static_cast<CurveHeap*>(holder->m_pAllocator);
  T* p=n?heap->allocateItems<T>(n):0;
  int cap=n?n:0x80000000;
  set(p,n,cap);
  initializeItems(data,n);
 }
 __forceinline ~FitOwnedArray() throw() {HolderStub* holder=hkMemoryRouter_getInstance(); CurveHeap* heap=static_cast<CurveHeap*>(holder->m_pAllocator);
  int cap=capacity; size=0;
  if(!(cap&0x80000000)) heap->freeItems<T>(data,cap&0x3fffffff);
  data=0;capacity=0x80000000;}
};
struct CurveWirePoints {CurvePoint* data;int size;int capacity;};
void __cdecl ProcessGeometryPasses(int,const CurveWirePoints*,FitOwnedArray<float>*,hkBool,int,float,int*,FitOwnedArray<float>*,FitOwnedArray<CurvePoint>*) throw();
// src: HAVOK_LIB 0x00e58310
__declspec(noinline) void __cdecl GlobalCurveApproxErrBnd(int m,const FitOwnedArray<CurvePoint>* points,const FitOwnedArray<float>* ub,int p,float tolerance,int* last,FitOwnedArray<float>* outValues,FitOwnedArray<CurvePoint>* outPoints) throw() {
 FitOwnedArray<float> writable(ub->size);
 for(int i=0;i<ub->size;++i) writable[i]=ub->data[i];
 CurveWirePoints input={points->data,points->size,points->capacity};
 ProcessGeometryPasses(m,&input,&writable,hkBool(false),p,tolerance,last,outValues,outPoints);
}
// Copies values and points into owned arrays, calls GlobalCurveApproxErrBnd, then writes the resulting points and values to resultPoints and knots and sets both counts.
// @fnv 0x00e58440
// src: XBOX_RETAIL_PDB 0x00e58440
// pdb: hkaNURBS::ApproximateCurve | hkaNURBS.obj | retail, upstream name already matches, high
// pdb params: numSamples, sampleTimes, sampleData, degree, tolerance, numKnotsOut, knotsOut, numPointsOut, pointsOut
// pdb locals: inTimes, pointsArr, n, knotsArr, inPoints
void __cdecl hkaNURBS_ApproximateCurve(int numSamples,const float* sampleTimes,const Float4* sampleData,int degree,float tolerance,int* numKnotsOut,float* knotsOut,int* numPointsOut,Float4* pointsOut) {
 FitOwnedArray<CurvePoint> inPoints(numSamples);
 FitOwnedArray<float> inValues(numSamples);
 for(int i=0;i<numSamples;++i) {
  inValues[i]=sampleTimes[i];
  inPoints[i].GetElementAddress(0)=sampleData[i].x;
  inPoints[i].GetElementAddress(1)=sampleData[i].y;
  inPoints[i].GetElementAddress(2)=sampleData[i].z;
  inPoints[i].GetElementAddress(3)=sampleData[i].w;
 }
 FitOwnedArray<CurvePoint> outPoints;
 FitOwnedArray<float> outValues;
 { int last;
 GlobalCurveApproxErrBnd(numSamples-1,&inPoints,&inValues,degree,tolerance,&last,&outValues,&outPoints);
 *numPointsOut=last+1;
 *numKnotsOut=last+degree+2;
 for(int i=0;i<*numPointsOut;++i) {
  pointsOut[i].x=outPoints[i].GetElementAddress(0);
  pointsOut[i].y=outPoints[i].GetElementAddress(1);
  pointsOut[i].z=outPoints[i].GetElementAddress(2);
  pointsOut[i].w=outPoints[i].GetElementAddress(3);
 }
 for(int i=0;i<*numKnotsOut;++i) knotsOut[i]=outValues[i];
 }
}

struct E589Destination { float* data; int unknown04; int unknown08; int rows; int columns;
    float* GetVecPtr(int index);
};
struct E589Values { float* data; int unknown04; int unknown08; int rows; int columns;
// src: GUESS 0x00e58880 (confidence: low)
    __declspec(noinline) float GetIndexedValue(int index) { return data[index]; }
    int GetSize_00e58890();
};
struct E589ScaledValues { float* data; int unknown04; int unknown08; int rows; int columns;
// src: GUESS 0x00e58880 (confidence: low)
    __declspec(noinline) float GetIndexedValue(int index) { return data[index]; }
};
// Adds the product of scale and scaleValues to each value in values, storing the result in destination.
// @fnv 0x00e58900
// src: HAVOK_LIB 0x00e58900
void __cdecl hkaCGSolver_float_ScaleAdd(E589Destination* destination,E589Values* values,const float* scale,E589ScaledValues* scaleValues)
{
    int count=values->GetSize_00e58890();
    for(int index=0;index<count;++index) {
        float* output=destination->GetVecPtr(index);
        *output=values->GetIndexedValue(index)+*scale*scaleValues->GetIndexedValue(index);
    }
}

extern "C" void _ReadWriteBarrier();
extern __m128 absMask_01017d10;
extern const double kDouble_1p67772e07;
struct __declspec(align(16)) PlaneVector {

    float f[4];

    __forceinline const __m128& quad() const { return *reinterpret_cast<const __m128*>(this); }

    __forceinline void assign(__m128 q) { *reinterpret_cast<__m128*>(this)=q; }

    __forceinline void setAnd(const PlaneVector& a, const __m128& b) { assign(_mm_and_ps(a.quad(), b)); }

    __forceinline void setZero4() { assign(_mm_setzero_ps()); }

    __forceinline void setAdd4(const PlaneVector& a, const PlaneVector& b) { assign(_mm_add_ps(a.quad(), b.quad())); }

    __forceinline void setMul4(const PlaneVector& a, const PlaneVector& b) { assign(_mm_mul_ps(a.quad(), b.quad())); }

    __forceinline void addMul4(const PlaneVector& a, const PlaneVector& b) { assign(_mm_add_ps(quad(), _mm_mul_ps(a.quad(), b.quad()))); }

    __forceinline void setBroadcast(const PlaneVector& v, int i) { assign(_mm_shuffle_ps(v.quad(), v.quad(), 0)); }

    __forceinline void setAbs4(const PlaneVector& a) { assign(_mm_and_ps(a.quad(),absMask_01017d10)); }
    __forceinline void add4(const PlaneVector& a) { assign(_mm_add_ps(quad(),a.quad())); }
    __forceinline void setAll3(float f) { assign(_mm_set_ps1(f)); }

    float& operator()(int i) { return f[i]; }

    const float& operator()(int i) const { return f[i]; }

};

struct PlaneGroup {

    PlaneVector x, y, z, w;

    __forceinline void set(const PlaneVector& a, const PlaneVector& b, const PlaneVector& c, const PlaneVector& d) {

        x.assign(_mm_setr_ps(a(0),b(0),c(0),d(0)));

        y.assign(_mm_setr_ps(a(1),b(1),c(1),d(1)));

        z.assign(_mm_setr_ps(a(2),b(2),c(2),d(2)));

        w.assign(_mm_setr_ps(a(3),b(3),c(3),d(3)));

    }

};

struct QueryCode {
    void* table;
    unsigned short memoryFlags, references;
    PlaneVector origin;
    const unsigned char* program;
};
struct PlaneView { int count; const PlaneVector* data; };
struct QueryState { int x,y,z,primitive,property,shift; };
struct QueryBounds { PlaneVector minimum, scale; };
struct QueryMachine {
    int partial;
    __declspec(align(16)) float inverseScale;
    __declspec(align(16)) int complete;
    __declspec(align(16)) int count;
    PlaneGroup groups[8], magnitudes[8];
    void __thiscall QueryMoppTreePlanesOptimized(QueryState*,const unsigned char*,QueryBounds*);
    __forceinline void prepare(const PlaneView& view, unsigned codeBits) {
        const QueryCode* code=reinterpret_cast<const QueryCode*>(codeBits);
        __assume(view.count>=0 && view.count<=32); int end=view.count & ~3;
        PlaneGroup* dest=groups;
        const PlaneVector* cursor=view.data;
        count=0;
        int n=0;
        for(;n<end;n+=4) {
            dest->set(cursor[0],cursor[1],cursor[2],cursor[3]);
            ++dest; ++count; cursor+=4;
        }
        const PlaneVector* a=cursor;
        const PlaneVector* b=cursor+1;
        const PlaneVector* c=cursor+2;
        const PlaneVector* d=cursor+3;
        switch(view.count-n) {
        case 1:b=a;
        case 2:c=a;
        case 3:d=a;
            dest->set(*a,*b,*c,*d);
            ++dest; ++count;
        }
        PlaneGroup* absolute=magnitudes+count;
        --absolute; --dest;
        for(;dest>=groups;--dest,--absolute) {
            PlaneGroup* g=dest; PlaneVector PlaneGroup::* yfield=&PlaneGroup::y; PlaneVector PlaneGroup::* zfield=&PlaneGroup::z;
            _ReadWriteBarrier(); absolute->x.setAbs4(g->x); _ReadWriteBarrier();
            absolute->y.setAbs4((g->*yfield)); _ReadWriteBarrier();
            absolute->z.assign(_mm_and_ps(absMask_01017d10,(g->*zfield).quad())); _ReadWriteBarrier();
            absolute->w.setZero4(); _ReadWriteBarrier();

        const PlaneVector& offset = code->origin;

        g->w.assign(_mm_add_ps(_mm_add_ps(_mm_add_ps(

            _mm_mul_ps(_mm_shuffle_ps(offset.quad(), offset.quad(), 0x00), g->x.quad()),

            _mm_mul_ps(_mm_shuffle_ps(offset.quad(), offset.quad(), 0x55), (g->*yfield).quad())),

            _mm_mul_ps(_mm_shuffle_ps(offset.quad(), offset.quad(), 0xaa), (g->*zfield).quad())), g->w.quad()));

        _ReadWriteBarrier();

        const __m128& w = g->w.quad();

        _ReadWriteBarrier();

        g->w.assign(_mm_add_ps(g->w.quad(), w));

        }
    }
    __forceinline void query(unsigned codeBits,const PlaneView& view,int output,int properties) {
        const QueryCode* code=reinterpret_cast<const QueryCode*>(codeBits);
        const unsigned char* pc=code->program;
        partial=output;
        QueryState state;
        QueryBounds bounds;
        inverseScale=1.0f/code->origin(3);
        state.z=0; state.primitive=0; state.property=0; state.shift=16;
        state.x=0; state.y=0;
        bounds.minimum.setZero4();
        bounds.scale.setAll3(float(inverseScale*kDouble_1p67772e07));
        prepare(view,codeBits);
        complete=properties;
        QueryMoppTreePlanesOptimized(&state,pc,&bounds);
    }
};
// Creates a QueryMachine and calls its query method with codeBits, the plane view, output and properties.
// @fnv 0x00e5d360
// src: GUESS 0x00e5d360 (confidence: medium)
// pdb: hkMoppUsingFloatAabbVirtualMachine_queryPlanesOptimized | hkpMoppMachine.obj | retail, object-file run extension, low
// pdb params: code, query, partialHitsOut, fullyIncludedHitsOut
// pdb locals: machine
void __cdecl QueryMoppPlanes(unsigned codeBits,const PlaneView& input,int output,int properties) {
    QueryMachine machine;
    machine.query(codeBits,input,output,properties);
}

#include <xmmintrin.h>

#include <xmmintrin.h>
namespace fnv_Runtime_QueryMoppSphere {
// Exe 0x00e4b6e0 Object_ComputePointSegmentVector: retain this LocalM128 view; the CRT type changes the matched code.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) { float m128_f32[4]; unsigned __int64 m128_u64[2]; } __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" LocalM128 _mm_sub_ps(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_add_ps(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
extern "C++" LocalM128 _mm_unpackhi_ps(LocalM128, LocalM128);
extern "C++" LocalM128 _mm_setzero_ps();
extern "C++" LocalM128 _mm_set_ps1(float);
#else
extern "C" LocalM128 _mm_sub_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_add_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, unsigned int);
extern "C" LocalM128 _mm_unpackhi_ps(LocalM128, LocalM128);
extern "C" LocalM128 _mm_setzero_ps();
extern "C" LocalM128 _mm_set_ps1(float);
#endif
extern "C" double kDouble_1p67772e07;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++" __m128 _mm_load_ss(const float*);
#else
extern "C" __m128 _mm_load_ss(const float*);
#endif
union __declspec(align(16)) QueryVector {
    __m128 quad;
    struct { float x, y, z, w; } components;
};
struct QueryCode {
    int unk00, unk04, unk08, unk0c;
    QueryVector offset;
    unsigned char* data;
};
struct QueryState {
    int primitiveOffset, properties, x, y, z, shift;
    QueryState() { x=0; y=0; z=0; primitiveOffset=0; properties=0; }
};
struct QueryBounds { QueryVector low, high; };
struct SphereQuery {
    void* hits;
    int unk04, unk08, unk0c;
    float inverseScale;
    int unk14, unk18, unk1c;
    void* volatile collector;
    int unk24, unk28, unk2c;
    QueryVector sphere;
    void QueryMoppTreeForAabb(QueryState*, unsigned char*, QueryBounds*);
};
// Builds a SphereQuery from code and sphere, then calls QueryMoppTreeForAabb on it with a query state, code->data and bounds.
// @fnv 0x00e5d710
// src: GUESS 0x00e5d710 (confidence: medium)
// pdb: hkMoppUsingFloatAabbVirtualMachine_querySphereOptimized | hkpMoppMachine.obj | retail, object-file run extension, low
// pdb params: code, query, partialHitsOut, fullyIncludedHitsOut
// pdb locals: machine
void __cdecl Runtime_QueryMoppSphere(const QueryCode* __restrict code, const QueryVector* sphere, void* hits, void* collector)
{
    SphereQuery query;
    QueryBounds bounds;
    query.inverseScale = 1.0f / code->offset.components.w;
    query.hits = hits;
    unsigned char* __restrict data = code->data;
    __m128 offset = code->offset.quad;
    bounds.low.quad = _mm_setzero_ps();
    QueryState state;
    float scaled = (float)(query.inverseScale * kDouble_1p67772e07);
    bounds.high.quad = _mm_set_ps1(scaled);
    __m128 delta = _mm_sub_ps(sphere->quad, offset);
    delta = _mm_add_ps(delta, delta);
    query.sphere.quad = _mm_shuffle_ps(delta, _mm_unpackhi_ps(delta, query.sphere.quad), 0xc4);
    query.sphere.components.w = sphere->components.w + sphere->components.w;
    query.collector = collector;
    state.shift = 16;
    query.QueryMoppTreeForAabb(&state, data, &bounds);
}
}  // namespace fnv_Runtime_QueryMoppSphere

struct ConstructQuaternion_V4Init {
    float x;
    float y;
    float z;
    float w;

    ConstructQuaternion_V4Init* ConstructQuaternion_Class(float a, float b, float c, float d);
};

__declspec(noinline) ConstructQuaternion_V4Init*
ConstructQuaternion_V4Init::ConstructQuaternion_Class(float a, float b, float c, float d)
{
    x = a;
    y = b;
    z = c;
    w = d;
    return this;
}

void __cdecl hkaNURBS_DersBasisFuns(
    int i, float u, int p, int limit, float** knots, float* basis);

// Zeroes rows a2+1 through a6, then sets rows[0..limit] to sums of points weighted by basis values computed for u.
// @fnv 0x00e544c0
// src: XBOX_RETAIL_PDB 0x00e544c0
// pdb: hkaNURBS::CurveDerivs | hkaNURBS.obj | retail, upstream name already matches, high
// pdb params: n, p, U, P, u, d, CK
// pdb locals: nders
void __cdecl hkaNURBS_CurveDerivs(
    int a1, int a2, float** knots, KnotVector** points, float u,
    int aiRowLimit, KnotVector* rows, int a8, float a9)
{
    float basis[4][4];

    int limit = aiRowLimit < a2 ? aiRowLimit : a2;

    for (int i = a2 + 1; i <= aiRowLimit; ++i) {
        ConstructQuaternion_V4Init zero;
        rows[i].ConstructVectorFromArray(
            *(const KnotVector*)zero.ConstructQuaternion_Class(0.0f, 0.0f, 0.0f, 0.0f));
    }

    int span = FindFloatInterval(a1, a2, u, knots);
    hkaNURBS_DersBasisFuns(span, u, a2, limit, knots, (float*)basis);

    for (int i = 0; i <= limit; ++i) {
        ConstructQuaternion_V4Init zero;
        rows[i].ConstructVectorFromArray(
            *(const KnotVector*)zero.ConstructQuaternion_Class(0.0f, 0.0f, 0.0f, 0.0f));

        if (a2 >= 0) {
            for (int j = 0; j <= a2; ++j) {
                rows[i].AddVector4_00e531a0(
                    Object_ScaleCopy_Thunk(basis[i][j], (*points)[span - a2 + j]));
            }
        }
    }
}

struct hkpCollisionFilterList_Slot {};
inline void* operator new(size_t, void* p, hkpCollisionFilterList_Slot) { __assume(p != 0); return p; }
inline void operator delete(void*, void*, hkpCollisionFilterList_Slot) {}

class hkMemoryAllocator;
namespace addCollisionFilter_Class {


struct AllocatorHolder {
    int unk000;
    int unk004;
    int unk008;
    int unk00c;
    hkMemoryAllocator* m_pHeapAllocator;
};

AllocatorHolder* hkMemoryRouter_getInstance();
void ResizeAudioStream(hkMemoryAllocator* mem, void* array, unsigned int sizeElem);
void __fastcall hkReferencedObject_addReference(void* pvObject);

template <class T> struct ObjectArray {
    T* m_pData;
    int m_uiLogicalSize;
    int m_iCapacityAndFlags;

    void PushBack(const T& kElement)
    {
        AllocatorHolder* pkHolder = hkMemoryRouter_getInstance();
        if (m_uiLogicalSize == (m_iCapacityAndFlags & 0x3fffffff))
            ResizeAudioStream(pkHolder->m_pHeapAllocator, this, sizeof(T));
        new (&m_pData[m_uiLogicalSize], hkpCollisionFilterList_Slot()) T(kElement);
        m_uiLogicalSize++;
    }
};

struct Child;

struct Container {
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
    ObjectArray<Child*> m_kChildList;

    void hkpCollisionFilterList_addCollisionFilter(Child* filter);
};

// Calls hkReferencedObject_addReference on pkChild, then appends pkChild to m_kChildList.
// @fnv 0x00e49e00
// src: XBOX_RETAIL_PDB 0x00e49e00
// pdb: hkpCollisionFilterList::addCollisionFilter | hkpCollisionFilterList.obj | retail, upstream name already matches, high
// pdb params: filter
void Container::hkpCollisionFilterList_addCollisionFilter(Child* filter)
{
    hkReferencedObject_addReference(filter);
    m_kChildList.PushBack(filter);
}

}

// Computes the dot product of two Vec4f vectors by summing the products of their corresponding components.
// @fnv 0x00e535a0
// src: HAVOK_LIB 0x00e535a0
float hkaNURBS_Point_Dot(const Vec4f* left, const Vec4f* right)
{
    return (*left)[1] * (*right)[1]
         + (*left)[0] * (*right)[0]
         + (*left)[2] * (*right)[2]
         + (*left)[3] * (*right)[3];
}

namespace e54 {
int __cdecl FindFloatInterval(int a, int degree, float u, float** knots);
void __cdecl ComputeBasisFunctions(int span, float u, int degree, float** knots, float* basis);
// Finds the span for u, computes the basis functions, and accumulates the weighted control points into a KnotVector result.
// @fnv 0x00e54630
// src: HAVOK_LIB 0x00e54630
KnotVector hkaNURBS_CurvePoint(int a, int degree, float** knots, KnotVector** points, float u)
{
    int span = FindFloatInterval(a, degree, u, knots);
    float basis[4];
    ComputeBasisFunctions(span, u, degree, knots, basis);
    KnotVector result = ::Object_ScaleCopy_Thunk(basis[0], (*points)[span - degree]);
    for (int i = 1; i <= degree; i++)
    {
        result.AddVector4_00e531a0(::Object_ScaleCopy_Thunk(basis[i], (*points)[span - degree + i]));
    }
    return result;
}
}


template <>
void hkArrayBase<E4AAA0Element>::_spliceInto(hkMemoryAllocator& kSharedAlloc, int index, int aiNumDelete, const E4AAA0Element* apElements, int aiNumInsert)
{
    E4AAA0Allocator& alloc = reinterpret_cast<E4AAA0Allocator&>(kSharedAlloc);
    int iNewCount = aiNumInsert + m_iElementCount - aiNumDelete;
    int numtomove = m_iElementCount - index - aiNumDelete;
    E4AAA0Array_reserve(*this, alloc, iNewCount);
    hkMemUtil_memMove(m_data + index + aiNumInsert, m_data + index + aiNumDelete, numtomove * sizeof(E4AAA0Element));
    E4AAA0Element* dst = m_data + index;
    for (int i = 0; i < aiNumInsert; ++i)
        dst[i] = apElements[i];
    m_iElementCount = iNewCount;
}