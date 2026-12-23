// src/havok/physics/internal/collide/mopp/builder/mediator/cachedshape/hkpmoppcachedshapemediator_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


#include "../../../../../../../../../include/hkMemoryAllocator.h"
#include "../../../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../../../include/Vec4.h"

int __stdcall InitIntToZero(int, int* piValue);
void __stdcall CopyFivePointers(const void* apSource, void* apUnused1, void* apUnused2, void* apUnused3, void* apDest);
struct S_00d54cd0_Base
{
    void* vtbl;
    short m_usMemSizeAndFlags;
    short m_sReferenceCount;
};
struct hkpMoppCachedShapeMediator_View2 : S_00d54cd0_Base // src: XBOX_RETAIL_PDB 0x82ad6fd8 (old: S_00d54cd0_All)
{
    void* m_data;
    int m_iElementCount;
    int m_cap;
    void* unk14;
    int unk18;
    hkpMoppCachedShapeMediator_View2(void* shapeArray) throw();
    ~hkpMoppCachedShapeMediator_View2() throw();
};
struct hkpMoppShapeMediator : S_00d54cd0_Base // src: XBOX_RETAIL_PDB 0x82ad6698 (old: S_00d54cd0_Closest)
{
    void* unk8;
    int unkC;
    hkpMoppShapeMediator(void* shapeArray) throw();
    ~hkpMoppShapeMediator() throw();
};
struct S_00d54cd0_Input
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
struct S_00d54cd0_Result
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
S_00d54cd0_Result* hkpMoppUtility_buildCodeInternal(S_00d54cd0_Base* mediator, void* shapeContainer, S_00d54cd0_Input* moppInput, void* reindexInfo) throw();
S_00d54cd0_Result* hkpMoppUtility_buildCode(void* shapeContainer, S_00d54cd0_Input* moppInput, void* reindexInfo);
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
struct hkpMoppCachedShapeMediator_View5 : RecordBase // src: EXE 0x010d7be4 (old: FUN_00dd5d90)
{
    RecordArray m_kArray;
    int m_iExtra;

    virtual ~hkpMoppCachedShapeMediator_View5() throw();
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
class hkpMoppCachedShapeMediator // src: XBOX_RETAIL_PDB 0x82ad6d80 (old: FUN_00dd5cd0_cls)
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
class hkpMoppCachedShapeMediator_View4 : public DD5D50ReferencedObject // src: EXE 0x010d7be4 (old: FUN_00dd5d50)
{
  public:
    hkpMoppCachedShapeMediator_View4(DD5D50Source* shapeArray);
    virtual void unk00();

    DD5D50Array m_items;
    DD5D50Source* m_pObservedSource;
    int m_uiItemCount;
};
struct hkpMoppCachedShapeMediator_View3 // src: XBOX_RETAIL_PDB 0x82ad6a70 (confidence: medium) (old: FUN_00dd5660_cls)
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int getNumPrimitives();
};
void __cdecl ResizeAudioStream(hkMemoryAllocator* mem, void* array, int sizeElem);
struct Src_00dd5b00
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
struct Range_00dd5b00
{
    float m_fLo;
    float m_fHi;
};
struct Entry_00dd5b00
{
    int m_iOwnerObjectOffset;
    Range_00dd5b00 m_ranges[13];
};
struct Item_00dd5b00
{
    Vec4 m_kAxisEndPoints;
    Vec4 m_extra;
};
struct Vec_00dd5b00
{
    Entry_00dd5b00* m_pData;
    int m_iArrayLength;
    unsigned int m_uCapFlags;
};
struct hkpMoppCachedShapeMediator_View6 // src: XBOX_RETAIL_PDB 0x82ad6d80 (old: Obj_00dd5b00)
{
    int unk00;
    int unk04;
    Vec_00dd5b00 m_kNode;

    void hkpMoppCachedShapeMediator_addConvexShape(Src_00dd5b00* convexShape, int key, Item_00dd5b00* directions, int numDirections);
};
inline float Dot3_00dd5b00(const __m128& a, const __m128& b)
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
struct hkpMoppCachedShapeMediator_View // src: XBOX_RETAIL_PDB 0x82ad7048 (old: FUN_00dd5de0)
{
    unsigned short m_usMemSizeAndFlags;
    short m_sReferenceCount;

    hkpMoppCachedShapeMediator_View();
    virtual ~hkpMoppCachedShapeMediator_View();

    static void operator delete(void* p, unsigned int nbytes)
    {
        hkpMoppCachedShapeMediator_View* b = static_cast<hkpMoppCachedShapeMediator_View*>(p);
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
    Range_00dd5b00 iv;
    int unk10;
};

struct IntervalSet : hkpMoppCachedShapeMediator_View6
{

    void GetRange(const Entry& e, int axis, float& lo, float& hi) const
    {
        lo = m_kNode.m_pData[e.index].m_ranges[axis].m_fLo;
        hi = m_kNode.m_pData[e.index].m_ranges[axis].m_fHi;
    }

    void hkpMoppCachedShapeMediator_projectPrimitives(int direction, int directionIndex, Entry* primitives, int numPrimitives, float* absMinOut, float* absMaxOut);
};

// @fnv 0x00dd5670
// src: HAVOK_LIB 0x00dd5670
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
struct CachedRangeMediator : hkpMoppCachedShapeMediator_View6
{
    void __thiscall hkpMoppCachedShapeMediator_findExtents(int direction, int directionIndex, Lst* primitives, int numPrimitives, float* absMinOut, float* absMaxOut);
};
// @fnv 0x00dd58d0
// src: HAVOK_LIB 0x00dd58d0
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
