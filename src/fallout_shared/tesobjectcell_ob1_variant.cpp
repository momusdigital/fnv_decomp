#include "../../include/NiTListItem.h"
#include "../../include/NiTPointerListBase.h"
#include "../../include/NiTListItem.h"

// src/fallout_shared/tesobjectcell_ob1_variant.cpp - flag-variant unit created 2026-10-27 by flag_proofs.py: contributor code for these functions matched byte for
// byte only under /MT /Od /Oy- /GS /EHsc /Gy /GF /Ob1 (unit src/fallout_shared/tesobjectcell.cpp lists /MT /Od /Oy- /GS /EHsc /Gy /GF). Declarations copied from that unit's skeleton; move the functions
// to their real unit once identified.

#include "tesobjectcell_packet.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiRefObject.h"
void __cdecl operator delete(void* pointer);
const char kTESObjectCELLCellRefLockEnter[] = "TESObjectCELL::CellRefLockEnter()";
unsigned int TESTerrainLODManager_GetGrassNode();
NiAVObject* TESMain_GetWeatherRoot();

extern double kDouble_1em06;
float __cdecl NiAbs_00408820(float);
double __cdecl fabs_00ec6cde(double);
double __cdecl Cosine(double);

inline double NiAbs(float fValue)
{
    return (float)fabs_00ec6cde(fValue);
}
inline float NiFunc(float fValue)
{
    return (float)Cosine(fValue);
}

__forceinline double AbsRef(const float& value)
{
    return (float)fabs_00ec6cde(value);
}
__forceinline float ComputeAbs(const float& y)
{
    float arg1 = y;
    float context = AbsRef(arg1);
    return context;
}

inline void NiPoint3::Set(float fX, float fY, float fZ)
{
    x = fX;
    y = fY;
    z = fZ;
}

inline NiPoint3 NiPoint3::operator-(const NiPoint3& b) const
{
    NiPoint3 result;
    result.x = x - b.x;
    result.y = y - b.y;
    result.z = z - b.z;
    return result;
}

struct NiMatrix3_View
{
    void MakeZero();
};
struct NiMatrix3_M : NiMatrix3_View
{
    union
    {
        struct
        {
            float m00, m01, m02, m10, m11, m12, m20, m21, m22;
        };
        float entry[3][3];
    };
    bool NiMatrix3_Inverse(NiMatrix3_M*);
    NiMatrix3_M Inverse()
    {
        NiMatrix3_M inverse;
        if (!NiMatrix3_Inverse(&inverse))
            inverse.MakeZero();
        return inverse;
    }
    NiPoint3 Transform_004b4500(const NiPoint3* p)
    {
        NiPoint3 result;
        result.x = m00 * p->x + m01 * p->y + m02 * p->z;
        result.y = m10 * p->x + m11 * p->y + m12 * p->z;
        result.z = m20 * p->x + m21 * p->y + m22 * p->z;
        return result;
    }
};
struct SphereInput : NiPoint3
{
    float radius;
};
struct BoxInput
{
    unsigned int kind;
    unsigned int flags;
    NiPoint3 center;
    float halfWidth;
    float halfDepth;
    NiMatrix3_M rotation;
    unsigned char BSOcclusionPlane_TestIntersection(const SphereInput* aBound);
};

// @fnv 0x00c34890
// src: XBOX_RETAIL_PDB 0x00c34890
// pdb: BSOcclusionPlane::TestIntersection | BSOcclusionPlane.obj | retail, upstream name already matches, high
// pdb params: aBound
// pdb locals: kvect, kboundcenter, fradius, kinv, frad
unsigned char BoxInput::BSOcclusionPlane_TestIntersection(const SphereInput* aBound)
{
    float halfA;
    NiMatrix3_M rotationB = rotation.Inverse();
    NiPoint3 point7 = rotationB.Transform_004b4500(&(*aBound - center));
    NiPoint3 bound;
    float radius6;
    {
        point7.x = NiAbs(point7.x);
        point7.y = NiAbs(point7.y);
        point7.z = NiAbs(point7.z);
        radius6 = aBound->radius;
        bound.Set(point7.x - radius6, point7.y - radius6, point7.z - radius6);
    }
    if (!(bound.x <= halfWidth) || !(bound.z <= halfDepth) || !(bound.y <= 0.0))
        return false;
    halfA = radius6 * NiFunc(ComputeAbs(bound.y) / radius6);
    return (point7.x - halfA <= halfWidth && point7.y - halfA <= halfDepth) ? 1 : 0;
}

extern int(__stdcall* g_pfnInterlockedIncrement)(void*);
extern int(__stdcall* LocalDecrement_00fdf1c4)(void*);

inline void NiRefObject::IncRefCount()
{
    g_pfnInterlockedIncrement(&m_uiRefCount);
}

inline void NiRefObject::DecRefCount()
{
    if (!LocalDecrement_00fdf1c4(&m_uiRefCount))
        DeleteThis();
}

// Unit-local smart pointer and list shapes of the 0x00c5bfb0 cell reference list (NiPointer/NiTPointerList layout).
template <class T> struct CellRefPointer
{
    T* m_pObject;
    CellRefPointer(T* pObject = 0)
    {
        m_pObject = pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    CellRefPointer(const CellRefPointer& ptr)
    {
        m_pObject = ptr.m_pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~CellRefPointer()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }
    CellRefPointer& Reset_Class_0066b0d0(T* pObject);
};



typedef NiTListItem<CellRefPointer<NiRefObject> > CellRefItem;

struct CellRefAllocator
{

    void NiTPointerAllocator_unsigned_int_Deallocate(CellRefItem* pkItem);
};

typedef NiTPointerListBase<CellRefAllocator, CellRefPointer<NiRefObject> > CellRefPointerList;
template <> inline void NiTPointerListBase<CellRefAllocator, CellRefPointer<NiRefObject> >::DeleteItem(NiTListItem<CellRefPointer<NiRefObject> >* pkItem)
{
        int unused[5];  // compiled-out debug locals of the inlined helper
        pkItem->m_element.Reset_Class_0066b0d0(0);
        m_kItemCount.NiTPointerAllocator_unsigned_int_Deallocate(pkItem);
        m_kItemCount.m_uiCount--;
    }

// @fnv 0x00c5bfb0
template <> CellRefPointer<NiRefObject> NiTPointerListBase<CellRefAllocator, CellRefPointer<NiRefObject> >::RemovePos(void*& kPos)
{
    CellRefItem* pkNode = (CellRefItem*)kPos;
    if (pkNode == m_pkHead)
    {
        kPos = pkNode->m_pkNext;
        return RemoveHead();
    }
    if (pkNode == m_pkTail)
    {
        kPos = 0;
        return RemoveTail();
    }
    CellRefItem* pkPrev = pkNode->m_pkPrev;
    CellRefItem* pkNext = pkNode->m_pkNext;
    kPos = pkNext;
    if (pkPrev)
        pkPrev->m_pkNext = pkNext;
    if (pkNext)
        pkNext->m_pkPrev = pkPrev;
    CellRefPointer<NiRefObject> element = pkNode->m_element;
    DeleteItem(pkNode);
    return element;
}

#include <windows.h>

extern CRITICAL_SECTION g_kAlwaysRenderChildLock;

template <class T> class SmartPtr5b
{
  public:
    T* m_pObject;

    SmartPtr5b(T* pObject = 0)
    {
        m_pObject = pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    ~SmartPtr5b()
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
    }

    SmartPtr5b& Assign(const SmartPtr5b& rhs)
    {
        if (m_pObject != rhs.m_pObject)
        {
            if (m_pObject != 0)
                m_pObject->DecRefCount();
            m_pObject = rhs.m_pObject;
            if (m_pObject != 0)
                m_pObject->IncRefCount();
        }
        return *this;
    }
};

struct ListItem5b
{
    ListItem5b* m_pNext;
    ListItem5b* m_pListObject;
    SmartPtr5b<NiRefObject> m_element;
};

struct Alloc5b
{
    ListItem5b* NiGeometry_AddProperty();
};

struct List5b
{
    ListItem5b* m_pHead;
    ListItem5b* m_pTail;
    Alloc5b m_kItemCount;

    ListItem5b* GetHeadPos() const
    {
        return m_pHead;
    }
    NiRefObject* GetNext(ListItem5b*& pos) const
    {
        NiRefObject* const& e = pos->m_element.m_pObject;
        pos = pos->m_pNext;
        return e;
    }

    void NiTListBase_AddNodeTail(ListItem5b*);

    void AddHead(const SmartPtr5b<NiRefObject>& element)
    {
        ListItem5b* pkNode = m_kItemCount.NiGeometry_AddProperty();
        pkNode->m_element.Assign(element);
        NiTListBase_AddNodeTail(pkNode);
    }

    SmartPtr5b<NiRefObject> RemovePos(ListItem5b*& pos);
};

struct Owner5b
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
    List5b m_list50;
    List5b m_list5c;
    void BSPortalGraph_AttachAlwaysRenderChild(NiRefObject* pkChild);
};

// @fnv 0x00c5b1c0
// src: XBOX_RETAIL_PDB 0x00c5b1c0
// pdb: BSPortalGraph::AttachAlwaysRenderChild | BSPortalGraph.obj | retail, upstream name already matches, high
// pdb params: pkChild
// pdb locals: kaditer, pdobj, kprev, pobj
void Owner5b::BSPortalGraph_AttachAlwaysRenderChild(NiRefObject* pkChild)
{
    if (!pkChild)
        return;
    EnterCriticalSection(&g_kAlwaysRenderChildLock);
    ListItem5b* pos = m_list50.GetHeadPos();
    while (pos)
    {
        NiRefObject* cur = m_list50.GetNext(pos);
        if (cur == pkChild)
            break;
    }
    if (!pos)
    {
        m_list50.AddHead(pkChild);
        pos = m_list5c.GetHeadPos();
        while (pos)
        {
            ListItem5b* saved2 = pos;
            NiRefObject* cur = m_list5c.GetNext(pos);
            if (cur == pkChild)
            {
                m_list5c.RemovePos(saved2);
            }
        }
    }
    LeaveCriticalSection(&g_kAlwaysRenderChildLock);
}

namespace fnv_DetachAlwaysRenderChild {
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

template <class T> class CellRefPointer
{
  public:
    T* m_p;
    inline CellRefPointer(T* p = 0) : m_p(p)
    {
        if (m_p)
            m_p->IncRefCount();
    }
    inline ~CellRefPointer()
    {
        if (m_p)
            m_p->DecRefCount();
    }
    inline operator T*() const
    {
        return m_p;
    }
    inline CellRefPointer& operator=(const CellRefPointer& o)
    {
        if (m_p != o.m_p)
        {
            if (m_p)
                m_p->DecRefCount();
            m_p = o.m_p;
            if (m_p)
                m_p->IncRefCount();
        }
        return *this;
    }
};

struct ItemNode
{
    ItemNode* next;
    ItemNode* prev;
    CellRefPointer<NiRefObject> item;
};

struct NodePool
{
    ItemNode* NiGeometry_AddProperty();
};

struct ItemList
{
    int unk00;
    int unk04;
    NodePool pool;
    void NiTListBase_AddNodeTail(ItemNode* node);
    inline void AddTail(const CellRefPointer<NiRefObject>& ref)
    {
        ItemNode* pNode = pool.NiGeometry_AddProperty();
        pNode->item = ref;
        NiTListBase_AddNodeTail(pNode);
    }
};

struct PendingList
{
    ItemNode* head;
    CellRefPointer<NiRefObject> RemovePos(ItemNode** iter);
    inline ItemNode* GetHead() const
    {
        return head;
    }
    inline CellRefPointer<NiRefObject>& GetNext(ItemNode*& iter)
    {
        CellRefPointer<NiRefObject>& item = iter->item;
        iter = iter->next;
        return item;
    }
};

extern char g_kAlwaysRenderChildLock;

struct ItemQueue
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
    int unk44;
    int unk48;
    int unk4C;
    PendingList pending;
    int unk54;
    int unk58;
    ItemList items;
    void BSPortalGraph_DetachAlwaysRenderChild(NiRefObject* pkChild);
};

// @fnv 0x00c5b370
// src: XBOX_RETAIL_PDB 0x00c5b370
// pdb: BSPortalGraph::DetachAlwaysRenderChild | BSPortalGraph.obj | retail, upstream name already matches, high
// pdb params: pkChild
// pdb locals: kaditer, kprev, pobj
void ItemQueue::BSPortalGraph_DetachAlwaysRenderChild(NiRefObject* pkChild)
{
    EnterCriticalSection(&g_kAlwaysRenderChildLock);
    items.AddTail(pkChild);
    NiRefObject* p;
    ItemNode* it;
    ItemNode* cur;
    it = pending.GetHead();
    while (it)
    {
        cur = it;
        p = pending.GetNext(it);
        if (p == pkChild)
        {
            pending.RemovePos(&cur);
            break;
        }
    }
    LeaveCriticalSection(&g_kAlwaysRenderChildLock);
}
}  // namespace fnv_DetachAlwaysRenderChild
