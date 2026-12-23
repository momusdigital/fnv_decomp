#include "../../../../../../../include/hkArray.h"

// Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/utilities/visualdebugger/viewer/dynamics/hkpworldviewerbase.cpp

// @fnv 0x00ddcdd0
// src: HAVOK_LIB 0x00ddcdd0
// pdb: hkpMeshWeldingUtility::modifyCombinedEdgesBitcode | hkpMeshWeldingUtility.obj | debug, upstream name already matches, high
// pdb params: combinedBitcode, edgeIndex, bitcode
unsigned int hkpMeshWeldingUtility_modifyCombinedEdgesBitcode(unsigned int combinedBitcode, unsigned int edgeIndex, unsigned int bitcode)
{
    return (combinedBitcode & ~(0x1f << (edgeIndex * 5))) | (bitcode << (edgeIndex * 5));
}

// @fnv 0x00ddcdf0
int __cdecl ExtractBitField(unsigned short ausValue, char acShiftIndex)
{
    return (ausValue >> (acShiftIndex * 5)) & 0x1f;
}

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

// If the world pointer is set, removes this listener and reference from it, then clears the pointer.
// @fnv 0x00ddcc60
// src: XBOX_RETAIL_PDB 0x82ae0840
// pdb: hkpWorldViewerBase::~hkpWorldViewerBase | hkpWorldViewerBase.obj | retail, call graph, high
hkpWorldViewerBase_View5::~hkpWorldViewerBase_View5()
{
    if (m_pOwningWorld)
    {
        m_pOwningWorld->removeListener(this);
        m_pOwningWorld->removeReference();
        m_pOwningWorld = 0;
    }
}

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
// Calls hkpWorldViewerBase_View5, then if flags has bit 1 set, invokes the allocator from FUN_00c85750 on this with size, and returns this.
// @fnv 0x00ddcd70
// pdb: hkpWorldViewerBase::`scalar deleting destructor' | hkpWorldViewerBase.obj | retail, vtable slot, high
CpuObject* CpuObject::DestroyOrFree(unsigned int flags)
{
    hkpWorldViewerBase_Destructor();
    if (flags & 1)
    {
        CpuAllocatorHolder* holder = hkMemoryRouter_getInstance();
        holder->allocator->Invoke(this, size);
    }
    return this;
}

extern double DAT_010cd5a8;
extern double DAT_0101ff40;
// Scans 31 candidate angles computed from index and returns the first index whose candidate is >= angle, decremented when angle is positive and not equal.
// @fnv 0x00ddce10
int FindAngleIndex(float angle)
{
    int index = 0;
    float candidate;
    while (index < 31)
    {
        candidate = (float)((double)index * DAT_010cd5a8 - DAT_0101ff40);
        if (candidate >= angle)
        {
            if (angle > 0.0f && candidate != angle)
                --index;
            return index;
        }
        ++index;
    }
    return index;
}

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
    hkpWorldViewerBase_View8(const hkArrayBase<BDDCCB0ProcessContext*>& contexts) throw();
    virtual ~hkpWorldViewerBase_View8();

    hkpPhysicsContext_View* m_pkContext;
};

// @fnv 0x00ddccb0
// src: XBOX_RETAIL_PDB 0x82ae08e0
// pdb: hkpWorldViewerBase::hkpWorldViewerBase | hkpWorldViewerBase.obj | retail, call graph, high
// pdb params: contexts
hkpWorldViewerBase_View8::hkpWorldViewerBase_View8(const hkArrayBase<BDDCCB0ProcessContext*>& contexts) throw()
    : hkProcess_View2(true), m_pkContext(0)
{
    int iSize = contexts.GetLogicalSize();
    for (int i = 0; i < iSize; i++)
    {
        if (hkString_strCmp("Physics", contexts[i]->getType()) == 0)
        {
            m_pkContext = static_cast<hkpPhysicsContext_View*>(contexts[i]);
            break;
        }
    }

    if (m_pkContext)
    {
        m_pkContext->AddWorldAddedListener(this);
        m_pkContext->RetainReference();
    }
}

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

// Compares unk08 of two Item objects and returns a Flag holding whether the first is less than the second.
// @fnv 0x00ddcda0
// src: XBOX_RETAIL_PDB 0x82ae0a68
Flag __cdecl OperatorLess(Item* apLeft, Item* apRight)
{
    bool r;
    if (apLeft->unk08 < apRight->unk08)
        r = true;
    else
        r = false;
    return Flag(r);
}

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

// Returns true when the z components of the two points are not nearly equal.
// @fnv 0x00ddce80
DDCE80Bool __cdecl AreZDiffering(const DDCE80Point& a, const DDCE80Point& b)
{
    return DDCE80Bool(!DDCE80IsNearlyEqual(a.z - b.z));
}

#include <xmmintrin.h>
#include <math.h>
namespace fnv_00ddd040 {
extern "C" double __cdecl fabs(double);
extern double DAT_0103c7c8;
struct S_V
{
    __m128 q;
};
struct S_P
{
    const S_V* p;
    const S_V* val() const
    {
        return p;
    }
};
// Computes the dot product of the first three components of two vectors, takes its absolute value, and stores 1 in out if below DAT_0103c7c8, else 0.
// @fnv 0x00ddd040
unsigned char* __cdecl IsDotProductBelowThreshold(unsigned char* out, S_P a, S_P b)
{
    __m128 x1 = a.val()->q;
    __m128 x2 = b.val()->q;
    x2 = _mm_mul_ps(x1, x2);
    __m128 vSum = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0x55), x2);
    vSum = _mm_add_ss(_mm_shuffle_ps(x2, x2, 0xaa), vSum);
    float d;
    _mm_store_ss(&d, vSum);
    d = (float)fabs(d);
    unsigned char r;
    if (d < DAT_0103c7c8)
    {
        r = 1;
    }
    else
    {
        r = 0;
    }
    *(volatile unsigned char*)out = r;
    return out;
}
}  // namespace fnv_00ddd040

struct hkpPhysicsContextWorldListener_View // src: EXE 0x010d7f04 (old: FUN_00ddcc40)
{
    virtual ~hkpPhysicsContextWorldListener_View();
};

// @fnv 0x00ddcc40
// src: XBOX_RETAIL_PDB 0x82ae07f8
// pdb: hkpPhysicsContextWorldListener::`scalar deleting destructor' | hkpWorldViewerBase.obj | retail, vtable slot, high
hkpPhysicsContextWorldListener_View::~hkpPhysicsContextWorldListener_View()
{}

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
