#define FNV64_HKVECTOR4_OWN_SETADD4_consthkVector4_consthkVector4   // this unit defines its own form

// src/havok/common/internal/collide/tree/aabbtree/hkaabbtree_gs_nogs_variant.cpp - flag-variant unit created 2026-10-30 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHsc /Gy (unit src/havok/common/internal/collide/tree/aabbtree/hkaabbtree.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/havok/common/internal/collide/tree/aabbtree/hkaabbtree.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/build/20091222_000100_aianbecldeph/source/common/internal/collide/tree/aabbtree/hkaabbtree.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.
#include "../../../../../../../include/hkVector4.h"
#include "../../../../../../../include/hkMemoryRouter.h"
#include "../../../../../../../include/hkArray.h"

__forceinline void hkVector4::setAdd4(const hkVector4& a, const hkVector4& b) { m_vComponents = _mm_add_ps(a.m_vComponents, b.m_vComponents); }
__forceinline void hkVector4::setMin4(const hkVector4& a, const hkVector4& b) { m_vComponents = _mm_min_ps(a.m_vComponents, b.m_vComponents); }
__forceinline void hkVector4::setMax4(const hkVector4& a, const hkVector4& b) { m_vComponents = _mm_max_ps(a.m_vComponents, b.m_vComponents); }
__forceinline const float& hkVector4::operator()(int i) const { return m_vComponents.m128_f32[i]; }
__forceinline float& hkVector4::operator()(int i) { return m_vComponents.m128_f32[i]; }

struct ResetTreeFields_Class_00d9be20_2 {
    void ResetTreeFields();
};
struct clear_Class {
    int m0;
    int m4;
    int m8;
    int mc;
    int m10;
    int m14;
    int m18;
    int m1c;
    void clear_00d9be30();
};
struct ResetTreeFields_Class_00d9be20 {
    void __thiscall ResetTreeFields();
};
struct BaseRelease_Class {
    void __thiscall BaseRelease();
};
struct ResetTreeFields_Class {
    int m0;
    int m4;
    int m8;
    int mc;
    int m10;
    void ResetTreeFields();
};
// pdb: class Key, size 0x8, 2 members
struct Key {
    int m_sKeyName; // src: XBOX_RETAIL_PDB +0x0 (old: a)
    int m_pChildren; // src: XBOX_RETAIL_PDB +0x4 (old: b)
    Key& operator=(const Key& o) { m_sKeyName = o.m_sKeyName; m_pChildren = o.m_pChildren; m_sKeyName = o.m_sKeyName; return *this; }
};
struct Elem {
    hkVector4 v0;
    hkVector4 v1;
    Key k;
    int c;
    int d;
};
struct IntArray {
    int* m_data;
    int m_iElementCount;
    int& back() { return m_data[m_iElementCount - 1]; }
    void popBack() { m_iElementCount--; }
    int GetLogicalSize() const { return m_iElementCount; }
};
struct ElemPool {
    Elem* m_pElements;
    int m_pRayCursor;
    int m_unk08;
    IntArray m_freeArr;

    void Grow(int size, int rootNode, int rootIdx);
    int AllocElem(int a, int b, const Elem& e);
};
struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_int__NodeManager
{
    int base;
    int value;
    int unk08;
    int* items;
    int count;
    int hkAabbTree_struct_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_NodeManager_reserve(int size, int rootNode, int rootIdx);
    int* PopItem(int first, int second, int* output);
};
struct UnsignedShortArray { unsigned short* elements; unsigned int count; unsigned int capacity; };
void __cdecl ResizeAudioStream(void* mem, UnsignedShortArray* array, unsigned int sizeElem);
struct Owner { int unknown00, unknown04, unknown08; UnsignedShortArray buffer; hkMemoryRouter* hkMemoryRouter_getInstance(); unsigned short* AppendElement(unsigned short value); };
struct Allocator {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void Free(void* p, unsigned int bytes);
};
hkMemoryRouter* __cdecl hkMemoryRouter_getInstance();
void __cdecl hkArrayUtil__reserve(Allocator* mem, void** array, unsigned int numElem, unsigned int sizeElem);
struct AllocateRecords_Rec {
    int unk0; int unk4; int unk8; int unkc;
    unsigned short unk10; unsigned short unk12;
};
struct AllocateRecords_Words {
    unsigned short* m_data;
    int m_uiItemCount;
    unsigned int m_capFlags;
    void push(unsigned short v) {
        unsigned short* p = m_data + m_uiItemCount;
        for (int k = 0; k < 1; k++) p[k] = v;
        m_uiItemCount++;
    }
    __forceinline void refill(unsigned short newSize, int oldCount) {
        hkMemoryRouter* holder = hkMemoryRouter_getInstance();
        Allocator* alloc = reinterpret_cast<Allocator*>(holder->m_heap);

        unsigned int cap = m_capFlags & 0x3fffffffu;
        if ((int)cap < (int)newSize) {
            unsigned int nc = cap + cap;
            if ((int)newSize >= (int)nc) {
                nc = newSize;
            }
            hkArrayUtil__reserve(alloc, (void**)&m_data, nc, 2);
        }

        for (int i = (int)newSize - 1; i >= oldCount; --i) {
            push((unsigned short)i);
        }
    }
};
struct AllocateRecords_Class {
    AllocateRecords_Rec* m_data;
    int m_uiItemCount;
    unsigned int m_capFlags;
    AllocateRecords_Words m_free;

    void AllocateRecords(unsigned short newSize, AllocateRecords_Rec** out, unsigned short* idx);
};
struct Record20 { int field0,field4,field8,fieldC,field10; };
struct RecordPool {
    Record20* records;
    unsigned short type;
    unsigned short unk06;
    int unk08;
    unsigned short* available;
    int count;
    void __thiscall AllocateRecords(unsigned short typeCode, int first, int second);
    unsigned short __thiscall AddRecord(int first,int second,const Record20* item);
};
struct BoundsNode { unsigned short m00,m02,m04,m06,m08,m0A,m0C,m0E,m10,m12; };
struct GetEntryOffset_Class { BoundsNode* __thiscall GetEntryOffset(unsigned short key); };
struct UpdateBoundsNode_Class { int m00,m04,m08,m0C,m10,m14,m18; GetEntryOffset_Class m1c; void __thiscall UpdateBoundsNode(BoundsNode* a1,unsigned short a2,unsigned short a3); };
struct BuildTree_Heap
{
    virtual void unkVfn0();
    virtual void unkVfn1();
    virtual void unkVfn2();
    virtual void unkVfn3();
    virtual void ReturnMemory(void* p, int numBytes);
};
namespace fnvc_adapt { hkMemoryRouter& __cdecl hkMemoryRouter_getInstance(); }
void __cdecl hkArrayUtil__reserve(BuildTree_Heap& mem, void* array, int numElem, int sizeElem);
template <typename T>
struct BuildTree_Array
{
    T* m_data;
    int m_iElementCount;
    int m_iCapacityState;

    BuildTree_Array() : m_data(0), m_iElementCount(0), m_iCapacityState(0x80000000) {}
    ~BuildTree_Array() throw() { _clearAndDeallocate(*reinterpret_cast<BuildTree_Heap*>(fnvc_adapt::hkMemoryRouter_getInstance().GetAllocator())); }

    int getCapacity() const { return m_iCapacityState & 0x3fffffff; }
    T& operator[](int i) { return m_data[i]; }

    void _clearAndDeallocate(BuildTree_Heap& alloc) throw()
    {
        m_iElementCount = 0;
        if ((m_iCapacityState & 0x80000000) == 0)
        {
            alloc.ReturnMemory(m_data, getCapacity() * sizeof(T));
        }
        m_data = 0;
        m_iCapacityState = 0x80000000;
    }
    __forceinline void GrowArrayCapacity(BuildTree_Heap& alloc, int n)
    {
        const int capacity = getCapacity();
        if (capacity < n)
        {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil__reserve(alloc, this, newSize, sizeof(T));
        }
    }
    __forceinline void _setSize(BuildTree_Heap& alloc, int n)
    {
        GrowArrayCapacity(alloc, n);
        m_iElementCount = n;
    }
    void SetSizeAndGrow(int n) { _setSize(*reinterpret_cast<BuildTree_Heap*>(fnvc_adapt::hkMemoryRouter_getInstance().GetAllocator()), n); }
};
struct BuildTree_Aabb
{
    hkVector4 m_kMinimumCorner;
    hkVector4 m_kMaximumCorner;
};
struct BuildTree_Node
{
    BuildTree_Aabb m_kBounds;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    void setLeaf(int key)
    {
        m_20 = key;
        m_28 |= 0x80000000;
    }
};
struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_int__NodeManager_Pool
{
    void hkAabbTree_struct_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_NodeManager_reserve(int size, BuildTree_Node** rootNode, int* rootIdx);
    BuildTree_Node* PopItem(BuildTree_Node** root, int* a, int* b);
};
struct XGRAPHICS_VerNode_Tree
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    BuildTree_Node* m_pTreeNode;
    int m_14;
    int m_iNodeCount;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_int__NodeManager_Pool m_kNodePool;

    void BuildTreeFromAabbs(BuildTree_Aabb* aabbs, const int* keys, int n, BuildTree_Node* root, BuildTree_Array<int>& out, int depth);
    void MergeNode(BuildTree_Node* root, int a, int b);
    void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_checkConsistency(BuildTree_Node* root, int skipNode);
    void BuildTree(const BuildTree_Aabb* aabbs, const int* keys, int n, BuildTree_Array<int>& out) throw();
};
struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Node
{
    int unk00;
    int unk04;
    int unk08;
    unsigned short unk0C;
    unsigned short unk0E;
    unsigned short unk10;
    unsigned short unk12;
};
struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Resolver
{
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Node* GetEntryOffset(unsigned short index);
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Node* ResolveChild(unsigned short index);
};
struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_TrackedArray
{
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Node** elements;
    unsigned int count;
    int capacity;
};
struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Pool
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Resolver resolver;

    void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_checkConsistency(hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Node* root, int skipNode);
};
void __cdecl AppendElement();
void __cdecl Hkaabbtree_AppendElement_Thunk(int param_1, unsigned short param_2);
#include "fnv_asm_helpers.h"   // project x87 helpers (fnv_SinCos, fnv_FloatToInt), kept last so earlier code is unchanged
struct NodeD9C7 {
    char unk00[0x10];
    unsigned short m_usFlags;
};
class FreeListD9C7 {
public:
    void Hkaabbtree_AppendElement_Thunk(NodeD9C7* pkNode);
};
class hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short {
public:
    char unk00[0x10];
    NodeD9C7* m_pkTreeNode;
    short m_sValue;
    short unk16;
    int m_iArrayLength;
    FreeListD9C7 m_kFreeList;

    void hkAabbTree_struct_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_removeLeafInternal(NodeD9C7* pkNode, NodeD9C7** ppkOut);
    void hkAabbTree_struct_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_remove(NodeD9C7* leafIdx);
};
extern hkVector4 g_vZero_01267e30;
struct Range {
    unsigned int m_kPointA;
    unsigned int m_kPointB;
    unsigned int m_iThirdValue;
    Range() : m_kPointA(0), m_kPointB(0), m_iThirdValue(0x80000000u) {}
};
struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_int {
    virtual ~hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_int();
    unsigned int m10;
    unsigned int m14;
    unsigned int m18;
    Range m1c;
    Range m28;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    hkVector4 m40;
    hkVector4 m50;
    hkVector4 m60;
    hkVector4 m70;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_unsigned_int();
};
struct Handle_d9c4 {
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24;
    int m_pOwnerObject;
    int unk2C;
    Handle_d9c4() { m_pOwnerObject = 0; }
};
struct HandlePool_d9c4 {
    hkArray<Handle_d9c4> m_handles;
    hkArray<int> m_kFreeListEntries;
    void hkAabbTree_struct_hkAabbTreeData_hkAabbTreeAabb_unsigned_int_NodeManager_reserve(int size, Handle_d9c4** rootNode, const int* rootIdx);
};

extern "C" __m128 _mm_add_ps(__m128, __m128);
extern "C" __m128 _mm_mul_ps(__m128, __m128);
extern "C" __m128 _mm_min_ps(__m128, __m128);
extern "C" __m128 _mm_max_ps(__m128, __m128);

extern const __m128 g_aabbQuantMax;

struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Aabb {
    hkVector4 m_kMinimumCorner;
    hkVector4 m_kMaximumCorner;
};

struct __declspec(align(16)) hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_AabbUint32 {
    unsigned int m_kMinimumCorner[3];
    unsigned char m_expansionMin0, m_expansionMin1, m_expansionMin2;
    unsigned char m_ucExpansionShift;
    unsigned int m_kMaximumCorner[3];
    unsigned char m_expansionMax0, m_expansionMax1, m_expansionMax2;
    unsigned char m_expansionMaxXYZ;
};

__forceinline void add_convertToUint32WithClip(const hkVector4& in, const hkVector4& offset, const hkVector4& scale, const hkVector4& minv, const hkVector4& maxv, unsigned int* out)
{
    hkVector4 x;
    x.setAdd4(in, offset);
    x.mul4(scale);
    x.setMin4(x, maxv);
    x.setMax4(x, minv);

    out[0] = static_cast<unsigned int>(fnv_FloatToInt(x(0)));
    out[1] = static_cast<unsigned int>(fnv_FloatToInt(x(1)));
    out[2] = static_cast<unsigned int>(fnv_FloatToInt(x(2)));
    out[3] = static_cast<unsigned int>(fnv_FloatToInt(x(3)));
}

__forceinline void add_convertAabbToUint32(const hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Aabb& aabb, const hkVector4& offsetLow, const hkVector4& offsetHigh, const hkVector4& scale, hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_AabbUint32& aabbOut)
{
    hkVector4 maxVal; maxVal.m_vComponents = g_aabbQuantMax;
    add_convertToUint32WithClip(aabb.m_kMinimumCorner, offsetLow, scale, g_vZero_01267e30, maxVal, aabbOut.m_kMinimumCorner);
    add_convertToUint32WithClip(aabb.m_kMaximumCorner, offsetHigh, scale, g_vZero_01267e30, maxVal, aabbOut.m_kMaximumCorner);
}

struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_TreeAabb16 {
    unsigned short m_max0, m_max1, m_max2;
    unsigned short m_min0, m_min1, m_min2;
    static __forceinline void convertAabbToTreeSpace(const hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_AabbUint32& volumeIn, hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_TreeAabb16& volumeOut)
    {
        volumeOut.m_max0 = (unsigned short)(volumeIn.m_kMaximumCorner[0] >> 15);
        volumeOut.m_min0 = (unsigned short)(volumeIn.m_kMinimumCorner[0] >> 15);
        volumeOut.m_max1 = (unsigned short)(volumeIn.m_kMaximumCorner[1] >> 15);
        volumeOut.m_min1 = (unsigned short)(volumeIn.m_kMinimumCorner[1] >> 15);
        volumeOut.m_max2 = (unsigned short)(volumeIn.m_kMaximumCorner[2] >> 15);
        volumeOut.m_min2 = (unsigned short)(volumeIn.m_kMinimumCorner[2] >> 15);
    }
    static __forceinline void convertAabbToTreeSpace(const hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Aabb& volume, const hkVector4& bitOffsetLow, const hkVector4& bitOffsetHigh, const hkVector4& bitScale, hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_TreeAabb16& volumeOut)
    {
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_AabbUint32 qAabb;
        add_convertAabbToUint32(volume, bitOffsetLow, bitOffsetHigh, bitScale, qAabb);
        convertAabbToTreeSpace(qAabb, volumeOut);
    }
};

struct add_Node {
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_TreeAabb16 m_iBufferSize;
    union {
        struct { unsigned short m_childIdx0, m_childIdx1; } m_kChildIndices;
        struct { void* m_ulUserData; } m_kLeafData;
    };
    unsigned short m_usNodeValue;
    unsigned short m_iSkipNodeIndex;
    add_Node() : m_usNodeValue(0) {}
    void setSkipNodeIdx(unsigned short idx) { m_iSkipNodeIndex = idx; }
    void setParentNodeIdx(unsigned short idx) { m_usNodeValue = idx | (m_usNodeValue & 0x8000); }
    void setLeafData(void* userData) { m_kLeafData.m_ulUserData = userData; m_usNodeValue |= 0x8000; }
};

struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_NodeManager {
    unsigned short AddRecord(add_Node*& rootNode, unsigned short& rootIdx, add_Node& node);
    add_Node* PopGlyphRecord(add_Node*& rootNode, unsigned short& rootIdx, unsigned short& newNodeIdx);
    add_Node* GetEntryOffset(unsigned short idx);
};

struct hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_AabbTree {
    void* vtbl;
    unsigned int unk04, unk08, unk0c;
    add_Node* m_pAabbRootNode;
    unsigned short m_usManagerValue;
    int m_iNodeCount;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_NodeManager m_kNodeManager;
    unsigned int unk20, unk24, unk28, unk2c;
    unsigned int unk30, unk34, unk38, unk3c;
    hkVector4 m_kAabbMin;
    hkVector4 m_kAabbMaximum;
    hkVector4 m_kAabbScale;
    void InsertCompactLeafNode(unsigned short insertPointIdx, unsigned short newLeafIdx, unsigned short scratchNodeIdx);
    unsigned short hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_add(const hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Aabb& aabb, void* userData);
};

// @fnv 0x00d9c610
// src: XBOX_RETAIL_PDB 0x00d9c610
// pdb: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::add | hkAabbTree.obj | retail, object-file gap fill, high
// pdb params: aabb, userData
// pdb locals: leaf, newInternalNodeIdx
unsigned short hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_AabbTree::hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_add(const hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_Aabb& aabb, void* userData)
{
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_AabbUint32 qAabb;
    add_convertAabbToUint32(aabb, m_kAabbMin, m_kAabbMaximum, m_kAabbScale, qAabb);
    unsigned short leafIdx;
    {
        add_Node node;
        hkAabbTree_hkAabbTreeData_hkAabbTreeAabb16_unsigned_short_TreeAabb16::convertAabbToTreeSpace(qAabb, node.m_iBufferSize);
        node.setLeafData(userData);
        leafIdx = m_kNodeManager.AddRecord(m_pAabbRootNode, m_usManagerValue, node);
    }
    if (m_usManagerValue == 0x7fff)
    {
        add_Node* n = m_kNodeManager.GetEntryOffset(leafIdx);
        n->setParentNodeIdx(0x7fff);
        n->setSkipNodeIdx(0x7fff);
        m_pAabbRootNode = n;
        m_usManagerValue = leafIdx;
    }
    else
    {
        unsigned short scratchNodeIdx;
        m_kNodeManager.PopGlyphRecord(m_pAabbRootNode, m_usManagerValue, scratchNodeIdx);
        InsertCompactLeafNode(m_usManagerValue, leafIdx, scratchNodeIdx);
    }
    m_iNodeCount++;
    return leafIdx;
}
