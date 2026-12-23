// src/havok/physics/utilities/visualdebugger/viewer/dynamics/hkpworldviewerbase_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


unsigned int hkpMeshWeldingUtility_modifyCombinedEdgesBitcode(unsigned int combinedBitcode, unsigned int edgeIndex, unsigned int bitcode);
int __cdecl ExtractBitField(unsigned short ausValue, char acShiftIndex);
struct hkBaseObject_View6 // src: EXE 0x0102e388 (old: DDCC60BaseObject)
{
    virtual ~hkBaseObject_View6()
    {}
};
struct DDCC60ReferencedObject : hkBaseObject_View6
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};
struct hkProcess_View3 // src: EXE 0x010d1508 (old: DDCC60Action)
{
    virtual ~hkProcess_View3()
    {}

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
struct hkpPhysicsContextWorldListener_View3 // src: EXE 0x010d7f04 (old: DDCC60Listener)
{
    virtual ~hkpPhysicsContextWorldListener_View3()
    {}
};
struct hkpPhysicsContext_View5 // src: XBOX_RETAIL_PDB 0x829ac558 (old: DDCC60World)
{
    __declspec(nothrow) void removeListener(hkpPhysicsContextWorldListener_View3* listener);
    __declspec(nothrow) void removeReference();
};
struct hkpWorldViewerBase_View5 : DDCC60ReferencedObject, hkProcess_View3, hkpPhysicsContextWorldListener_View3 // src: XBOX_RETAIL_PDB 0x82ae0840 (old: FUN_00ddcc60)
{
    hkpPhysicsContext_View5* m_pOwningWorld;

    virtual ~hkpWorldViewerBase_View5();
};
struct CpuAllocator
{
    virtual void slot00();
    virtual void slot04();
    virtual void Invoke(void* block, unsigned int size);
};
struct CpuAllocatorHolder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    CpuAllocator* allocator;
};
CpuAllocatorHolder* __cdecl hkMemoryRouter_getInstance();
struct CpuObject
{
    unsigned int unk00;
    unsigned short size;
    void hkpWorldViewerBase_Destructor();
    CpuObject* DestroyOrFree(unsigned int flags);
};
extern double DAT_010cd5a8;
extern double DAT_0101ff40;
int FindAngleIndex(float angle);
int __cdecl hkString_strCmp(const char* pcA, const char* pcB);
class __declspec(novtable) BDDCCB0ReferencedObject
{
  public:
    BDDCCB0ReferencedObject() : m_sReferenceCount(1)
    {}
    virtual ~BDDCCB0ReferencedObject();

    unsigned short m_usMemSizeAndFlags;
    unsigned short m_sReferenceCount;
};
class BDDCCB0ProcessContext
{
  public:
    virtual ~BDDCCB0ProcessContext();
    virtual const char* getType();
};
class hkpPhysicsContextWorldListener_View2;
class hkpPhysicsContext_View : public BDDCCB0ReferencedObject, public BDDCCB0ProcessContext // src: XBOX_RETAIL_PDB 0x829ac900 (old: BDDCCB0PhysicsContext)
{
  public:
    void AddWorldAddedListener(hkpPhysicsContextWorldListener_View2* pkListener);
    void RetainReference();
};
template <class T> class BDDCCB0Array
{
  public:
    int GetLogicalSize() const
    {
        return m_iElementCount;
    }
    T& operator[](int i) const
    {
        return m_data[i];
    }

    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;
};
class hkProcess_View2 // src: EXE 0x010d1508 (old: BDDCCB0Process)
{
  public:
    hkProcess_View2(bool bSelectable) : m_bSelectable(bSelectable)
    {}
    virtual ~hkProcess_View2();

    bool m_bSelectable;
    void* m_pkProcessHandler;
    void* m_pkDisplayHandler;
    void* m_pkInStream;
    void* m_pkOutStream;
};
class hkpPhysicsContextWorldListener_View2 // src: EXE 0x010d7f04 (old: BDDCCB0WorldAddedListener)
{
  public:
    virtual ~hkpPhysicsContextWorldListener_View2();
};
class hkpWorldViewerBase_View8 : public BDDCCB0ReferencedObject, public hkProcess_View2, public hkpPhysicsContextWorldListener_View2 // src: XBOX_RETAIL_PDB 0x82ae08e0 (old: FUN_00ddccb0_cls)
{
  public:
    hkpWorldViewerBase_View8(const BDDCCB0Array<BDDCCB0ProcessContext*>& kContexts) throw();
    virtual ~hkpWorldViewerBase_View8();

    hkpPhysicsContext_View* m_pkContext;
};
struct Item
{
    int unk00;
    int unk04;
    float unk08;
};
struct Flag
{
    bool value;
    Flag(bool v) : value(v)
    {}
};
Flag __cdecl OperatorLess(Item* apLeft, Item* apRight);
#include <math.h>
struct DDCE80Point
{
    float x;
    float y;
    float z;
};
struct DDCE80Bool
{
    char m_cBooleanValue;

    DDCE80Bool(bool b)
    {
        m_cBooleanValue = (char)b;
    }
};
inline float DDCE80Fabs(float r)
{
    return (float)fabs(r);
}
inline bool DDCE80IsNearlyEqual(float d)
{
    if (DDCE80Fabs(d) < 0.001f)
        return true;
    return false;
}
DDCE80Bool __cdecl AreZDiffering(const DDCE80Point& a, const DDCE80Point& b);
#include <xmmintrin.h>
#include <math.h>
struct hkpPhysicsContextWorldListener_View // src: EXE 0x010d7f04 (old: FUN_00ddcc40)
{
    virtual ~hkpPhysicsContextWorldListener_View();
};
struct Base1
{
// @fnv 0x00ddcd50
    virtual void FUN_00ddcd50();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
};
struct Base2
{
    virtual void FUN_00ddcd50();
};
struct Derived : Base1, Base2
{
    Derived();
    virtual void FUN_00ddcd50();
};
Derived::Derived()
{}
// FUN_00ddcd60 : MSVC this-adjusting thunk  (sub ecx, 0x08 ; jmp <impl>)
struct A1_00ddcd60
{
    A1_00ddcd60();
    virtual void AdjustThisAndForward_00ddcd60();
    char pad[0x04];
};
struct A2_00ddcd60
{
    A2_00ddcd60();
    virtual void AdjustThisAndForward_00ddcd60();
};
struct hkpWorldViewerBase_View : A1_00ddcd60, A2_00ddcd60 // src: XBOX_RETAIL_PDB 0x82ae0a00 (old: Own_00ddcd60)
{
    hkpWorldViewerBase_View();
    virtual void key_fn();
// @fnv 0x00ddcd60
// src: GUESS 0x00ddcd60 (confidence: low)
    void AdjustThisAndForward_00ddcd60();
};
hkpWorldViewerBase_View::hkpWorldViewerBase_View()
{}
void hkpWorldViewerBase_View::key_fn()
{}
hkpWorldViewerBase_View* make_00ddcd60()
{
    static hkpWorldViewerBase_View o;
    return &o;
}

namespace ClipSimd {
// Exe 0x00ddd0b0 FUN_00ddd0b0: retain this LocalM128 view; the CRT type does not preserve this unit.
// VC9 requires the __m128 compatibility typedef for its native SIMD ABI (renamed tags fail C2719).
typedef union __declspec(intrin_type) __declspec(align(16)) {
    float x, y, z, w;
} __m128, LocalM128;
#ifdef __clang__   // clang: an extern "C" function is one function in every namespace; this unit's own SSE view stays its own
extern "C++"
{
    LocalM128 _mm_load_ps(const float*);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ps(LocalM128, LocalM128);
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, int);
    LocalM128 _mm_load_ss(const float*);
    void _mm_store_ss(float*, LocalM128);
}
#else
extern "C"
{
    LocalM128 _mm_load_ps(const float*);
    LocalM128 _mm_mul_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ps(LocalM128, LocalM128);
    LocalM128 _mm_sub_ps(LocalM128, LocalM128);
    LocalM128 _mm_add_ss(LocalM128, LocalM128);
    LocalM128 _mm_shuffle_ps(LocalM128, LocalM128, int);
    LocalM128 _mm_load_ss(const float*);
    void _mm_store_ss(float*, LocalM128);
}
#endif
}

// local form of hkVector4: 0x00ddd0b0 needs ClipSimd packet operands and the original inline component accessor.
struct __declspec(align(16)) ClipVectorLocal_00ddc
{
    union
    {
        struct
        {
            float x, y, z, w;
        };
        ClipSimd::LocalM128 q;
    };
    __forceinline const float& operator()(int i) const
    {
        return (&x)[i];
    }
};
extern const ClipSimd::LocalM128 g_kQuadRealConstant;
static __forceinline float dot3(ClipSimd::LocalM128 a, ClipSimd::LocalM128 b)
{
    ClipSimd::LocalM128 product = ClipSimd::_mm_mul_ps(a, b);
    ClipSimd::LocalM128 sum = ClipSimd::_mm_add_ss(ClipSimd::_mm_shuffle_ps(product, product, 0x55), product);
    float r;
    ClipSimd::_mm_store_ss(&r, ClipSimd::_mm_add_ss(ClipSimd::_mm_shuffle_ps(product, product, 0xaa), sum));
    return r;
}
struct Hit
{
    bool value;
    __forceinline Hit(bool b) : value(b)
    {}
};
// @fnv 0x00ddd0b0
// src: COMMUNITY 0x00ddd0b0
// pdb: hkClipEdgeAgainstPlanes | hkpMeshWeldingUtility.obj | retail, upstream name already matches, high
// pdb params: v0, v1, planeCount, planeEquations, lo, hi
// pdb locals: plane, t
Hit __cdecl hkClipEdgeAgainstPlanes(const ClipVectorLocal_00ddc& v0, const ClipVectorLocal_00ddc& v1, int planeCount, const ClipVectorLocal_00ddc* planeEquations,
                         float* lo, float* hi)
{
    ClipVectorLocal_00ddc a = v0;
    ClipVectorLocal_00ddc b = v1;
    const ClipSimd::LocalM128& ONE = g_kQuadRealConstant;
    for (int i = 0; i < planeCount; ++i)
    {
        ClipVectorLocal_00ddc plane = planeEquations[i];
        float w = plane(3);
        float da = w + dot3(plane.q, a.q);
        float db = w + dot3(b.q, plane.q);
        if (da >= 0.0f && db >= 0.0f)
        {
            return Hit(false);
        }
        if (da * db < 0.0f)
        {
            float fraction = da / (da - db);
            ClipSimd::LocalM128 t = ClipSimd::_mm_load_ss(&fraction);
            t = ClipSimd::_mm_shuffle_ps(t, t, 0);
            ClipSimd::LocalM128 p = ClipSimd::_mm_add_ps(ClipSimd::_mm_mul_ps(ClipSimd::_mm_sub_ps(ONE, t), a.q),
                                                      ClipSimd::_mm_mul_ps(t, b.q));
            if (da > 0.0f)
                a.q = p;
            else
                b.q = p;
        }
    }
    ClipSimd::LocalM128 origin = v0.q;
    ClipSimd::LocalM128 direction = ClipSimd::_mm_sub_ps(v1.q, origin);
    float lengthSquared = dot3(direction, direction);
    float firstFraction = dot3(ClipSimd::_mm_sub_ps(a.q, origin), direction) / lengthSquared;
    float lastFraction = dot3(ClipSimd::_mm_sub_ps(b.q, origin), direction) / lengthSquared;
    *lo = firstFraction;
    *hi = lastFraction;
    return Hit(true);
}
