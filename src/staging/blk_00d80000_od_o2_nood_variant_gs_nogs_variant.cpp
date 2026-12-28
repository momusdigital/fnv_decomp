#include <xmmintrin.h>
typedef ::__m128 LocalM128;
#include "../../include/hkArray.h"

// src/staging/blk_00d80000_od_o2_nood_variant_gs_nogs_variant.cpp - flag-variant unit created 2026-10-30 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS- /EHsc /Gy (unit src/staging/blk_00d80000_od_o2_nood_variant.cpp lists /MT /O2 /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

// src/staging/blk_00d80000_od_o2_nood_variant.cpp - flag-variant unit created 2026-10-24 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /O2 /GS /EHsc /Gy (unit src/staging/blk_00d80000_od.cpp lists /MT /Od /Oy- /GS /EHsc /Gy). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.
// src/staging/blk_00d80000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.
#include "../../include/layout_support.h"
typedef ::__m128 LocalM128;
struct BaseD85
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
    BaseD85& Assign(const BaseD85& o);
};
struct ObjD85 : BaseD85
{
    short unk90;
    char unk92;
    short unk94;
    short unk96;
    LocalM128 unka0;
    LocalM128 unkb0;
    LocalM128 unkc0;
    int unkd0;
    int unkd4;
    int unkd8;
    int unkdc;
    int unke0;
    int unke4;
    int unke8;
    int unkec;
    int unkf0;
    int unkf4;
    int unkf8;
    int unkfc;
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
    ObjD85& CopyRagdollAtoms(const ObjD85& o);
};
struct __declspec(align(16)) StandinClass
{
    unsigned short unk00;
    LocalM128 value10;
    LocalM128 value20;
    LocalM128 value30;
    LocalM128 value40;
    LocalM128 value50;
    LocalM128 value60;
    LocalM128 value70;
    LocalM128 value80;
    StandinClass& Assign(const StandinClass* source);
};

struct __declspec(align(16)) S_Array_ClearAndRelease_ProjectedEntry
{
    unsigned short m_kMinimumCorner[3];
    unsigned short m_usFirstVectorPadding;
    unsigned short m_kMaximumCorner[3];
    unsigned short m_usSecondVectorPadding;
    __forceinline void operator=(const S_Array_ClearAndRelease_ProjectedEntry& other)
    {
        *(LocalM128*)this = *(const LocalM128*)&other;
    }
    __forceinline void reset()
    {
        m_kMinimumCorner[0] = m_kMinimumCorner[1] = m_kMinimumCorner[2] = 0;
        m_kMaximumCorner[0] = m_kMaximumCorner[1] = m_kMaximumCorner[2] = 0xffff;
    }
};

struct S_Array_ClearAndRelease_Allocator
{
    virtual ~S_Array_ClearAndRelease_Allocator();
    virtual void* AllocateMemoryBlock(int numBytes);
    virtual void ReleaseBlock(void* p, int numBytes);
    virtual void* AllocateBufferWithSize(int& reqNumBytesInOut);
    virtual void ReturnMemory(void* p, int numBytes);
    template <typename T> __forceinline T* _bufAlloc(int& reqNumInOut)
    {
        const int SIZE_ELEM = sizeof(T);
        int n = reqNumInOut * SIZE_ELEM;
        void* p = AllocateBufferWithSize(n);
        reqNumInOut = n / SIZE_ELEM;
        return static_cast<T*>(p);
    }
    template <typename T> __forceinline void _bufFree(void* p, int numElem)
    {
        const int SIZE_ELEM = sizeof(T);
        ReturnMemory(p, numElem * SIZE_ELEM);
    }
};

struct S_Array_ClearAndRelease_Router
{
    void* m_stackCur;
    void* m_stackEnd;
    void* m_stackBase;
    S_Array_ClearAndRelease_Allocator* m_pTemp;
    S_Array_ClearAndRelease_Allocator* m_pStreamAllocator;
    __forceinline S_Array_ClearAndRelease_Allocator& heap()
    {
        return *m_pStreamAllocator;
    }
};
S_Array_ClearAndRelease_Router* __cdecl hkMemoryRouter_getInstance();

struct S_Array_ClearAndRelease_HeapAllocator
{
    __forceinline S_Array_ClearAndRelease_Allocator& get(const void*)
    {
        return hkMemoryRouter_getInstance()->heap();
    }
};

template <class T>
static __forceinline void S_Array_ClearAndRelease_Array_clear(hkArrayBase<T>& self);

template <class T>
static __forceinline void S_Array_ClearAndRelease_Array_ClearAndRelease(hkArrayBase<T>& self);

template <class T>
static __forceinline void S_Array_ClearAndRelease_Array_init(hkArrayBase<T>& self, int n);

template <class T>
static __forceinline void S_Array_ClearAndRelease_Array_clear(hkArrayBase<T>& self)
{
        self.m_iElementCount = 0;
    }

template <class T>
static __forceinline void S_Array_ClearAndRelease_Array_ClearAndRelease(hkArrayBase<T>& self)
{
        S_Array_ClearAndRelease_Allocator& alloc = S_Array_ClearAndRelease_HeapAllocator().get((&self));
        S_Array_ClearAndRelease_Array_clear(self);
        if ((self.m_iCapacityState & hkArrayBase<T>::DONT_DEALLOCATE_FLAG) == 0)
            alloc._bufFree<T>(self.m_data, self.getCapacity());
        self.m_data = 0;
        self.m_iCapacityState = hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
    }

template <class T>
static __forceinline void S_Array_ClearAndRelease_Array_init(hkArrayBase<T>& self, int n)
{
self.m_data = 0;
self.m_iElementCount = 0;
self.m_iCapacityState = hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        S_Array_ClearAndRelease_Allocator& a = S_Array_ClearAndRelease_HeapAllocator().get((&self));
        T* p = n ? a._bufAlloc<T>(n) : 0;
        int cap = n ? n : hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        self.setOwnedData(p, n, cap);
    }

struct S_Array_ClearAndRelease_ArrayPolicy
{
    template <class T>
    static __forceinline void destroy(hkArrayBase<T>& self) { }
    template <class T>
    static __forceinline void init(hkArrayBase<T>& self, int n) { S_Array_ClearAndRelease_Array_init(self, n); }
};

struct S_Array_ClearAndRelease_Node
{
    unsigned int m_word0, m_word1;
};

struct S_Array_ClearAndRelease_KdTree
{
    hkArray<S_Array_ClearAndRelease_Node, S_Array_ClearAndRelease_ArrayPolicy> m_kNodeCollection;
    int m_iNumNodes;
    int m_iNumPrimitives;
    int m_iNumProjectedEntries;
    int m_iNumReservedEmptyNodes;
    hkArray<S_Array_ClearAndRelease_ProjectedEntry, S_Array_ClearAndRelease_ArrayPolicy> m_kProjectedEntries;
    __forceinline hkArray<S_Array_ClearAndRelease_Node, S_Array_ClearAndRelease_ArrayPolicy>& getNodes()
    {
        return m_kNodeCollection;
    }
    __forceinline S_Array_ClearAndRelease_Node* getRoot()
    {
        return m_kNodeCollection.begin();
    }
    __forceinline int getNumReservedEmptyNodes() const
    {
        return m_iNumReservedEmptyNodes;
    }
    __forceinline S_Array_ClearAndRelease_ProjectedEntry* getProjectedEntries()
    {
        return m_kProjectedEntries.begin();
    }
};

struct S_Array_ClearAndRelease_Mediator
{
    virtual ~S_Array_ClearAndRelease_Mediator();
    virtual void reserved1();
    virtual void reserved2();
    virtual int GetNumEntries() const = 0;
};

struct S_Array_ClearAndRelease_WorkingSet
{
    S_Array_ClearAndRelease_ProjectedEntry* m_pProjectedEntryBegin;
    S_Array_ClearAndRelease_ProjectedEntry* m_pProjectedEntryEnd;
};

struct S_Array_ClearAndRelease_TreeStream
{
    S_Array_ClearAndRelease_Node* m_pTreeNode;
};

extern const LocalM128 g_mixMask;

struct S_Array_ClearAndRelease_Comparison
{
    LocalM128 m_uiMask;
    __forceinline void setXYZ()
    {
        m_uiMask = g_mixMask;
    }
};

struct S_Array_ClearAndRelease_SparseWriter
{
    enum
    {
        BUFFER_SIZE = 16
    };
    LocalM128 m_kVectorBuffer[BUFFER_SIZE];
    int m_uiEdgeIndex;
    void Start_Class();  // constructor
    void hkKdTreeBuilderSparseWriter_flush();  // flush, from the inline destructor
};

struct S_Array_ClearAndRelease_BuildRecursiveInput
{
    S_Array_ClearAndRelease_WorkingSet* m_pWorkingSet;
    int m_iFirstInputValue;
    int m_iSecondInputValue;
    int m_iThirdValue;
    int m_iFourthInputValue;
    S_Array_ClearAndRelease_ProjectedEntry m_kBounds;
    S_Array_ClearAndRelease_SparseWriter* m_pStreamWriter;
    S_Array_ClearAndRelease_Comparison m_kComparison;
    __forceinline S_Array_ClearAndRelease_BuildRecursiveInput() : m_iSecondInputValue(-1)
    {
        m_kComparison.setXYZ();
    }
};

void __cdecl FillAabbArray(S_Array_ClearAndRelease_Mediator*, int, int, S_Array_ClearAndRelease_ProjectedEntry*);
void __cdecl hkKdTreeBuildingUtils_buildTree(S_Array_ClearAndRelease_WorkingSet&, S_Array_ClearAndRelease_Node*, S_Array_ClearAndRelease_ProjectedEntry*, int, int, int, int&);
void __cdecl PartitionKdTreePrimitives(const S_Array_ClearAndRelease_WorkingSet&, S_Array_ClearAndRelease_Node*, int, int, S_Array_ClearAndRelease_BuildRecursiveInput*, int*,
                          S_Array_ClearAndRelease_ProjectedEntry&);
int __cdecl hkKdTreeBuilder_hkKdTreeProjectedEntry_const_hkKdTreeProjectedEntry_restrict_0_buildTreeRecursive(const S_Array_ClearAndRelease_BuildRecursiveInput&, S_Array_ClearAndRelease_TreeStream*, S_Array_ClearAndRelease_ProjectedEntry*, int*,
                         int*);
void __cdecl hkKdTreeBuildingUtils_completeDistributedBuild(S_Array_ClearAndRelease_KdTree*, int, int*, int*);

// @fnv 0x00d9db60
// src: GUESS 0x00d9db60 (confidence: low)
void __cdecl S_Array_ClearAndRelease(S_Array_ClearAndRelease_Mediator& mediator, S_Array_ClearAndRelease_KdTree* tree)
{
    S_Array_ClearAndRelease_Node* root = tree->getRoot();

    hkArray<S_Array_ClearAndRelease_ProjectedEntry, S_Array_ClearAndRelease_ArrayPolicy> entriesA(mediator.GetNumEntries());
    hkArray<S_Array_ClearAndRelease_ProjectedEntry, S_Array_ClearAndRelease_ArrayPolicy> entriesB(mediator.GetNumEntries());

    S_Array_ClearAndRelease_WorkingSet buffers;
    buffers.m_pProjectedEntryBegin = entriesA.begin();
    buffers.m_pProjectedEntryEnd = entriesB.begin();

    FillAabbArray(&mediator, 0, mediator.GetNumEntries(), entriesA.begin());

    S_Array_ClearAndRelease_ProjectedEntry rootBounds;
    rootBounds.reset();

    if (mediator.GetNumEntries() < 8)
    {
        int numReservedEmptyNodes = tree->getNumReservedEmptyNodes();
        hkKdTreeBuildingUtils_buildTree(buffers, tree->m_kNodeCollection.begin(), tree->getProjectedEntries(),
                    tree->m_kNodeCollection.GetLogicalSize(), mediator.GetNumEntries(), numReservedEmptyNodes,
                    tree->m_iNumNodes);
        S_Array_ClearAndRelease_Array_ClearAndRelease(entriesB);
        S_Array_ClearAndRelease_Array_ClearAndRelease(entriesA);
        return;
    }

    S_Array_ClearAndRelease_BuildRecursiveInput subTreeInputs[4];
    S_Array_ClearAndRelease_WorkingSet subTreeBuffers[4];
    subTreeInputs[0].m_pWorkingSet = &subTreeBuffers[0];
    subTreeInputs[1].m_pWorkingSet = &subTreeBuffers[1];
    subTreeInputs[2].m_pWorkingSet = &subTreeBuffers[2];
    subTreeInputs[3].m_pWorkingSet = &subTreeBuffers[3];

    int numPrimitivesPerSubTree[4];
    PartitionKdTreePrimitives(buffers, root, tree->m_kNodeCollection.GetLogicalSize(), mediator.GetNumEntries(), subTreeInputs,
                 numPrimitivesPerSubTree, rootBounds);

    int numReservedEmptyNodes = tree->getNumReservedEmptyNodes();
    int emptyNodesPerSubTree[4];
    emptyNodesPerSubTree[0] = numReservedEmptyNodes / 4;
    emptyNodesPerSubTree[1] = numReservedEmptyNodes / 4;
    emptyNodesPerSubTree[2] = numReservedEmptyNodes / 4;
    emptyNodesPerSubTree[3] =
        numReservedEmptyNodes - emptyNodesPerSubTree[0] - emptyNodesPerSubTree[1] - emptyNodesPerSubTree[2];

    int currentNodeIdx = 8;
    int subTreeDepths[4];
    for (int i = 0; i < 4; i++)
    {
        S_Array_ClearAndRelease_WorkingSet ws;
        ws.m_pProjectedEntryBegin = subTreeInputs[i].m_pWorkingSet->m_pProjectedEntryBegin;
        ws.m_pProjectedEntryEnd = subTreeInputs[i].m_pWorkingSet->m_pProjectedEntryEnd;

        S_Array_ClearAndRelease_BuildRecursiveInput input;
        input.m_pWorkingSet = &ws;
        input.m_iFirstInputValue = subTreeInputs[i].m_iFirstInputValue;
        input.m_iThirdValue = subTreeInputs[i].m_iThirdValue;
        input.m_iFourthInputValue = subTreeInputs[i].m_iFourthInputValue;
        input.m_kBounds = subTreeInputs[i].m_kBounds;
        input.m_iSecondInputValue = tree->m_kNodeCollection.GetLogicalSize();

        S_Array_ClearAndRelease_SparseWriter writer;
        writer.Start_Class();
        input.m_pStreamWriter = &writer;

        int depth = 1;
        S_Array_ClearAndRelease_TreeStream stream;
        stream.m_pTreeNode = root + currentNodeIdx;
        numPrimitivesPerSubTree[i] += emptyNodesPerSubTree[i] + (emptyNodesPerSubTree[i] & 1);
        currentNodeIdx += numPrimitivesPerSubTree[i];

        subTreeDepths[i] = hkKdTreeBuilder_hkKdTreeProjectedEntry_const_hkKdTreeProjectedEntry_restrict_0_buildTreeRecursive(input, &stream, tree->getProjectedEntries(), &depth, &emptyNodesPerSubTree[i]);
        subTreeDepths[i] += 2;
        writer.hkKdTreeBuilderSparseWriter_flush();
    }

    hkKdTreeBuildingUtils_completeDistributedBuild(tree, mediator.GetNumEntries(), subTreeDepths, numPrimitivesPerSubTree);
    S_Array_ClearAndRelease_Array_ClearAndRelease(entriesB);
    S_Array_ClearAndRelease_Array_ClearAndRelease(entriesA);
}


template <class T, class A> __forceinline hkArray<T, A>::~hkArray()
{
    __if_exists(A::destroy) { A::destroy(*this); }
    __if_not_exists(A::destroy) { clearAndDeallocate(); }
}

template <class T, class A> __forceinline hkArray<T, A>::hkArray(int n)
{
    A::init(*this, n);
}
