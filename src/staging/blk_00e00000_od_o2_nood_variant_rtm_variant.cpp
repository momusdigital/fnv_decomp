#include <xmmintrin.h>
typedef ::__m128 LocalM128;
// src/staging/blk_00e00000_od_o2_nood_variant_rtm_variant.cpp - RTM variant unit created 2026-11-01 by rtm_route.py: community reworks of src/staging/blk_00e00000_od_o2_nood_variant.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with). Declarations copied from that unit's skeleton.

// src/staging/blk_00e00000_od_o2_nood_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /EHsc /Gy (unit src/staging/blk_00e00000_od.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.
// src/staging/blk_00e00000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
#include "../../include/FinishingFlag.h"
struct __declspec(align(16)) FinishedObject
{
    void* vtable;
    int unk04;
    int unk08;
    int unk0c;
    void* secondaryVtable;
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
    FinishedObject(FinishingFlag);
};
void* __cdecl getVtablehkpTriSampledHeightFieldCollection();
// Havok type-registration helper: construct the class in finish-loading mode (flag 0) on the stack,
// then return its static registration data.
extern char hkpFastMeshShape_vtable_010e8ab0[];
struct __declspec(align(16)) getVtablehkpFastMeshShape_Class
{
    void* m_vtbl;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    void* m_vtbl10;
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
    getVtablehkpFastMeshShape_Class(FinishingFlag flag);
};
const char* __cdecl getVtablehkpFastMeshShape();
// Havok vtable getter: finish-construct a throwaway instance in an aligned scratch buffer (the
// FinishingFlag constructor only re-installs the vtable and runs the members'
// finish constructors) and return its vtable pointer.
struct hkFinishMemberE01710
{
    void* m_ptr;
    hkFinishMemberE01710(FinishingFlag flag);
};
inline void* operator new(unsigned int, void* pvWhere) throw()
{
    return pvWhere;
}
struct __declspec(align(16)) hkObjectE01710
{
    virtual ~hkObjectE01710();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    hkFinishMemberE01710 m_member18;
    hkFinishMemberE01710 m_member1c;

    hkObjectE01710(FinishingFlag flag) : m_member18(flag), m_member1c(flag)
    {}
};
void* getVtablehkxTextureInplace();
// RTTI identifies hkpNullCollisionFilter. The finish constructor installs its
// primary and four interface type headers; its filter kind is at offset0x20.
struct __declspec(align(16)) ConstructEnabledObjectOnLoad_Class
{
    virtual ~ConstructEnabledObjectOnLoad_Class();
    unsigned short memorySizeAndFlags;
    short referenceCount;
    void* collidableFilterInterface;
    void* shapeCollectionFilterInterface;
    void* rayShapeCollectionFilterInterface;
    void* rayCollidableFilterInterface;
    unsigned unk18, unk1c;
    unsigned filterType;
    ConstructEnabledObjectOnLoad_Class(FinishingFlag);
};
// Complete, naturally padded object representation backs the placement lifetime.
struct __declspec(align(16)) FilterStorage402
{
    void* primaryTypeHeader;
    unsigned short memorySizeAndFlags;
    short referenceCount;
    void* collidableFilterInterface;
    void* shapeCollectionFilterInterface;
    void* rayShapeCollectionFilterInterface;
    void* rayCollidableFilterInterface;
    unsigned unk18, unk1c;
    unsigned filterType;
};
unsigned getVtablehkpNullCollisionFilter();
class __declspec(align(16)) getVtablehkpGenericConstraintData_Class
{
  public:
    getVtablehkpGenericConstraintData_Class(FinishingFlag f);  // hkpGenericConstraintData
    void* m_ppVirtualMethodTable;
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
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
};
const void* __cdecl getVtablehkpGenericConstraintData();
struct getVtablehkpConstraintChainInstance_Handle
{
    int m_v;
};
struct getVtablehkpConstraintChainInstance_sub
{
    void ReturnSelf(getVtablehkpConstraintChainInstance_Handle kHandle);
    int m_00;
};
extern int hkpConstraintInstance_vtable;
extern int hkpConstraintChainInstance_vtable;
struct getVtablehkpConstraintChainInstance_SmallArray
{
    void* m_pData;
    unsigned short m_usSize;
    unsigned short m_usCapacityAndFlags;
};
struct __declspec(align(16)) getVtablehkpConstraintChainInstance_Class
{
    int* m_pVtbl;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    getVtablehkpConstraintChainInstance_SmallArray m_kArray;
    getVtablehkpConstraintChainInstance_sub m_kSub;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
};
int* __cdecl getVtablehkpConstraintChainInstance();
class __declspec(align(16)) getVtablehkpCachingShapePhantom_Class
{
  public:
    getVtablehkpCachingShapePhantom_Class(FinishingFlag flag);  // hkpCachingShapePhantom
    void* m_ppVirtualMethodTable;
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
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    int unk114;
    int unk118;
    int unk11C;
    int unk120;
    int unk124;
    int unk128;
    int unk12C;
    int unk130;
    int unk134;
    int unk138;
    int unk13C;
    int unk140;
    int unk144;
    int unk148;
    int unk14C;
    int unk150;
    int unk154;
    int unk158;
    int unk15C;
    int unk160;
    int unk164;
    int unk168;
    int unk16C;
};
const void* __cdecl getVtablehkpCachingShapePhantom();
class __declspec(align(16)) getVtablehkpAabbPhantom_Class
{
  public:
    getVtablehkpAabbPhantom_Class(FinishingFlag flag);  // hkpAabbPhantom
    void* m_ppVirtualMethodTable;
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
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
};
const void* __cdecl getVtablehkpAabbPhantom();
class __declspec(align(16)) getVtablehkpTriSampledHeightFieldBvTreeShape_Class
{
  public:
    getVtablehkpTriSampledHeightFieldBvTreeShape_Class(FinishingFlag flag);  // hkpTriSampledHeightFieldBvTreeShape
    void* m_ppVirtualMethodTable;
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
};
const void* __cdecl getVtablehkpTriSampledHeightFieldBvTreeShape();
class __declspec(align(16)) getVtablehkpGroupFilter_Class
{
  public:
    getVtablehkpGroupFilter_Class(FinishingFlag flag);  // hkpGroupFilter
    void* m_ppVirtualMethodTable;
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
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    int unk74;
    int unk78;
    int unk7C;
    int unk80;
    int unk84;
    int unk88;
    int unk8C;
    int unk90;
    int unk94;
    int unk98;
    int unk9C;
    int unkA0;
    int unkA4;
    int unkA8;
    int unkAC;
    int unkB0;
    int unkB4;
    int unkB8;
    int unkBC;
    int unkC0;
    int unkC4;
    int unkC8;
    int unkCC;
    int unkD0;
    int unkD4;
    int unkD8;
    int unkDC;
    int unkE0;
    int unkE4;
    int unkE8;
    int unkEC;
    int unkF0;
    int unkF4;
    int unkF8;
    int unkFC;
};
const void* __cdecl getVtablehkpGroupFilter();
class __declspec(align(16)) getVtablehkpConvexPieceMeshShape_Class
{
  public:
    getVtablehkpConvexPieceMeshShape_Class(FinishingFlag flag);  // ConstructConvexPieceMeshShapeOnLoad_Class
    void* m_ppVirtualMethodTable;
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
};
const void* __cdecl getVtablehkpConvexPieceMeshShape();
class __declspec(align(16)) getVtablehkpCollisionFilterList_Class
{
  public:
    getVtablehkpCollisionFilterList_Class(FinishingFlag flag);  // hkpCollisionFilterList
    virtual void vf00();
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
};
const void* __cdecl getVtablehkpCollisionFilterList();
struct LoadedPointer
{
    int m_uiFilterValue;
    LoadedPointer(FinishingFlag flag);
};
struct __declspec(align(16)) LoadedObject
{
    virtual void vf00();
    int unk04;
    LoadedPointer m_pHeadNode;
    LoadedPointer m_iSecondInteger;
    LoadedPointer m_third;
    LoadedObject(FinishingFlag flag) : m_pHeadNode(flag), m_iSecondInteger(flag), m_third(flag)
    {}
};
const void* getVtablehkxTextureFile();
class __declspec(align(16)) getVtablehkxMesh_Class
{
  public:
    getVtablehkxMesh_Class(FinishingFlag flag);  // Handle
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
const void* __cdecl getVtablehkxMesh();
class __declspec(align(16)) getVtablehkxMaterialShaderSet_Class
{
  public:
    getVtablehkxMaterialShaderSet_Class(FinishingFlag flag);  // IgnoreIntArgument
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
const void* __cdecl getVtablehkxMaterialShaderSet();
struct getVtablehkxMaterialShader_Handle
{
    int m_v;
};
struct getVtablehkxMaterialShader_sub
{
    void ReturnSelf(getVtablehkxMaterialShader_Handle kHandle);
    int m_00;
};
extern int hkxMaterialShader_vtable;
struct __declspec(align(16)) getVtablehkxMaterialShader_Class
{
    int* m_pVtbl;
    int unk04;
    getVtablehkxMaterialShader_sub m_kSub08;
    int unk0C;
    getVtablehkxMaterialShader_sub m_kSub10;
    getVtablehkxMaterialShader_sub m_kSub14;
    getVtablehkxMaterialShader_sub m_kSub18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
};
int* __cdecl getVtablehkxMaterialShader();
class __declspec(align(16)) getVtablehkAlignSceneToNodeOptions_Class
{
  public:
    getVtablehkAlignSceneToNodeOptions_Class(FinishingFlag flag);  // Process_Class
    void* m_ppVirtualMethodTable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
};
const void* __cdecl getVtablehkAlignSceneToNodeOptions();
#include <xmmintrin.h>
struct S__Owner_Node
{
    S__Owner_Node* next;
    int unk04;
    int unk08;
    int unk0c;
    LocalM128 bounds;
};
struct S__Owner_Owner
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    S__Owner_Node* unk14;

    LocalM128* S__Owner(LocalM128* out);
};
struct VecQ
{
    float x, y, z, w;
};
extern VecQ g_vRotationTransformTranslation;
struct __declspec(align(16)) TransformQ
{
    float m_rot[12];
    VecQ m_vTranslation;
};
struct __declspec(align(16)) RotationQ
{
    float m_col[12];
};
struct ShapeQ
{
    void SetMatrix(const TransformQ* t);
    void SetRotationMatrixTransform(const RotationQ* r);
};
extern unsigned __int64 g_kIdentityTransformC8C[6];
struct __declspec(align(16)) Rot
{
    unsigned __int64 d[6];
};
#include "../../include/hkTransform.h"
struct Owner
{
    void SetMatrix(const hkTransform* xf);
    void SetTranslationTransform(const LocalM128* src);
};
struct __declspec(align(16)) S_Object_Class
{
    void* first;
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
    void getVtablehkpCylinderShape(FinishingFlag arg);
};
int __cdecl hkpCylinderShape_hkpCylinderShape_getVtablehkpCylinderShape_EvaluateValue_00e00d70();
namespace N {
typedef ::__m128 LocalM128;
extern "C"
{
    N::LocalM128 _mm_load_ps(const float*);
    N::LocalM128 _mm_load_ss(const float*);
    N::LocalM128 _mm_set_ss(float);
    N::LocalM128 _mm_set1_ps(float);
    N::LocalM128 _mm_shuffle_ps(N::LocalM128, N::LocalM128, unsigned int);
    N::LocalM128 _mm_mul_ps(N::LocalM128, N::LocalM128);
    N::LocalM128 _mm_add_ps(N::LocalM128, N::LocalM128);
    N::LocalM128 _mm_add_ss(N::LocalM128, N::LocalM128);
using ::_mm_store_ps;
using ::_mm_cvtss_f32;
}
}
// Exe 0x00e11630: unit-local Vector4f view; declarations and layout are preserved.
struct __declspec(align(16)) BlkVector4fView
{
    float v[4];
    void addScaled(const N::LocalM128& scale, const BlkVector4fView& n)
    {
        N::_mm_store_ps(v, N::_mm_add_ps(N::_mm_mul_ps(N::_mm_shuffle_ps(scale, scale, 0), N::_mm_load_ps(n.v)),
                                         N::_mm_load_ps(v)));
    }
};
inline float maxScore(float a, float b)
{
    return a > b ? a : b;
}
inline N::LocalM128 scaleNormal(const BlkVector4fView& n, const N::LocalM128& s)
{
    return N::_mm_mul_ps(N::_mm_shuffle_ps(s, s, 0), N::_mm_load_ps(n.v));
}
struct Vertex
{
    Vertex* next;
    Vertex* prev;
    int unk08;
    int unk0c;
    BlkVector4fView position;
    BlkVector4fView normal;
    BlkVector4fView extra;
    int handle40;
    int handle44;
    Vertex() : handle40(-1), handle44(-1)
    {}
    void copy(const Vertex& a)
    {
        position = a.position;
        normal = a.normal;
        extra = a.extra;
        handle40 = a.handle40;
        handle44 = a.handle44;
    }
};
inline bool vertexLess(const Vertex* a, const Vertex* b)
{
    for (int i = 0; i < 3; ++i)
    {
        if (b->position.v[i] < a->position.v[i])
            return false;
        if (b->position.v[i] > a->position.v[i])
            return true;
    }
    return false;
}
struct VertexTriple
{
    Vertex* values[3];
    Vertex*& operator[](int n)
    {
        return values[n];
    }
    Vertex* const& operator[](int n) const
    {
        return values[n];
    }
};
struct EdgeTriple
{
    unsigned int values[3];
    unsigned int& operator[](int n)
    {
        return values[n];
    }
    const unsigned int& operator[](int n) const
    {
        return values[n];
    }
};
union __declspec(align(16)) EdgeQuad
{
    float v[4];
    unsigned int bits[4];
};
struct EdgeNode
{
    EdgeNode* next;
    EdgeNode* volatile prev;
    VertexTriple vertices;
    EdgeTriple edges;
    EdgeQuad normal;
    EdgeQuad extra;
    int unk40;
    EdgeNode()
    {}
    void copy(const EdgeNode& a)
    {
        vertices = a.vertices;
        edges = a.edges;
        normal = a.normal;
        extra.bits[0] = a.extra.bits[0];
        extra.bits[1] = a.extra.bits[1];
        extra.bits[2] = a.extra.bits[2];
        extra.bits[3] = a.extra.bits[3];
        unk40 = a.unk40;
    }
};
struct EdgeMesh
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
    EdgeNode* head;
    int count;
};
struct EdgeRef
{
    EdgeNode* node;
    int index;
    EdgeRef(EdgeNode* n, int i) : node(n), index(i)
    {}
    Vertex* first() const
    {
        return node->vertices[index];
    }
    Vertex* second() const
    {
        return node->vertices[(9 >> (index << 1)) & 3];
    }
};
struct EdgeAllocator;
template <class T> struct EdgeArray
{
    T* data;
    int size;
    int capacity;
    EdgeArray() : data(0), size(0), capacity(0x80000000)
    {}
    int getCapacity() const
    {
        return capacity & 0x3fffffff;
    }
    void grow(int elementSize);
};
struct EdgeAllocator
{
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void fc();
    virtual void release(void*, int);
    template <class T> void reserve(EdgeArray<T>& array, int needed, int elementSize);
    template <class T> void clear(EdgeArray<T>& array, int elementSize);
};
struct EdgeMemory
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    EdgeAllocator* allocator;
};
EdgeMemory* hkMemoryRouter_getInstance();
void hkArrayUtil__reserve(void*, void*, int, int);
void reserveMore(void*, void*, int);
float ComputeTetrahedronVolume6(EdgeNode*, int);
float ClampedAcos(float);
template <class T> inline void EdgeAllocator::reserve(EdgeArray<T>& array, int needed, int elementSize)
{
    int available = array.capacity & 0x3fffffff;
    if (available < needed)
    {
        int next = available * 2;
        if (needed >= next)
            next = needed;
        hkArrayUtil__reserve(this, &array, next, elementSize);
    }
}
template <class T> inline void EdgeArray<T>::grow(int elementSize)
{
    EdgeMemory* memory = hkMemoryRouter_getInstance();
    if (size == (capacity & 0x3fffffff))
        reserveMore(memory->allocator, this, elementSize);
}
template <class T> inline void EdgeAllocator::clear(EdgeArray<T>& array, int elementSize)
{
    array.size = 0;
    if ((array.capacity & 0x80000000) == 0)
        release(array.data, (array.capacity & 0x3fffffff) * elementSize);
    array.data = 0;
    array.capacity = 0x80000000;
}
struct PoolPage
{
    unsigned int storage[640];
    void* freeHead;
    int used;
};
struct EdgePool
{
    PoolPage** pages;
    int pageCount;
    int unk08;
    void* head;
    int size;
    int unk14;
    PoolPage* AllocateChainedSlotBlock();
    template <class T> T* allocate(const T& value)
    {
        PoolPage* page;
        if (!pageCount || !(page = pages[0])->freeHead)
            page = AllocateChainedSlotBlock();
        T* item = (T*)page->freeHead;
        page->freeHead = item->next;
        ++page->used;
        item->copy(value);
        item->prev = 0;
        item->next = (T*)head;
        if (head)
            ((T*)head)->prev = item;
        ++size;
        head = item;
        return item;
    }
};
struct PointerSlotArray
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    void* slots[1];
};
extern PointerSlotArray* edge_0126ebe8;
extern int g_uiBlankEdgeIndex;
extern int g_uiBlankEdgeInitFlags;
inline void registerEdge(EdgeNode* node, int tag)
{
    if (!(g_uiBlankEdgeInitFlags & 1))
    {
        g_uiBlankEdgeInitFlags |= 1;
        edge_0126ebe8 = 0;
        g_uiBlankEdgeIndex = 0;
    }
    node->edges[tag] = (unsigned int)edge_0126ebe8 + g_uiBlankEdgeIndex;
    if (edge_0126ebe8)
        edge_0126ebe8->slots[g_uiBlankEdgeIndex] = (void*)((unsigned int)node + tag);
}
struct EdgeProcessor
{
    int unk00;
    int unk04;
    EdgePool vertices;
    EdgePool edges;
    void UpdateTriangleNormal(EdgeNode*);
    void hkgpMesh_appendConcaveEdges(float minConcavity, float extrusion, const EdgeMesh* mesh);
};

#include "../../include/hkVector4.h"

// 0x00e11630 returns its result as a plain 16-byte value: the original stores it once through the hidden return
// pointer, which only a POD return type compiles to (the shared hkVector4 has a user copy assignment).
struct ComputeTriangleCentroid_Result
{
    LocalM128 m_vComponents;
};

struct ComputeTriangleCentroid_Vec
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    hkVector4 m_v10;
};

struct ComputeTriangleCentroid_Params
{
    int unk00;
    int unk04;
    ComputeTriangleCentroid_Vec* m_p08;
    ComputeTriangleCentroid_Vec* m_p0c;
    ComputeTriangleCentroid_Vec* m_p10;
};

extern float kFloat_0p333333;

// @fnv 0x00e11630
// src: GUESS 0x00e11630 (confidence: high)
ComputeTriangleCentroid_Result __stdcall ComputeTriangleCentroid(const ComputeTriangleCentroid_Params* p)
{
    ComputeTriangleCentroid_Result r;
    r.m_vComponents = _mm_add_ps(p->m_p0c->m_v10.m_vComponents, p->m_p08->m_v10.m_vComponents);
    r.m_vComponents = _mm_add_ps(r.m_vComponents, p->m_p10->m_v10.m_vComponents);
    LocalM128 k = _mm_load_ss(&kFloat_0p333333);
    k = _mm_shuffle_ps(k, k, 0);
    r.m_vComponents = _mm_mul_ps(r.m_vComponents, k);
    return r;
}
