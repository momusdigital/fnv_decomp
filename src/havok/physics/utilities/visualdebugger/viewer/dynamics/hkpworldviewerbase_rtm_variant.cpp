// src/havok/physics/utilities/visualdebugger/viewer/dynamics/hkpworldviewerbase_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/havok/physics/utilities/visualdebugger/viewer/dynamics/hkpworldviewerbase.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


unsigned int hkpMeshWeldingUtility_modifyCombinedEdgesBitcode(unsigned int combinedBitcode, unsigned int edgeIndex, unsigned int bitcode);
int __cdecl ExtractBitField(unsigned short ausValue, char acShiftIndex);
struct DDCC60BaseObject
{
    virtual ~DDCC60BaseObject()
    {}
};
struct DDCC60ReferencedObject : DDCC60BaseObject
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};
struct DDCC60Action
{
    virtual ~DDCC60Action()
    {}

    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};
struct DDCC60Listener
{
    virtual ~DDCC60Listener()
    {}
};
struct DDCC60World
{
    __declspec(nothrow) void removeListener(DDCC60Listener* listener);
    __declspec(nothrow) void removeReference();
};
struct hkpWorldViewerBase_View : DDCC60ReferencedObject, DDCC60Action, DDCC60Listener
{
    DDCC60World* m_pOwningWorld;

    virtual ~hkpWorldViewerBase_View();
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
    void hkpWorldViewerBase_View();
    CpuObject* DestroyOrFree(unsigned int flags);
};
extern double kDouble_0p20944;
extern double kDouble_3p14159;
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
class BDDCCB0WorldAddedListener;
class BDDCCB0PhysicsContext : public BDDCCB0ReferencedObject, public BDDCCB0ProcessContext
{
  public:
    void AddWorldAddedListener(BDDCCB0WorldAddedListener* pkListener);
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
class BDDCCB0Process
{
  public:
    BDDCCB0Process(bool bSelectable) : m_bSelectable(bSelectable)
    {}
    virtual ~BDDCCB0Process();

    bool m_bSelectable;
    void* m_pkProcessHandler;
    void* m_pkDisplayHandler;
    void* m_pkInStream;
    void* m_pkOutStream;
};
class BDDCCB0WorldAddedListener
{
  public:
    virtual ~BDDCCB0WorldAddedListener();
};
class hkpWorldViewerBase : public BDDCCB0ReferencedObject, public BDDCCB0Process, public BDDCCB0WorldAddedListener
{
  public:
    hkpWorldViewerBase(const BDDCCB0Array<BDDCCB0ProcessContext*>& kContexts) throw();
    virtual ~hkpWorldViewerBase();

    BDDCCB0PhysicsContext* m_pkContext;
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
Flag __cdecl IsFieldAt08Less(Item* apLeft, Item* apRight);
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
struct hkpPhysicsContextWorldListener
{
    virtual ~hkpPhysicsContextWorldListener();
};
struct Base1
{
// @fnv 0x00ddcd50
// src: EXE 0x00ddcd50
    virtual void ScalarDeletingDestructor();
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
    virtual void ScalarDeletingDestructor();
};
struct Derived : Base1, Base2
{
    Derived();
    virtual void ScalarDeletingDestructor();
};
Derived::Derived()
{}
// ScalarDeletingDestructor : MSVC this-adjusting thunk  (sub ecx, 0x08 ; jmp <impl>)
struct hkProcess_A1
{
    hkProcess_A1();
    virtual void ScalarDeletingDestructor();
    char pad[0x04];
};
struct hkProcess_A2
{
    hkProcess_A2();
    virtual void ScalarDeletingDestructor();
};
struct hkProcess_Own : hkProcess_A1, hkProcess_A2
{
    hkProcess_Own();
    virtual void key_fn();
// @fnv 0x00ddcd60
// src: EXE 0x00ddcd60
    void ScalarDeletingDestructor();
};
hkProcess_Own::hkProcess_Own()
{}
void hkProcess_Own::key_fn()
{}
hkProcess_Own* hkProcess_ScalarDeletingDestructor()
{
    static hkProcess_Own o;
    return &o;
}

namespace ClipSimd {
// Exe 0x00ddd0b0 hkClipEdgeAgainstPlanes: retain this LocalM128 view; the CRT type does not preserve this unit.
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
// src: XBOX_RETAIL_PDB 0x00ddd0b0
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
