// src/havok/physics/internal/collide/mopp/builder/mediator/cachedshape/hkpmoppcachedshapemediator_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/havok/physics/internal/collide/mopp/builder/mediator/cachedshape/hkpmoppcachedshapemediator.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.


#include "../../../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../../../include/Vec4.h"

int __stdcall InitIntToZero(int, int* piValue);
void __stdcall CopyFivePointers(const void* apSource, void* apUnused1, void* apUnused2, void* apUnused3, void* apDest);
struct hkpMoppUtility_Base
{
    void* vtbl;
    short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};
struct hkpMoppUtility_All : hkpMoppUtility_Base
{
    void* m_data;
    int m_iElementCount;
    int m_cap;
    void* unk14;
    int unk18;
    hkpMoppUtility_All(void* shapeArray) throw();
    ~hkpMoppUtility_All() throw();
};
struct hkpMoppUtility_Closest : hkpMoppUtility_Base
{
    void* unk8;
    int unkC;
    hkpMoppUtility_Closest(void* shapeArray) throw();
    ~hkpMoppUtility_Closest() throw();
};
struct hkpMoppUtility_Input
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    char unk1C;
    char unk1D;
    char unk1E;
    char unk1F;
    char unk20;
};
struct hkpMoppUtility_Result
{
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    bool unk2C;
};
hkpMoppUtility_Result* hkpMoppUtility_buildCodeInternal(hkpMoppUtility_Base* mediator, void* shapeContainer, hkpMoppUtility_Input* moppInput, void* reindexInfo) throw();
hkpMoppUtility_Result* hkpMoppUtility_buildCode(void* shapeContainer, hkpMoppUtility_Input* moppInput, void* reindexInfo);
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance() throw();
struct Record
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1c;
    int m_i20;
    int m_i24;
    int m_i28;
    int m_i2c;
    int m_i30;
    int m_i34;
    int m_i38;
    int m_i3c;
    int m_i40;
    int m_i44;
    int m_i48;
    int m_i4c;
    int m_i50;
    int m_i54;
    int m_i58;
    int m_i5c;
    int m_i60;
    int m_i64;
    int m_i68;
};
struct RecordArray
{
    Record* m_pRecords;
    int m_iArrayLength;
    unsigned int m_uCapacity;

    ~RecordArray() throw()
    {
        hkMemoryRouter* pHolder = hkMemoryRouter_getInstance();
        hkMemoryAllocator* pAllocator = reinterpret_cast<hkMemoryAllocator*>(pHolder->m_heap);
        unsigned int uCapacity = m_uCapacity;
        m_iArrayLength = 0;
        if ((uCapacity & 0x80000000) == 0)
            pAllocator->bufFree(m_pRecords, (uCapacity & 0x3fffffff) * sizeof(Record));
        m_pRecords = 0;
        m_uCapacity = 0x80000000;
    }
};
struct RecordBase
{
    virtual void a00();
    int m_i04;

    virtual ~RecordBase() throw()
    {}
};
struct hkpMoppCachedShapeMediator_View : RecordBase
{
    RecordArray m_kArray;
    int m_iExtra;

    virtual ~hkpMoppCachedShapeMediator_View() throw();
};
struct Item
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual bool v14();
};
struct Mgr
{
    virtual void v00();
    virtual int v04();
    virtual int v08();
    virtual int v0c(int);
    virtual void v10();
    virtual Item* v14(int, int*);
};
class setSplittingPlaneDirections_Class
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    Mgr* m_pMgr;

    void hkpMoppCachedShapeMediator_addConvexShape(Item* convexShape, int key, int directions, int numDirections);
    void ProcessItems(int directions, int numDirections);
};
class DD5D50ReferencedObject
{
  public:
    DD5D50ReferencedObject() : m_sReferenceCount(1)
    {}
    virtual void unk00();

    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};
struct DD5D50Array
{
    void* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    DD5D50Array() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000)
    {}
};
struct DD5D50Source
{
    virtual void unk00();
    virtual int getCount();
};
class hkpMoppCachedShapeMediator : public DD5D50ReferencedObject
{
  public:
    hkpMoppCachedShapeMediator(DD5D50Source* shapeArray);
    virtual void unk00();

    DD5D50Array m_items;
    DD5D50Source* m_pObservedSource;
    int m_uiItemCount;
};
struct GetFieldAt18_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int GetFieldAt18();
};
void __cdecl ResizeAudioStream(hkMemoryAllocator* mem, void* array, int sizeElem);
struct hkpMoppCachedShapeMediator_Src
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual int v2c();
    virtual void v30(void* apDst);
};
struct hkpMoppCachedShapeMediator_Range
{
    float m_fLo;
    float m_fHi;
};
struct hkpMoppCachedShapeMediator_Entry
{
    int m_iOwnerObjectOffset;
    hkpMoppCachedShapeMediator_Range m_ranges[13];
};
struct hkpMoppCachedShapeMediator_Item
{
    Vec4 m_kAxisEndPoints;
    Vec4 m_extra;
};
struct hkpMoppCachedShapeMediator_Vec
{
    hkpMoppCachedShapeMediator_Entry* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapFlags;
};
struct addConvexShape_Class
{
    int unk00;
    int unk04;
    hkpMoppCachedShapeMediator_Vec m_kNode;

    void hkpMoppCachedShapeMediator_addConvexShape(hkpMoppCachedShapeMediator_Src* convexShape, int key, hkpMoppCachedShapeMediator_Item* directions, int numDirections);
};
inline float addConvexShape(const __m128& a, const __m128& b)
{
    __m128 m = _mm_mul_ps(a, b);
    __m128 y = _mm_shuffle_ps(m, m, 0x55);
    __m128 yx = _mm_add_ss(y, m);
    __m128 z = _mm_shuffle_ps(m, m, 0xaa);
    __m128 s = _mm_add_ss(z, yx);
    float f;
    _mm_store_ss(&f, s);
    return f;
}
struct hkBaseObject
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkBaseObject();
    virtual ~hkBaseObject();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkBaseObject* b = static_cast<hkBaseObject*>(p);
        reinterpret_cast<hkMemoryAllocator*>(hkMemoryRouter_getInstance()->m_heap)->bufFree(p, static_cast<int>(b->m_usMemSizeAndFlags));
    }
};
struct OutCollection
{
    virtual void Unknown0() = 0;
    virtual void Unknown1() = 0;
    virtual void* Begin() = 0;
    virtual void* Next(void*) = 0;
};
struct OutRecord
{
    void* handle;
    unsigned int index;
    unsigned int unk08, unk0c, unk10;
};
struct Owner
{
    unsigned int unk00, unk04, unk08, unk0c, unk10;
    OutCollection* collection;
    int count;
    void hkpMoppCachedShapeMediator_getPrimitives(OutRecord* primitives);
};

struct Entry
{
    int unk00;
    int index;
    hkpMoppCachedShapeMediator_Range iv;
    int unk10;
};

struct IntervalSet : addConvexShape_Class
{

    void GetRange(const Entry& e, int axis, float& lo, float& hi) const
    {
        lo = m_kNode.m_pData[e.index].m_ranges[axis].m_fLo;
        hi = m_kNode.m_pData[e.index].m_ranges[axis].m_fHi;
    }

    void hkpMoppCachedShapeMediator_projectPrimitives(int direction, int directionIndex, Entry* primitives, int numPrimitives, float* absMinOut, float* absMaxOut);
};

// @fnv 0x00dd5670
// src: XBOX_RETAIL_PDB 0x00dd5670
// pdb: hkpMoppCachedShapeMediator::projectPrimitives | hkpMoppCachedShapeMediator.obj | retail, upstream name already matches, high
// pdb params: direction, directionIndex, primitives, numPrimitives, absMinOut, absMaxOut
void IntervalSet::hkpMoppCachedShapeMediator_projectPrimitives(int direction, int directionIndex, Entry* primitives, int numPrimitives, float* absMinOut, float* absMaxOut)
{
    float lo, hi;
    GetRange(primitives[0], directionIndex, lo, hi);
    primitives[0].iv.m_fLo = lo;
    primitives[0].iv.m_fHi = hi;
    float mn = lo;
    float mx = hi;
    for (int i = 1; i < numPrimitives; i++)
    {
        GetRange(primitives[i], directionIndex, lo, hi);
        primitives[i].iv.m_fLo = lo;
        primitives[i].iv.m_fHi = hi;
        mn = (mn < lo) ? mn : lo;
        mx = (mx > hi) ? mx : hi;
    }
    *absMinOut = mn;
    *absMaxOut = mx;
}

struct Ent
{
    int idx;
    int unk04, unk08, unk0c, unk10;
};
struct Lst
{
    int a;
    Ent e[1];
};
struct CachedRangeMediator : addConvexShape_Class
{
    void __thiscall hkpMoppCachedShapeMediator_findExtents(int direction, int directionIndex, Lst* primitives, int numPrimitives, float* absMinOut, float* absMaxOut);
};
// @fnv 0x00dd58d0
// src: XBOX_RETAIL_PDB 0x00dd58d0
// pdb: hkpMoppCachedShapeMediator::findExtents | hkpMoppCachedShapeMediator.obj | retail, upstream name already matches, high
// pdb params: direction, directionIndex, primitives, numPrimitives, absMinOut, absMaxOut
void CachedRangeMediator::hkpMoppCachedShapeMediator_findExtents(int direction, int directionIndex, Lst* primitives, int numPrimitives, float* absMinOut, float* absMaxOut)
{
    float mn = m_kNode.m_pData[primitives->e[0].idx].m_ranges[directionIndex].m_fLo;
    float mx = m_kNode.m_pData[primitives->e[0].idx].m_ranges[directionIndex].m_fHi;
    Ent* p = primitives->e;
    for (int i = 1; i < numPrimitives; i++)
    {
        float a0 = m_kNode.m_pData[p[i].idx].m_ranges[directionIndex].m_fLo;
        float a1 = m_kNode.m_pData[p[i].idx].m_ranges[directionIndex].m_fHi;
        if (!(mn < a0))
            mn = a0;
        if (!(mx > a1))
            mx = a1;
    }
    *absMinOut = mn;
    *absMaxOut = mx;
}
