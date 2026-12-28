// Matched operands prove the original import slot named below.
#define SteamUser g_pfnSteamUser


// src/staging/blk_006e0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

#include "../../include/BGSTerrainManager.h"
#include "../../include/NavMeshTriangleReference.h"
#include "../../include/AutoMemContext.h"
#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BSScrapArray.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/FORenderedMenu.h"
#include "../../include/NiBinaryStream.h"
#include "../../include/TESForm.h"
#include "../../include/GO.h"
#include "../../include/NiPoint3.h"
#include "../../include/PathingGraphNode.h"
// In-class bodies of the former Point stand-in.
__forceinline NiPoint3::NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz)
{}

inline NiPoint3 NiPoint3::operator-() const
{
    return NiPoint3(-x, -y, -z);
}

__forceinline NiPoint3 NiPoint3::operator*(float scalar) const
{
    return NiPoint3(scalar * x, scalar * y, scalar * z);
}

__forceinline NiPoint3 NiPoint3::operator/(float scalar) const
{
    float inverse = 1.0f / scalar;
    return NiPoint3(x * inverse, y * inverse, z * inverse);
}

inline bool NiPoint3::operator==(const NiPoint3& other) const
{
    return other.x == x && other.y == y && other.z == z;
}
#include "../../include/BSAudio.h"
#include "../../include/BSShaderPPLightingProperty.h"
#include "../../include/MiddleHighProcess.h"
#include "../../include/MemoryManager.h"
#include "../../include/NiTMap.h"
#include "../../include/NiTMapBase.h"
#include "../../include/NavMesh.h"
#include "../../include/NiBound.h"
#include "../../include/NiNode.h"
#include "../../include/NiPoint2.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiPoint3.h"
#include "../../include/PathNode.h"
#include "../../include/PathNodeArray.h"
#include "../../include/PathingLocation.h"
#include "../../include/PathingRequest.h"
#include "../../include/PathingRequestClosePoint.h"
#include "../../include/PathingSolution.h"
#include "../../include/NiPoint3.h"
#include "../../include/QueuedFile.h"
#include "../../include/RecursiveSpinLock.h"
#include "../../include/TESActorBaseData.h"
#include "../../include/TESObjectREFR.h"
#include "../../include/Tile.h"

#undef Yield
#include "../../include/NiTPointerMap.h"

class BGSPerk;
static const MEM_CONTEXT MEM_CONTEXT_MEM_CONTEXT_LODLANDSCAPE = (MEM_CONTEXT)35;
static const MEM_CONTEXT MEM_CONTEXT_MEM_CONTEXT_LODTREES = (MEM_CONTEXT)37;

template <class T> NiPointer<T>::NiPointer(T* pkNew)
{
    m_pObject = pkNew;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}

template <class T> NiPointer<T>::NiPointer(const NiPointer<T>& kSrc)
{
    m_pObject = kSrc.m_pObject;
    if (m_pObject != 0)
        m_pObject->IncRefCount();
}

template <class T> NiPointer<T>::~NiPointer()
{
    if (m_pObject != 0)
        m_pObject->DecRefCount();
}

template <class T> NiPointer<T>::operator T*() const
{
    return m_pObject;
}

template <class T> T* NiPointer<T>::operator->() const
{
    return m_pObject;
}

template <class T> NiPointer<T>& NiPointer<T>::operator=(T* pkNew)
{
    if (m_pObject != pkNew)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = pkNew;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}

template <class T> NiPointer<T>& NiPointer<T>::operator=(const NiPointer<T>& kSrc)
{
    if (m_pObject != kSrc.m_pObject)
    {
        if (m_pObject != 0)
            m_pObject->DecRefCount();
        m_pObject = kSrc.m_pObject;
        if (m_pObject != 0)
            m_pObject->IncRefCount();
    }
    return *this;
}

// These entry points have no corresponding declarations in the shared class headers.
// Keep their original thiscall ABI without introducing substitute classes.
void __cdecl BGSTerrainManager_SetNeedsImmediateUpdate();
void __cdecl GetNavMeshInfo_0068efb0();
void __cdecl BGSTerrainManager_GetLODLandRoot();
void __cdecl NiAVObject_SetAlwaysDraw();
void __cdecl NiAVObject_GetParent();

// Exe 0x006ec0d0: unit-local Interface view; declarations and layout are preserved.
struct BlkInterfaceView
{
    static void __cdecl PrintDebugMessage(void);
};

int __cdecl BSAtomicCompareExchange(long volatile* a1, long a2, long a3);

struct BSTCommonMessageQueue_ActorPathingMessage_View
{
    bool __thiscall BSTCommonMessageQueue_TryPush(int aMessage);
};

// @fnv 0x006ec0d0
// src: XBOX_RETAIL_PDB 0x006ec0d0
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::TryPush | HighProcess.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: bResult
bool __thiscall BSTCommonMessageQueue_ActorPathingMessage_View::BSTCommonMessageQueue_TryPush(int aMessage)
{
    bool result;
    if (BSAtomicCompareExchange((long volatile*)this + 1, 0, 1) == 0)
    {
        reinterpret_cast<void(__cdecl*)()>(&BlkInterfaceView::PrintDebugMessage)();
        result = (bool)((bool(__thiscall*)(void*, int)) * (*(void***)this + 5))(this, aMessage);
        reinterpret_cast<void(__cdecl*)()>(&BlkInterfaceView::PrintDebugMessage)();
        BSAtomicCompareExchange((long volatile*)this + 1, 1, 0);
    }
    else
    {
        result = false;
    }
    return result;
}

struct BSSimpleArray_PathingLOSGridCell_1024_View
{
    BSSimpleArray_PathingLOSGridCell_1024_View* __thiscall BSSimpleArray_PathingLOSGridCell_1024_BSSimpleArray_PathingLOSGridCell_1024();
    BSSimpleArray_PathingLOSGridCell_1024_View* __thiscall PathingLOSGrid_Construct();
};
// src: COMMUNITY 0x006e1020
BSSimpleArray_PathingLOSGridCell_1024_View* __thiscall BSSimpleArray_PathingLOSGridCell_1024_View::BSSimpleArray_PathingLOSGridCell_1024_BSSimpleArray_PathingLOSGridCell_1024()
{
    return this;
}
// @fnv 0x006e0e80
// src: XBOX_DEBUG_PDB 0x006e0e80
// pdb: PathingLOSGrid::PathingLOSGrid | PathingLOSGridMap.obj | debug, object-file gap fill, medium
BSSimpleArray_PathingLOSGridCell_1024_View* __thiscall BSSimpleArray_PathingLOSGridCell_1024_View::PathingLOSGrid_Construct()
{
    this->BSSimpleArray_PathingLOSGridCell_1024_BSSimpleArray_PathingLOSGridCell_1024();
    *(int*)((char*)this + 0x10) = 0;
    return this;
}

extern int _NiTMap_IPAVPathingLOSGrid_vtable;
struct NiTMap_unsigned_int_PathingLOSGrid_View
{
    int* __thiscall NiTMap_unsigned_int_PathingLOSGrid_NiTMap(int a1);
    void __thiscall ConstructHashTable(int a1);
};
// @fnv 0x006e0ea0
// src: XBOX_DEBUG_PDB 0x006e0ea0
// pdb: NiTMap<unsigned int,PathingLOSGrid *>::NiTMap<unsigned int,PathingLOSGrid *> | PathingLOSGridMap.obj | debug, call graph, medium
// pdb params: uiHashSize
int* __thiscall NiTMap_unsigned_int_PathingLOSGrid_View::NiTMap_unsigned_int_PathingLOSGrid_NiTMap(int aiValue)
{
    ConstructHashTable(aiValue);
    *(int**)this = &_NiTMap_IPAVPathingLOSGrid_vtable;
    return (int*)this;
}

extern int BSSimpleArray_PAVPathingLOSGridCell_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
    void __thiscall BSSimpleArray_PathingLOSGridCell_1024_dtor();
};
// @fnv 0x006e1050
// src: XBOX_DEBUG_PDB 0x006e1050
// pdb: BSSimpleArray<PathingLOSGridCell *,1024>::~BSSimpleArray<PathingLOSGridCell *,1024> | PathingLOSGridMap.obj | debug, call graph, high
void __thiscall ConstructNavMeshArray_GlobalObject::BSSimpleArray_PathingLOSGridCell_1024_dtor()
{
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&BSSimpleArray_PAVPathingLOSGridCell_vtable);
    this->Clear(true);
}

extern int BSSimpleArray_D_0EAA_vtable;
struct ConstructByteArray_Class
{
    void __thiscall BSSimpleArray_char_1024_InitialSetup(int a1, int a2);
};
struct BSSimpleArray_char_1024
{
    BSSimpleArray_char_1024* __thiscall BSSimpleArray_char_1024_ctor();
};
// @fnv 0x006e1070
// src: XBOX_DEBUG_PDB 0x006e1070
// pdb: BSSimpleArray<char,1024>::BSSimpleArray<char,1024> | PathingLOSGridMap.obj | debug, call graph (shared callers), high
BSSimpleArray_char_1024* __thiscall BSSimpleArray_char_1024::BSSimpleArray_char_1024_ctor()
{
    *reinterpret_cast<int*>(this) = (int)&BSSimpleArray_D_0EAA_vtable;
    reinterpret_cast<ConstructByteArray_Class*>(this)->BSSimpleArray_char_1024_InitialSetup(0, 0);
    return this;
}

namespace fnv_BSSimpleArray_char_1024 {
extern int BSSimpleArray_D_0EAA_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool a1);
};
struct BSSimpleArray_char_1024_View
{
    void __thiscall BSSimpleArray_char_1024_dtor();
};
// @fnv 0x006e10a0
// src: XBOX_DEBUG_PDB 0x006e10a0
// pdb: BSSimpleArray<char,1024>::~BSSimpleArray<char,1024> | PathingLOSGridMap.obj | debug, call graph (shared callers), high
void __thiscall BSSimpleArray_char_1024_View::BSSimpleArray_char_1024_dtor()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_D_0EAA_vtable;
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_char_1024

template <>
NiTMapBase<DFALL<NiTMapItem<unsigned int, unsigned int> >, unsigned int, unsigned int>::NiTMapBase(unsigned int);

// @fnv 0x006e2080
// src: XBOX_RETAIL_PDB 0x006e2080
// pdb: NiTMap<unsigned int,unsigned int>::NiTMap<unsigned int,unsigned int> | PathingLOSMap.obj | retail, call graph, high
// pdb params: uiHashSize
template <> NiTMap<unsigned int, unsigned int>::NiTMap(unsigned int uiHashSize)
    : NiTMapBase<DFALL<NiTMapItem<unsigned int, unsigned int> >, unsigned int, unsigned int>(uiHashSize)
{
}

struct Copy9
{
    Copy9* __thiscall IsLocked(const Copy9* a1);
};
// @fnv 0x006e29b0
// src: COMMUNITY 0x006e29b0
void __thiscall PathingRequest::SetActorLockData(PathingActorData* a1)
{
    ((Copy9*)((char*)this + 0x5c))->IsLocked(reinterpret_cast<const Copy9*>(a1));
}

struct PathingAvoidNode;
struct BSSimpleArray_PathingAvoidNode_1024_View
{
    void __thiscall _InitialSetup(unsigned int, unsigned int);
    const char* m_p;
    BSSimpleArray_PathingAvoidNode_1024_View();
};
// @fnv 0x006e3a80
// src: XBOX_DEBUG_PDB 0x006e3a80
// pdb: BSSimpleArray<PathingAvoidNode,1024>::BSSimpleArray<PathingAvoidNode,1024> | PathingRequest.obj | debug, object-file gap fill, medium
BSSimpleArray_PathingAvoidNode_1024_View::BSSimpleArray_PathingAvoidNode_1024_View()
{
    m_p = "`<n";
    _InitialSetup(0, 0);
}

namespace fnv_BSSimpleArray_PathingAvoidNode_1024 {
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
};
struct BSSimpleArray_PathingAvoidNode_1024_Class_006e3ab0
{
    void __thiscall BSSimpleArray_PathingAvoidNode_1024_dtor();
};
// @fnv 0x006e3ab0
// src: XBOX_DEBUG_PDB 0x006e3ab0
// pdb: BSSimpleArray<PathingAvoidNode,1024>::~BSSimpleArray<PathingAvoidNode,1024> | PathingRequest.obj | debug, call graph (shared callers), high
void __thiscall BSSimpleArray_PathingAvoidNode_1024_Class_006e3ab0::BSSimpleArray_PathingAvoidNode_1024_dtor()
{
    *reinterpret_cast<const char**>(this) = "`<n";
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_PathingAvoidNode_1024

// @fnv 0x006e5ee0
// src: XBOX_PDB 0x006e5ee0
void __thiscall PathingRequestClosePoint::SetFadeAmount(float value)
{
    reinterpret_cast<float*>(extra)[1] = value;
}

void __cdecl hkDeallocateStack_char(void*);

struct FreeCache_Class
{
    void __thiscall PathingSearchRayCast_FreeCache();
};

// Calls hkDeallocateStack_char on the pointer at offset 0x78, then sets that pointer to null.
// @fnv 0x006e6bd0
// src: XBOX_DEBUG_PDB 0x006e6bd0
// pdb: PathingSearchRayCast::FreeCache | PathingSearchRayCast.obj | debug, upstream name already matches, high
void __thiscall FreeCache_Class::PathingSearchRayCast_FreeCache()
{
    hkDeallocateStack_char(*(void**)((char*)this + 0x78));
    *(void**)((char*)this + 0x78) = 0;
}

struct GetPathingGraphNodeAddress_Dummy
{
    void* GetPathingGraphNodeAddress(unsigned int);
};
struct BSSimpleArray_PathingNode_1024_GetHead_Class
{
    void* __thiscall BSSimpleArray_PathingNode_1024_GetHead();
};
// @fnv 0x006e8fc0
// src: COMMUNITY 0x006e8fc0
void* __thiscall BSSimpleArray_PathingNode_1024_GetHead_Class::BSSimpleArray_PathingNode_1024_GetHead()
{
    return reinterpret_cast<GetPathingGraphNodeAddress_Dummy*>(this)->GetPathingGraphNodeAddress(0);
}

namespace fnv_BSSimpleArray_PathingNode_1024_GetLast {

struct GetPathingGraphNodeAddress_Dummy
{
    void* m_pFirst;
    unsigned int m_nCount;
    unsigned int m_nCapacity;
    void* m_pLast;
    PathingGraphNode* __thiscall GetPathingGraphNodeAddress(unsigned int index);
};

struct BSSimpleArray_PathingNode_1024_GetLast_Class
{
    void* m_pFirst;
    unsigned int m_nCount;
    unsigned int m_nCapacity;
    void* m_pLast;
    PathingGraphNode* __thiscall GetPathingGraphNodeAddress(unsigned int index);
    PathingGraphNode* __thiscall BSSimpleArray_PathingNode_1024_GetLast();
};

// @fnv 0x006e8fe0
// src: XBOX_PDB 0x006e8fe0
// pdb: BSSimpleArray<NavMeshSearchDebugData,1024>::_Deallocate | PathingSolution.obj | debug, object-file run extension, low
// pdb params: apBuffer
PathingGraphNode* __thiscall BSSimpleArray_PathingNode_1024_GetLast_Class::BSSimpleArray_PathingNode_1024_GetLast()
{
    return this->GetPathingGraphNodeAddress(m_nCapacity - 1);
}
}  // namespace fnv_BSSimpleArray_PathingNode_1024_GetLast

void __cdecl InitSizeState(int a1, int a2);
extern void* BSSimpleArray_VVirtualPathingNode_vtable;

struct BSSimpleArray_VirtualPathingNode_1024
{
    void __thiscall InitSizeState(int a1, int a2);
    void* __thiscall BSSimpleArray_VirtualPathingNode_1024_BSSimpleArray();
};

// @fnv 0x006e9050
// src: EXE 0x006e9050
// pdb: BSSimpleArray<VirtualPathingNode,1024>::BSSimpleArray<VirtualPathingNode,1024> | PathingSolution.obj | debug, object-file run extension, low
void* __thiscall BSSimpleArray_VirtualPathingNode_1024::BSSimpleArray_VirtualPathingNode_1024_BSSimpleArray()
{
    *reinterpret_cast<void**>(this) = &BSSimpleArray_VVirtualPathingNode_vtable;
    InitSizeState(0, 0);
    return this;
}

namespace fnv_BSSimpleArray_VirtualPathingNode_1024 {
struct PSClearStub
{
    void __thiscall Clear(bool a1);
    int m_stub;
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_dtor();
};
extern int BSSimpleArray_VVirtualPathingNode_vtable;
// @fnv 0x006e9080
// src: XBOX_RETAIL_PDB 0x006e9080
// pdb: BSSimpleArray<VirtualPathingNode,1024>::~BSSimpleArray<VirtualPathingNode,1024> | PathingSolution.obj | retail, call graph (shared callers), high
void __thiscall PSClearStub::BSSimpleArray_VirtualPathingNode_1024_dtor()
{
    m_stub = (int)&BSSimpleArray_VVirtualPathingNode_vtable;
    Clear(true);
}
}  // namespace fnv_BSSimpleArray_VirtualPathingNode_1024

extern int BSTMessageQueue_VPathingMessage_vtable;

struct SetPathingMessageQueueVtable_Class
{
    void __thiscall SetPathingMessageQueueVtable();
};

// @fnv 0x006ec1e0
// src: GUESS 0x006ec1e0 (confidence: high)
void __thiscall SetPathingMessageQueueVtable_Class::SetPathingMessageQueueVtable()
{
    *reinterpret_cast<long*>(this) = (long)&BSTMessageQueue_VPathingMessage_vtable;
}

extern int BSTCommonStaticMessageQueue_V_NiPointer_VNiAVObject_vtable;
struct DestroyStaticAVObjectQueue_Class
{
    void __thiscall DestroyStaticAVObjectQueue();
    void __thiscall DestroyCommonAVObjectQueue();
};
// @fnv 0x006ec3f0
// src: GUESS 0x006ec3f0 (confidence: medium)
void __thiscall DestroyStaticAVObjectQueue_Class::DestroyStaticAVObjectQueue()
{
    *reinterpret_cast<int*>(this) = (int)&BSTCommonStaticMessageQueue_V_NiPointer_VNiAVObject_vtable;
    DestroyCommonAVObjectQueue();
}

extern const void* _BSTCommonMessageQueue_V_NiPointer_VNiAVObject_vtable;

struct DestroyCommonAVObjectQueue_Class
{
    virtual ~DestroyCommonAVObjectQueue_Class();
    void __thiscall DestroyAVObjectMessageQueue();
};

// @fnv 0x006ec410
// src: GUESS 0x006ec410 (confidence: medium)
DestroyCommonAVObjectQueue_Class::~DestroyCommonAVObjectQueue_Class()
{
    DestroyAVObjectMessageQueue();
}

extern int BSTMessageQueue_V_NiPointer_VNiAVObject_vtable;

struct DestroyAVObjectMessageQueue_Class
{
    void __thiscall DestroyAVObjectMessageQueue();
};

// @fnv 0x006ec430
// src: GUESS 0x006ec430 (confidence: high)
void __thiscall DestroyAVObjectMessageQueue_Class::DestroyAVObjectMessageQueue()
{
    *(int*)this = (int)&BSTMessageQueue_V_NiPointer_VNiAVObject_vtable;
}

extern "C" void __cdecl BSTMessageQueue_PathingMessage_BSTMessageQueue_PathingMessage();
extern int BSTCommonMessageQueue_VPathingMessage_vtable;

struct BSTCommonMessageQueue_PathingMessage_BSTCommonMessageQueue_Class
{
    void __thiscall BSTMessageQueue_PathingMessage_BSTMessageQueue_PathingMessage();
    BSTCommonMessageQueue_PathingMessage_BSTCommonMessageQueue_Class* __thiscall BSTCommonMessageQueue_PathingMessage_BSTCommonMessageQueue();
};

// @fnv 0x006ecb40
// src: EXE 0x006ecb40
// pdb: ThreadSpecificInterfaceManager<LockFreeMap<PathingRequest *,PathingTaskData *>::LockFreeMapInterface>::`scalar deleting destructor' | PathManager.obj | debug, object-file run extension, low
BSTCommonMessageQueue_PathingMessage_BSTCommonMessageQueue_Class* __thiscall BSTCommonMessageQueue_PathingMessage_BSTCommonMessageQueue_Class::BSTCommonMessageQueue_PathingMessage_BSTCommonMessageQueue()
{
    BSTMessageQueue_PathingMessage_BSTMessageQueue_PathingMessage();
    *reinterpret_cast<long*>(this) = (long)&BSTCommonMessageQueue_VPathingMessage_vtable;
    *reinterpret_cast<long*>(reinterpret_cast<char*>(this) + 4) = 0;
    return this;
}

namespace fnv_ConstructCommonAVObjectQueue {
void __cdecl BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject();
extern void* _BSTCommonMessageQueue_V_NiPointer_VNiAVObject_vtable;

struct ConstructCommonAVObjectQueue_Class
{
    void* m_vtbl;
    int m_field;
    void __thiscall BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject();
    ConstructCommonAVObjectQueue_Class();
};

// Calls BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject, sets m_vtbl to &_BSTCommonMessageQueue_V_NiPointer_VNiAVObject_vtable and initializes m_field to 0.
// @fnv 0x006ecb70
// src: GUESS 0x006ecb70 (confidence: medium)
// pdb: BSSimpleList<PathManagerImpl::PathBuiltDebugStruct *>::`scalar deleting destructor' | PathManager.obj | debug, object-file run extension, low
ConstructCommonAVObjectQueue_Class::ConstructCommonAVObjectQueue_Class()
{
    BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject();
    m_vtbl = &_BSTCommonMessageQueue_V_NiPointer_VNiAVObject_vtable;
    m_field = 0;
}
}  // namespace fnv_ConstructCommonAVObjectQueue

namespace fnv_BSTMessageQueue_PathingMessage_BSTMessageQueue_PathingMessage {
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" void* BSTMessageQueue_VPathingMessage_vtable __asm__("_DAT_0106d6b8");
#else
extern "C" void* BSTMessageQueue_VPathingMessage_vtable;
#endif

struct BSTMessageQueue_PathingMessage_BSTMessageQueue_PathingMessage_Class
{
    void* __thiscall BSTMessageQueue_PathingMessage_BSTMessageQueue_PathingMessage();
};

// @fnv 0x006ecc00
// src: COMMUNITY 0x006ecc00
void* __thiscall BSTMessageQueue_PathingMessage_BSTMessageQueue_PathingMessage_Class::BSTMessageQueue_PathingMessage_BSTMessageQueue_PathingMessage()
{
    *(void**)this = &BSTMessageQueue_VPathingMessage_vtable;
    return this;
}
}  // namespace fnv_BSTMessageQueue_PathingMessage_BSTMessageQueue_PathingMessage

namespace fnv_BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject {
#ifdef __clang__   // clang: one name, one language linkage; this declaration takes the earlier one's
extern "C++" void* BSTMessageQueue_V_NiPointer_VNiAVObject_vtable __asm__("_DAT_0106d710");
#else
extern "C" void* BSTMessageQueue_V_NiPointer_VNiAVObject_vtable;
#endif

struct BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject_Class
{
    void* __thiscall BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject();
};

// @fnv 0x006ecc20
// src: COMMUNITY 0x006ecc20
void* __thiscall BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject_Class::BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject()
{
    *(void**)this = &BSTMessageQueue_V_NiPointer_VNiAVObject_vtable;
    return this;
}
}  // namespace fnv_BSTMessageQueue_NiPointer_NiAVObject_BSTMessageQueue_NiPointer_NiAVObject

extern int BSTFreeList_VActorPathingMessage_vtable;

struct SetPathingMessageFreeListVtable_Class
{
    void __thiscall SetPathingMessageFreeListVtable();
};

// @fnv 0x006ecf20
// src: GUESS 0x006ecf20 (confidence: high)
void __thiscall SetPathingMessageFreeListVtable_Class::SetPathingMessageFreeListVtable()
{
    *(int*)this = (int)&BSTFreeList_VActorPathingMessage_vtable;
}

struct ClearFieldAt08_Class_006ed0e0
{
    int __thiscall ClearFieldAt08();
};
// @fnv 0x006ed0e0
// src: GUESS 0x006ed0e0 (confidence: low)
int __thiscall ClearFieldAt08_Class_006ed0e0::ClearFieldAt08()
{
    *(int*)((char*)this + 8) = 0;
    return (int)this;
}

extern NiPoint3 _NiPoint3_ZERO;

struct AddPathingNode_Class
{
    void __thiscall PathSmoother_AddPathingNode_0(const PathingLocation&);
};
// @fnv 0x006ed7a0
// src: XBOX_DEBUG_PDB 0x006ed7a0
// pdb: PathSmoother::AddPathingNode | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: aLocation
void __thiscall AddPathingNode_Class::PathSmoother_AddPathingNode_0(const PathingLocation& loc)
{
    ((PathingSolution**)((char*)this + 0x28))[0]->ReserveIndex(loc, _NiPoint3_ZERO);
}

namespace fnv_BSSimpleArray_PathSmoother_PathEdge_1024 {
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
    void __thiscall BSSimpleArray_PathSmoother_PathEdge_1024_Destruct();
};

// @fnv 0x006f25b0
// src: XBOX_DEBUG_PDB 0x006f25b0
// pdb: BSSimpleArray<PathSmoother::PathEdge *,1024>::~BSSimpleArray<PathSmoother::PathEdge *,1024> | PathSmoother.obj | debug, call graph (shared callers), medium
void __thiscall ConstructNavMeshArray_GlobalObject::BSSimpleArray_PathSmoother_PathEdge_1024_Destruct()
{
    *reinterpret_cast<const char**>(this) = "0/o";
    Clear(true);
}
}  // namespace fnv_BSSimpleArray_PathSmoother_PathEdge_1024

namespace fnv_BSSimpleArray_PathSmoother_UniqueVert_1024 {
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool a1);
};
extern int BSSimpleArray_PAUUniqueVert_PathSmoother_vtable;
struct BSSimpleArray_PathSmoother_UniqueVert_1024_View
{
    void __thiscall BSSimpleArray_PathSmoother_UniqueVert_1024_Destruct();
};
// @fnv 0x006f26d0
// src: XBOX_DEBUG_PDB 0x006f26d0
// pdb: BSSimpleArray<PathSmoother::UniqueVert *,1024>::~BSSimpleArray<PathSmoother::UniqueVert *,1024> | PathSmoother.obj | debug, call graph (shared callers), medium
void __thiscall BSSimpleArray_PathSmoother_UniqueVert_1024_View::BSSimpleArray_PathSmoother_UniqueVert_1024_Destruct()
{
    *reinterpret_cast<long*>(this) = (long)&BSSimpleArray_PAUUniqueVert_PathSmoother_vtable;
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_PathSmoother_UniqueVert_1024

namespace fnv_BSSimpleArray_PathSmoother_BoundsEdge_1024 {
extern int BSSimpleArray_PAUBoundsEdge_PathSmoother_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
    void BSSimpleArray_PathSmoother_BoundsEdge_1024_Destruct();
};
// @fnv 0x006f27f0
// src: XBOX_DEBUG_PDB 0x006f27f0
// pdb: BSSimpleArray<PathSmoother::BoundsEdge *,1024>::~BSSimpleArray<PathSmoother::BoundsEdge *,1024> | PathSmoother.obj | debug, call graph (shared callers), medium
void ConstructNavMeshArray_GlobalObject::BSSimpleArray_PathSmoother_BoundsEdge_1024_Destruct()
{
    *reinterpret_cast<int*>(this) = (int)&BSSimpleArray_PAUBoundsEdge_PathSmoother_vtable;
    Clear(true);
}
}  // namespace fnv_BSSimpleArray_PathSmoother_BoundsEdge_1024

namespace fnv_ResetVirtualTableAndClear {
extern int BSSimpleArray_UAvoidNode_PathSmoother_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool a1);
    void ResetVirtualTableAndClear();
};
// @fnv 0x006f2e00
// src: GUESS 0x006f2e00 (confidence: medium)
// pdb: BSSimpleArray<PathSmoother::AvoidNode,1024>::~BSSimpleArray<PathSmoother::AvoidNode,1024> | PathSmoother.obj | debug, call graph (shared callers), low
void ConstructNavMeshArray_GlobalObject::ResetVirtualTableAndClear()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_UAvoidNode_PathSmoother_vtable;
    Clear(true);
}
}  // namespace fnv_ResetVirtualTableAndClear

void* __cdecl Reallocate(void* ptr, size_t size);

struct BSSimpleArray_Resize16BytesMembers_Class
{
    void* __thiscall BSSimpleArray_Resize16BytesMembers(void* ptr, int count);
};

// @fnv 0x006f2e20
// src: COMMUNITY 0x006f2e20
void* __thiscall BSSimpleArray_Resize16BytesMembers_Class::BSSimpleArray_Resize16BytesMembers(void* ptr, int count)
{
    return Reallocate(ptr, count * 16);
}

struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int a, unsigned int b);
};
struct ConstructPathEdgeArray_Class
{
    AX* __thiscall BSSimpleArray_PathSmoother_PathEdge_1024_BSSimpleArray_PathSmoother_PathEdge_1024();
};
// @fnv 0x006f30e0
// src: GUESS 0x006f30e0 (confidence: high)
// pdb: BSSimpleArray<PathSmoother::PathEdge *,1024>::BSSimpleArray<PathSmoother::PathEdge *,1024> | PathSmoother.obj | debug, object-file run extension, low
AX* __thiscall ConstructPathEdgeArray_Class::BSSimpleArray_PathSmoother_PathEdge_1024_BSSimpleArray_PathSmoother_PathEdge_1024()
{
    *reinterpret_cast<unsigned int*>(this) = (unsigned int)"0/o";
    ((AX*)this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return (AX*)this;
}

namespace fnv_ConstructUniqueVertArray {
struct AX
{
    void __thiscall BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
extern int BSSimpleArray_PAUUniqueVert_PathSmoother_vtable;
struct ConstructUniqueVertArray_Class : AX
{
    ConstructUniqueVertArray_Class* __thiscall BSSimpleArray_PathSmoother_UniqueVert_1024_BSSimpleArray_PathSmoother_UniqueVert_1024();
};
// @fnv 0x006f3110
// src: GUESS 0x006f3110 (confidence: high)
ConstructUniqueVertArray_Class* __thiscall ConstructUniqueVertArray_Class::BSSimpleArray_PathSmoother_UniqueVert_1024_BSSimpleArray_PathSmoother_UniqueVert_1024()
{
    *reinterpret_cast<int*>(this) = (int)&BSSimpleArray_PAUUniqueVert_PathSmoother_vtable;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}
}  // namespace fnv_ConstructUniqueVertArray

namespace fnv_ConstructBoundsEdgeArray {
struct AX
{
    void __thiscall BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};

extern int BSSimpleArray_PAUBoundsEdge_PathSmoother_vtable;

struct ConstructBoundsEdgeArray_Class_006f3140
{
    void* vtable;
    ConstructBoundsEdgeArray_Class_006f3140* __thiscall ConstructBoundsEdgeArray();
};

// Sets the vtable to BSSimpleArray_PAUBoundsEdge_PathSmoother_vtable, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x006f3140
// src: GUESS 0x006f3140 (confidence: high)
ConstructBoundsEdgeArray_Class_006f3140* ConstructBoundsEdgeArray_Class_006f3140::ConstructBoundsEdgeArray()
{
    vtable = &BSSimpleArray_PAUBoundsEdge_PathSmoother_vtable;
    reinterpret_cast<AX*>(this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}
}  // namespace fnv_ConstructBoundsEdgeArray

extern int BSSimpleArray_UAvoidNode_PathSmoother_vtable;

struct InitBuffer_Class
{
    void __thiscall InitBuffer(int a1, int a2);
    InitBuffer_Class* __thiscall ConstructAvoidNodeArray();
};

// @fnv 0x006f31c0
// src: GUESS 0x006f31c0 (confidence: high)
InitBuffer_Class* __thiscall InitBuffer_Class::ConstructAvoidNodeArray()
{
    *reinterpret_cast<void**>(this) = &BSSimpleArray_UAvoidNode_PathSmoother_vtable;
    InitBuffer(0, 0);
    return this;
}

// pdb: structure ScrapHeapBuffer, size 0x8 (here 0x4), 2 members
struct ScrapHeapBuffer
{
    int m;
};
struct ScrapHeap_Helper
{
    ScrapHeapBuffer* __thiscall InitWithAlignedSize(unsigned int);
};
struct ConstructTeleportNodeHeap_Class_006f4320 : public ScrapHeapBuffer
{
    ScrapHeapBuffer* __thiscall ConstructTeleportNodeHeap();
};
// @fnv 0x006f4320
// src: GUESS 0x006f4320 (confidence: medium)
// pdb: AStarNodeHeap<ParentSpaceNode,TeleportLink,512>::AStarNodeHeap<ParentSpaceNode,TeleportLink,512> | TeleportDoorSearch.obj | debug, object-file run extension, low
ScrapHeapBuffer* __thiscall ConstructTeleportNodeHeap_Class_006f4320::ConstructTeleportNodeHeap()
{
    ((ScrapHeap_Helper*)this)->InitWithAlignedSize(0x7000);
    return this;
}

namespace fnv_BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024 {
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool a1);
    void __thiscall BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024_Destruct();
};
// @fnv 0x006f4640
// src: XBOX_DEBUG_PDB 0x006f4640
// pdb: BSSimpleArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024>::~BSSimpleArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024> | TeleportDoorSearch.obj | debug, call graph (shared callers), medium
void __thiscall ConstructNavMeshArray_GlobalObject::BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024_Destruct()
{
    *(const char**)this = "`Fo";
    Clear(true);
}
}  // namespace fnv_BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024

namespace fnv_ConstructSpaceNodePointerArray {
struct AX
{
    void __thiscall BSSimpleArray_float_1024_InitialSetup(unsigned int a1, unsigned int a2);
};

struct ConstructSpaceNodePointerArray_Class_006f4880
{
    AX* __thiscall ConstructSpaceNodePointerArray();
};

// @fnv 0x006f4880
// src: GUESS 0x006f4880 (confidence: medium)
// pdb: BSSimpleArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024>::BSSimpleArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024> | TeleportDoorSearch.obj | debug, object-file run extension, low
AX* __thiscall ConstructSpaceNodePointerArray_Class_006f4880::ConstructSpaceNodePointerArray()
{
    *reinterpret_cast<unsigned int*>(this) = (unsigned int)"`Fo";
    reinterpret_cast<AX*>(this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return reinterpret_cast<AX*>(this);
}
}  // namespace fnv_ConstructSpaceNodePointerArray

extern int BSSimpleArray_UParentSpaceNode_vtable;
struct BSSimpleArray_NavMeshSearchLink_1024_Dummy
{
    void __thiscall BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(int a1, int a2);
    BSSimpleArray_NavMeshSearchLink_1024_Dummy* __thiscall BSSimpleArray_ParentSpaceNode_1024_Construct();
};
// @fnv 0x006f4b10
// src: XBOX_DEBUG_PDB 0x006f4b10
// pdb: BSSimpleArray<ParentSpaceNode,1024>::BSSimpleArray<ParentSpaceNode,1024> | TeleportPath.obj | debug, object-file gap fill, medium
BSSimpleArray_NavMeshSearchLink_1024_Dummy* __thiscall BSSimpleArray_NavMeshSearchLink_1024_Dummy::BSSimpleArray_ParentSpaceNode_1024_Construct()
{
    *(int*)this = (int)&BSSimpleArray_UParentSpaceNode_vtable;
    this->BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(0, 0);
    return this;
}

namespace fnv_BSSimpleArray_ParentSpaceNode_1024 {
extern int BSSimpleArray_UParentSpaceNode_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
};
struct BSSimpleArray_ParentSpaceNode_1024
{
    int* m_p;
    void __thiscall BSSimpleArray_ParentSpaceNode_1024_dtor();
};
// @fnv 0x006f4b40
// src: XBOX_DEBUG_PDB 0x006f4b40
// pdb: BSSimpleArray<ParentSpaceNode,1024>::~BSSimpleArray<ParentSpaceNode,1024> | TeleportPath.obj | debug, call graph (shared callers), high
void __thiscall BSSimpleArray_ParentSpaceNode_1024::BSSimpleArray_ParentSpaceNode_1024_dtor()
{
    m_p = &BSSimpleArray_UParentSpaceNode_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_ParentSpaceNode_1024

extern void* BSSimpleArray_UTeleportLink_vtable;
struct ConstructTeleportLinkArray_Class
{
    void __thiscall ResetAndWrite(void* a1, void* a2);
    void* __thiscall ConstructTeleportLinkArray();
};
// @fnv 0x006f4b60
// src: GUESS 0x006f4b60 (confidence: high)
void* __thiscall ConstructTeleportLinkArray_Class::ConstructTeleportLinkArray()
{
    *(void***)this = &BSSimpleArray_UTeleportLink_vtable;
    ResetAndWrite(0, 0);
    return this;
}

namespace fnv_BSSimpleArray_TeleportLink_1024 {
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
};
extern int BSSimpleArray_UTeleportLink_vtable;
struct BSSimpleArray_TeleportLink_1024_Class : ConstructNavMeshArray_GlobalObject
{
    int* m_00;
    void __thiscall BSSimpleArray_TeleportLink_1024_Destruct();
};
// @fnv 0x006f4b90
// src: XBOX_DEBUG_PDB 0x006f4b90
// pdb: BSSimpleArray<TeleportLink,1024>::~BSSimpleArray<TeleportLink,1024> | TeleportPath.obj | debug, call graph (shared callers), medium
void __thiscall BSSimpleArray_TeleportLink_1024_Class::BSSimpleArray_TeleportLink_1024_Destruct()
{
    m_00 = &BSSimpleArray_UTeleportLink_vtable;
    Clear(true);
}
}  // namespace fnv_BSSimpleArray_TeleportLink_1024

void* __cdecl operator new(unsigned int);

struct BSSimpleArray_Alloc16BytesMembers_Class
{
    void* __thiscall BSSimpleArray_Alloc16BytesMembers(int a1);
};

// Allocates a block of a1 << 4 bytes via operator new and returns the pointer.
// @fnv 0x006f4bb0
// src: COMMUNITY 0x006f4bb0
void* __thiscall BSSimpleArray_Alloc16BytesMembers_Class::BSSimpleArray_Alloc16BytesMembers(int a1)
{
    void* p = operator new((unsigned int)(a1 << 4));
    return p;
}

// Copies the given NiPoint3 into the NiPoint3 stored at offset 4 of this object.
// @fnv 0x006f4ed0
// src: XBOX_RETAIL_PDB 0x006f4ed0
// pdb: PathingLocation::SetLocation | PathingLocation.obj | retail, upstream name already matches, high
// pdb params: aLocation
// pdb locals: inewCellKey
void PathingLocation::SetLocation(void* aLocation)
{
    *reinterpret_cast<NiPoint3*>(reinterpret_cast<char*>(this) + 4) = *static_cast<const NiPoint3*>(aLocation);
}

namespace fnv_ClearQueuedTrees {
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool);
};
struct ClearQueuedTrees_Class
{
    void __thiscall BGSDistantTreeBlock_ClearQueuedTrees();
};
// @fnv 0x006f7780
// src: XBOX_DEBUG_PDB 0x006f7780
// pdb: BGSDistantTreeBlock::ClearQueuedTrees | BGSDistantTreeBlock.obj | debug, upstream name already matches, high
void __thiscall ClearQueuedTrees_Class::BGSDistantTreeBlock_ClearQueuedTrees()
{
    ((ConstructNavMeshArray_GlobalObject*)((char*)this + 0x34))->Clear(true);
}
}  // namespace fnv_ClearQueuedTrees

extern int _BSMap_IPAUInstanceData_BGSDistantTreeBlock_vtable;
struct ConstructInstanceDataMap_Class
{
    void __thiscall ConstructInstanceDataMap(int a1);
};
struct BSMap_unsigned_int_BGSDistantTreeBlock_InstanceData_BSMap_Class
{
    int m_iWordAt00;
    int __thiscall BSMap_unsigned_int_BGSDistantTreeBlock_InstanceData_BSMap(int a1);
};
// @fnv 0x006f9680
// src: EXE 0x006f9680
// pdb: BSMap<unsigned int,BGSDistantTreeBlock::InstanceData *>::BSMap<unsigned int,BGSDistantTreeBlock::InstanceData *> | BGSDistantTreeBlock.obj | debug, call graph, low
// pdb params: uiHashSize
int __thiscall BSMap_unsigned_int_BGSDistantTreeBlock_InstanceData_BSMap_Class::BSMap_unsigned_int_BGSDistantTreeBlock_InstanceData_BSMap(int aiValue)
{
    ((ConstructInstanceDataMap_Class*)this)->ConstructInstanceDataMap(aiValue);
    m_iWordAt00 = (int)&_BSMap_IPAUInstanceData_BGSDistantTreeBlock_vtable;
    return (int)this;
}

extern int _BSMap_IPAUTreeGroup_BGSDistantTreeBlock_vtable;
struct ConstructTreeGroupMap_Class_006f9a00
{
    void __thiscall ConstructTreeGroupMap_Class(int a2);
};
struct BSMap_unsigned_int_BGSDistantTreeBlock_TreeGroup_BSMap_Class
{
    int* __thiscall BSMap_unsigned_int_BGSDistantTreeBlock_TreeGroup_BSMap(int a1);
};
// Calls ConstructTreeGroupMap_Class with a1, then stores the address of _BSMap_IPAUTreeGroup_BGSDistantTreeBlock_vtable in the object's first field and returns this.
// @fnv 0x006f96b0
// src: EXE 0x006f96b0
// pdb: BSMap<unsigned int,BGSDistantTreeBlock::TreeGroup *>::BSMap<unsigned int,BGSDistantTreeBlock::TreeGroup *> | BGSDistantTreeBlock.obj | debug, call graph, low
// pdb params: uiHashSize
int* __thiscall BSMap_unsigned_int_BGSDistantTreeBlock_TreeGroup_BSMap_Class::BSMap_unsigned_int_BGSDistantTreeBlock_TreeGroup_BSMap(int a1)
{
    reinterpret_cast<ConstructTreeGroupMap_Class_006f9a00*>(this)->ConstructTreeGroupMap_Class(a1);
    *reinterpret_cast<int**>(this) = &_BSMap_IPAUTreeGroup_BGSDistantTreeBlock_vtable;
    return reinterpret_cast<int*>(this);
}

extern int BSSimpleArray_UInstanceData_BGSDistantTreeBlock_vtable;

struct ConstructTreeInstanceArray_Class
{
    void __thiscall ResizeAndFill(int a1, int a2);
    ConstructTreeInstanceArray_Class* __thiscall BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024_BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024();
};

// @fnv 0x006f9740
// src: GUESS 0x006f9740 (confidence: high)
// pdb: BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024>::BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024> | BGSDistantTreeBlock.obj | debug, object-file run extension, low
ConstructTreeInstanceArray_Class* ConstructTreeInstanceArray_Class::BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024_BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024()
{
    *(int*)this = (int)&BSSimpleArray_UInstanceData_BGSDistantTreeBlock_vtable;
    ResizeAndFill(0, 0);
    return this;
}

namespace fnv_DestroyInstanceDataArray {
extern int BSSimpleArray_UInstanceData_BGSDistantTreeBlock_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void __thiscall Clear(bool a1);
    void __thiscall DestroyInstanceDataArray();
};
// @fnv 0x006f9770
// src: GUESS 0x006f9770 (confidence: high)
// pdb: BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024>::~BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024> | BGSDistantTreeBlock.obj | debug, call graph (shared callers), low
void __thiscall ConstructNavMeshArray_GlobalObject::DestroyInstanceDataArray()
{
    *reinterpret_cast<long*>(this) = (long)&BSSimpleArray_UInstanceData_BGSDistantTreeBlock_vtable;
    this->Clear(true);
}
}  // namespace fnv_DestroyInstanceDataArray

void* __cdecl Reallocate(void* p, unsigned int size);

struct ReallocateElements32Bytes_Class
{
    void* __thiscall Reallocate_Thunk(void* p, unsigned int count);
};

// @fnv 0x006f9850
// src: GUESS 0x006f9850 (confidence: high)
void* __thiscall ReallocateElements32Bytes_Class::Reallocate_Thunk(void* p, unsigned int count)
{
    return Reallocate(p, count * 32);
}

namespace fnv_ConstructTreeGroupArray {
extern int BSSimpleArray_PAUTreeGroup_BGSDistantTreeBlock_vtable;
struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int a, unsigned int b);
};
struct ConstructTreeGroupArray_Class
{
    AX* self;
    AX* __thiscall BSSimpleArray_BGSDistantTreeBlock_TreeGroup_1024_BSSimpleArray_BGSDistantTreeBlock_TreeGroup_1024();
};
// @fnv 0x006f9870
// src: GUESS 0x006f9870 (confidence: high)
// pdb: BSSimpleArray<BGSDistantTreeBlock::TreeGroup *,1024>::BSSimpleArray<BGSDistantTreeBlock::TreeGroup *,1024> | BGSDistantTreeBlock.obj | debug, call graph, low
AX* __thiscall ConstructTreeGroupArray_Class::BSSimpleArray_BGSDistantTreeBlock_TreeGroup_1024_BSSimpleArray_BGSDistantTreeBlock_TreeGroup_1024()
{
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&BSSimpleArray_PAUTreeGroup_BGSDistantTreeBlock_vtable);
    reinterpret_cast<AX*>(this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return reinterpret_cast<AX*>(this);
}
}  // namespace fnv_ConstructTreeGroupArray

namespace fnv_ResetVirtualTableAndClear_006f98a0 {
extern int BSSimpleArray_PAUTreeGroup_BGSDistantTreeBlock_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct BSSimpleArray_BGSDistantTreeBlock_TreeGroup_1024
{
    void __thiscall ResetVirtualTableAndClear();
};
// @fnv 0x006f98a0
// src: GUESS 0x006f98a0 (confidence: medium)
// pdb: BSSimpleArray<BGSDistantTreeBlock::TreeGroup *,1024>::~BSSimpleArray<BGSDistantTreeBlock::TreeGroup *,1024> | BGSDistantTreeBlock.obj | debug, call graph, low
void __thiscall BSSimpleArray_BGSDistantTreeBlock_TreeGroup_1024::ResetVirtualTableAndClear()
{
    *(int*)this = (int)&BSSimpleArray_PAUTreeGroup_BGSDistantTreeBlock_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_ResetVirtualTableAndClear_006f98a0

extern int BSSimpleArray_UTreeType_BGSDistantTreeBlock_vtable;
struct InitialSetupTreeTypeArray_Class
{
    void __thiscall InitialSetupTreeTypeArray(int, int);
};

struct ConstructTreeTypeArray_Class
{
    ConstructTreeTypeArray_Class* __thiscall BSSimpleArray_BGSDistantTreeBlock_TreeType_1024_BSSimpleArray_BGSDistantTreeBlock_TreeType_1024();
};

// @fnv 0x006fa100
// src: GUESS 0x006fa100 (confidence: high)
// pdb: BSSimpleArray<BGSDistantTreeBlock::TreeType,1024>::_Reallocate | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
ConstructTreeTypeArray_Class* __thiscall ConstructTreeTypeArray_Class::BSSimpleArray_BGSDistantTreeBlock_TreeType_1024_BSSimpleArray_BGSDistantTreeBlock_TreeType_1024()
{
    *(int**)this = &BSSimpleArray_UTreeType_BGSDistantTreeBlock_vtable;
    ((InitialSetupTreeTypeArray_Class*)this)->InitialSetupTreeTypeArray(0, 0);
    return this;
}

extern int BSSimpleArray_UTreeType_BGSDistantTreeBlock_vtable;
struct BSSimpleArray_BGSDistantTreeBlock_TreeType_1024
{
    void BGSDistantTreeBlock_TreeTypes_FreeAll(bool a1);
};
struct DestroyTreeTypeArray_Class
{
    void __thiscall DestroyTreeTypeArray();
};
// @fnv 0x006fa160
// src: GUESS 0x006fa160 (confidence: high)
// pdb: BSSimpleArray<BGSDistantTreeBlock::TreeType,1024>::~BSSimpleArray<BGSDistantTreeBlock::TreeType,1024> | BGSDistantTreeBlock.obj | debug, object-file run extension, low
void __thiscall DestroyTreeTypeArray_Class::DestroyTreeTypeArray()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_UTreeType_BGSDistantTreeBlock_vtable;
    reinterpret_cast<BSSimpleArray_BGSDistantTreeBlock_TreeType_1024*>(this)->BGSDistantTreeBlock_TreeTypes_FreeAll(true);
}

struct ReadFromStream_Class
{
    int __thiscall ReadFromStream(NiBinaryStream* arVal);
};

// @fnv 0x006fc920
// pdb: BSFile::operator>> | BGSTerrainManager.obj | debug, call graph, high
// pdb params: arVal
int ReadFromStream_Class::ReadFromStream(NiBinaryStream* arVal)
{
    *(unsigned int*)((char*)this + 0x148) = ((NiBinaryStream*)this)->Read((void*)arVal, 2);
    return (int)this;
}

namespace fnv_ReadDwordToFieldAt148 {

struct ReadDwordToFieldAt148_Class : NiBinaryStream
{
    int __thiscall ReadDwordToFieldAt148(int arVal);
};

// @fnv 0x006fc950
// src: GUESS 0x006fc950 (confidence: medium)
// pdb: BSFile::operator>> | BGSTerrainManager.obj | debug, call graph, high
// pdb params: arVal
int __thiscall ReadDwordToFieldAt148_Class::ReadDwordToFieldAt148(int arVal)
{
    *(int*)((char*)this + 0x148) = Read((void*)arVal, 4);
    return (int)this;
}
}  // namespace fnv_ReadDwordToFieldAt148

void __cdecl BGSTerrainNode_DestroyRecurse();
struct BGSTerrainManager_View
{
    void __thiscall BGSTerrainManager_UnloadPersistentData();
    void* m_p;
};
// @fnv 0x006fca70
// src: XBOX_DEBUG_PDB 0x006fca70
// pdb: BGSTerrainManager::UnloadPersistentData | BGSTerrainManager.obj | debug, call graph, high
void __thiscall BGSTerrainManager_View::BGSTerrainManager_UnloadPersistentData()
{
    if (*(void**)((char*)this + 4))
        ((void(__thiscall*)(void*))BGSTerrainNode_DestroyRecurse)(*(void**)((char*)this + 4));
}

struct SteamAPI_SetNoCloud_Class
{
    void __thiscall SteamAPI_SetNoCloud(unsigned char a1);
};

// @fnv 0x006ff880
// src: COMMUNITY 0x006ff880
void __thiscall SteamAPI_SetNoCloud_Class::SteamAPI_SetNoCloud(unsigned char aucValue)
{
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0x3e) = aucValue;
}

extern int CCallbackBase_vtable;

struct ConstructCallbackBase_Class
{
    int* m_p;
    char m_kPointB;
    int m_i;
    ConstructCallbackBase_Class();
};

// Initializes the object: points m_p at CCallbackBase_vtable and zeroes the byte and int members.
// @fnv 0x006ff970
// src: GUESS 0x006ff970 (confidence: high)
ConstructCallbackBase_Class::ConstructCallbackBase_Class()
{
    m_p = &CCallbackBase_vtable;
    m_kPointB = 0;
    m_i = 0;
}

extern int CCallback_VSteam_vtable;
struct UnregisterSteamCallback_Class
{
    void __thiscall UnregisterSteamCallback();
    void __thiscall DestroySteamCallback();
};
// @fnv 0x006ff9a0
// src: GUESS 0x006ff9a0 (confidence: medium)
void __thiscall UnregisterSteamCallback_Class::DestroySteamCallback()
{
    *(int*)this = (int)&CCallback_VSteam_vtable;
    if (*(unsigned char*)((char*)this + 4) & 1)
        UnregisterSteamCallback();
}

extern int CCallback_VSteam_vtable_0106e7c4;
struct DestroySteamCallback_Class
{
    int m_vtbl;
    bool m_flag;
    void __thiscall UnregisterSteamCallback();
    void __thiscall DestroySteamCallback();
};
// Sets the vtable pointer to CCallback_VSteam_vtable_0106e7c4 and, if m_flag bit 0 is set, calls UnregisterSteamCallback.
// @fnv 0x006ffa40
// src: GUESS 0x006ffa40 (confidence: medium)
void __thiscall DestroySteamCallback_Class::DestroySteamCallback()
{
    m_vtbl = (int)&CCallback_VSteam_vtable_0106e7c4;
    if (m_flag & 1)
        UnregisterSteamCallback();
}

extern "C" void* CCallback_VSteam_vtable_0106e7d4;
struct DestroySteamCallbackVariant_Class
{
    void __thiscall UnregisterSteamCallback();
    void __thiscall DestroySteamCallbackVariant();
};
// @fnv 0x006ffac0
// src: GUESS 0x006ffac0 (confidence: medium)
void __thiscall DestroySteamCallbackVariant_Class::DestroySteamCallbackVariant()
{
    *reinterpret_cast<void**>(this) = &CCallback_VSteam_vtable_0106e7d4;
    if (reinterpret_cast<unsigned char*>(this)[4] & 1)
        this->UnregisterSteamCallback();
}

struct ReturnConstant_0x98_Class
{
    int __thiscall ReturnConstant_0x98();
};

// @fnv 0x006ffb10
// src: GUESS 0x006ffb10 (confidence: high)
int __thiscall ReturnConstant_0x98_Class::ReturnConstant_0x98()
{
    return 0x98;
}

extern void* __cdecl NiFreeAlias(void*);
extern void* NiTMapBase_V_DFALL_V_NiTMapItem_IPAVPathingLOSGrid_vtable;
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid : NiTPointerMap<int, int>
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid_dtor();
};
// @fnv 0x006e0ff0
// src: XBOX_DEBUG_PDB 0x006e0ff0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,PathingLOSGrid *> >,unsigned int,PathingLOSGrid *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,PathingLOSGrid *> >,unsigned int,PathingLOSGrid *> | PathingLOSGridMap.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid::NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid_dtor()
{
    *(void**)this = &NiTMapBase_V_DFALL_V_NiTMapItem_IPAVPathingLOSGrid_vtable;
    NiTPointerMap<int, int>::RemoveAll();
    NiFreeAlias(*(void**)((char*)this + 8));
}

// @fnv 0x006e21b0
// pdb: PathingLOSMap::IsNavMeshInMap | PathingLOSMap.obj | retail, object-file run extension, low
// pdb note: debug build links it to NiTMapBase<DFALL<NiTMapItem<unsigned int,unsigned int> >,unsigned int,unsigned int>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,unsigned int> >,unsigned int,unsigned int>
// pdb params: aiNavMeshID
// pdb locals: idummy
template <>
NiTMapBase<DFALL<NiTMapItem<unsigned int, unsigned int> >, unsigned int, unsigned int>::~NiTMapBase()
{
    RemoveAll();
    NiFreeAlias(m_ppkHashTable);
}

extern int BSTFreeList_VPathingMessage_vtable;

struct ConstructPathingMessageFreeListBase_Class_006ecc40
{
    int m0;
    int m4;
    int m8;
    ConstructPathingMessageFreeListBase_Class_006ecc40();
};

// Initializes the object: stores the address of BSTFreeList_VPathingMessage_vtable in m0 and zeroes m4 and m8.
// @fnv 0x006ecc40
// src: GUESS 0x006ecc40 (confidence: high)
ConstructPathingMessageFreeListBase_Class_006ecc40::ConstructPathingMessageFreeListBase_Class_006ecc40()
{
    m0 = (int)&BSTFreeList_VPathingMessage_vtable;
    m4 = 0;
    m8 = 0;
}

extern int BSTFreeList_VActorPathingMessage_vtable;

struct BSTFreeList_ActorPathingMessage_BSTFreeList_ActorPathingMessage_Class
{
    int* p;
    int a;
    int b;
    int* __thiscall BSTFreeList_ActorPathingMessage_BSTFreeList_ActorPathingMessage();
};

// Initializes the object: sets p to point at BSTFreeList_VActorPathingMessage_vtable and zeroes a and b, then returns this.
// @fnv 0x006ed010
// src: COMMUNITY 0x006ed010
int* __thiscall BSTFreeList_ActorPathingMessage_BSTFreeList_ActorPathingMessage_Class::BSTFreeList_ActorPathingMessage_BSTFreeList_ActorPathingMessage()
{
    p = &BSTFreeList_VActorPathingMessage_vtable;
    a = 0;
    b = 0;
    return (int*)this;
}

struct NiTMap_unsigned_int_PathingLOSGrid_Class
{
    void __thiscall NiTMap_unsigned_int_PathingLOSGrid_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void*);

// @fnv 0x006e0ef0
// src: EXE 0x006e0ef0
// pdb: NiTMap<unsigned int,PathingLOSGrid *>::`scalar deleting destructor' | PathingLOSGridMap.obj | retail, vtable slot, high
void* __thiscall NiTMap_unsigned_int_PathingLOSGrid_Class::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_unsigned_int_PathingLOSGrid_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid::~NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006e11f0
// src: EXE 0x006e11f0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,PathingLOSGrid *> >,unsigned int,PathingLOSGrid *>::`scalar deleting destructor' | PathingLOSGridMap.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid*)this)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_PathingLOSGrid_unsigned_int_PathingLOSGrid_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct BSSimpleArray_PathingLOSGridCell_1024 : ConstructNavMeshArray_GlobalObject
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// @fnv 0x006e1220
// src: EXE 0x006e1220
// pdb: BSSimpleArray<PathingLOSGridCell *,1024>::`scalar deleting destructor' | PathingLOSGridMap.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_PathingLOSGridCell_1024::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_PathingLOSGridCell_1024_dtor();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSSimpleArray_char_1024_Class
{
    void __thiscall BSSimpleArray_char_1024_dtor();
};
void __cdecl Deallocate(void*);
struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int a1);
};
// Calls BSSimpleArray_char_1024::~BSSimpleArray_char_1024 on this, frees this when bit 0 of a1 is set, and returns this.
// @fnv 0x006e1250
// src: EXE 0x006e1250
// pdb: BSSimpleArray<char,1024>::`scalar deleting destructor' | PathingLOSGridMap.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int auiFlags)
{
    ((BSSimpleArray_char_1024_Class*)this)->BSSimpleArray_char_1024_dtor();
    if (auiFlags & 1)
        Deallocate(this);
    return this;
}

void* __cdecl operator new(unsigned int, void*);
struct VisitPlacementAddresses_Class
{
    void __thiscall VisitPlacementAddresses(char* a1, unsigned int a2);
};
// @fnv 0x006e1280
// src: GUESS 0x006e1280 (confidence: medium)
// pdb: DFALL<NiTMapItem<unsigned int,PathingLOSGrid *> >::Allocate | PathingLOSGridMap.obj | debug, object-file run extension, low
void __thiscall VisitPlacementAddresses_Class::VisitPlacementAddresses(char* apBuffer, unsigned int auiCount)
{
    unsigned int i = 0;
    for (; i < auiCount; ++i)
    {
        void* p = operator new(1, apBuffer + i);
    }
}

void* __cdecl _NiMalloc(unsigned int);
void* memset(void* p, int v, unsigned int n);
// @fnv 0x006e20e0
// src: GUESS 0x006e20e0 (confidence: high)
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,unsigned int> >,unsigned int,unsigned int>::NiTMapBase<DFALL<NiTMapItem<unsigned int,unsigned int> >,unsigned int,unsigned int> | PathingLOSMap.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
template <>
NiTMapBase<DFALL<NiTMapItem<unsigned int, unsigned int> >, unsigned int, unsigned int>::NiTMapBase(unsigned int uiHashSize)
{
    m_uiHashSize = uiHashSize;
    m_kItemCount.m_uiCount = 0;
    unsigned int n = m_uiHashSize * 4;
    m_ppkHashTable = static_cast<NiTMapItem<unsigned int, unsigned int>**>(_NiMalloc(n));
    memset(m_ppkHashTable, 0, m_uiHashSize * 4);
}

void __cdecl Deallocate(void* p);
namespace fnv_ConstructLocationWithPoint {

struct ConstructLocationWithPoint_Class
{
    int m_iWordAt00;
    unsigned char m_shellStorage[sizeof(PathingLocation)];
    // The original constructor assigns this point without default construction.
    unsigned char m_locationStorage[sizeof(NiPoint3)];
    int m_38;
    int m_3c;
    ConstructLocationWithPoint_Class(void* a1, const NiPoint3& a2);
};
// @fnv 0x006e2280
// src: GUESS 0x006e2280 (confidence: medium)
ConstructLocationWithPoint_Class::ConstructLocationWithPoint_Class(void* pObject, const NiPoint3& a2)
    : m_iWordAt00(0)
{
    reinterpret_cast<PathingLocation*>(m_shellStorage)->PathingLocation::PathingLocation(
        *static_cast<const PathingLocation*>(pObject));
    *reinterpret_cast<NiPoint3*>(m_locationStorage) = a2;
    m_38 = 0;
}
}  // namespace fnv_ConstructLocationWithPoint

extern int PathingRequestSafeStraightLine_vtable;
struct PathingRequestSafeStraightLine : public PathingRequestClosePoint
{
    int m_B8;
    PathingRequestSafeStraightLine();
};
// @fnv 0x006e5fa0
// src: XBOX_RETAIL_PDB 0x006e5fa0
// pdb: PathingRequestSafeStraightLine::PathingRequestSafeStraightLine | PathingRequestSafeStraightLine.obj | retail, object-file run extension, high
PathingRequestSafeStraightLine::PathingRequestSafeStraightLine()
{
    m_B8 = 0;
}

struct PathingSearchRayCast_View
{
    virtual ~PathingSearchRayCast_View();
    PathingLocation m1;
    PathingLocation m2;
};
// Destructor for the class; destroys the two embedded PathingLocation members and does nothing else.
// @fnv 0x006e62b0
// src: XBOX_DEBUG_PDB 0x006e62b0
// pdb: PathingSearchRayCast::~PathingSearchRayCast | PathingSearchRayCast.obj | debug, call graph, high
PathingSearchRayCast_View::~PathingSearchRayCast_View()
{}

struct hkStackMemory_R2
{
    void __thiscall hkStackMemory_allocateStack();
};
struct hkAllocateStack_char_R1
{
    hkStackMemory_R2* __thiscall GetItem_ref_006815c0(int a1, const char* a2);
};
hkAllocateStack_char_R1* __cdecl hkMemoryRouter_getInstance_00c85750();
// @fnv 0x006e7620
// src: XBOX_DEBUG_PDB 0x006e7620
// pdb: hkAllocateStack<char> | PathingSearchRayCast.obj | debug, call graph (shared callers), high
// pdb params: n, what
// pdb locals: mem
void __cdecl hkAllocateStack_char(int n, const char* what)
{
    hkAllocateStack_char_R1* mem = hkMemoryRouter_getInstance_00c85750();
    mem->GetItem_ref_006815c0((n + 0x7f) & 0xffffff80, what)->hkStackMemory_allocateStack();
}

struct ComputeWeightedSum_Class
{
    float m_iWordAt00;
    float m_cByteAtOffset1;
    float m_cByteAtOffset2;
    float m_cByteAtOffset3;
    float m_iWordAt04;
    float __thiscall ComputeWeightedSum(float* a1, float* a2, float* a3, float* a4);
};
// @fnv 0x006e9000
// pdb: BSSimpleArray<NavMeshSearchDebugData,1024>::_Reallocate | PathingSolution.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
float ComputeWeightedSum_Class::ComputeWeightedSum(float* apFirst, float* apThird, float* apSecond, float* apFourth)
{
    return m_cByteAtOffset1 * *apFirst + m_cByteAtOffset2 * *apSecond + m_cByteAtOffset3 * *apThird +
           m_iWordAt04 * *apFourth;
}

struct BSSimpleArray_PathingNode_1024
{
    ~BSSimpleArray_PathingNode_1024();
};
void __cdecl Deallocate(void*);
struct BSSimpleArray_PathingNode_1024_View : public BSSimpleArray_PathingNode_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Runs the base destructor, frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006e9500
// src: EXE 0x006e9500
// pdb: BSSimpleArray<PathingNode,1024>::`scalar deleting destructor' | PathingSolution.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_PathingNode_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_PathingNode_1024::~BSSimpleArray_PathingNode_1024();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_Copy {

struct VirtualPathingNode_Struct
{
    int f0;
    PathingLocation f4;
    int f2c;
    VirtualPathingNode_Struct& __thiscall VirtualPathingNode_Copy(const VirtualPathingNode_Struct&);
};
// Copies f0, f4 and f2c from a1 into this object and returns *this.
// @fnv 0x006e9530
// src: XBOX_DEBUG_PDB 0x006e9530
// pdb: VirtualPathingNode::Copy | VirtualPathingNode.obj | debug, upstream name already matches, high
// pdb locals: pretNode
VirtualPathingNode_Struct& __thiscall VirtualPathingNode_Struct::VirtualPathingNode_Copy(const VirtualPathingNode_Struct& aOther)
{
    f0 = aOther.f0;
    f4 = aOther.f4;
    f2c = aOther.f2c;
    return *this;
}
}  // namespace fnv_Copy

struct HostA
{
    bool __thiscall DispatchToInner(int, bool);
};
struct PathManager_View
{
    HostA* h;
    bool __thiscall PathManager_DrawPath(int, bool);
};
// Calls DispatchToInner on the stored host pointer with the given arguments and returns its bool result.
// @fnv 0x006ebbd0
// src: XBOX_RETAIL_PDB 0x006ebbd0
// pdb: PathManager::DrawPath | PathManager.obj | retail, call graph, high
// pdb params: aspNode, abDraw
bool __thiscall PathManager_View::PathManager_DrawPath(int aspNode, bool abDraw)
{
    return h->DispatchToInner(aspNode, abDraw);
}

struct GetRayCastPathToNavMesh_Class
{
    void __thiscall CallVirtualObjectMethod(void* a1, void* a2, void* a3, void* a4, bool a5);
    void __thiscall PathManager_GetRayCastPathToNavmesh(void* a1, void* a2, void* a3, void* a4, bool a5);
};

// Forwards the five arguments to the CallVirtualObjectMethod method of the object stored at this's first pointer slot.
// @fnv 0x006ebbf0
// src: XBOX_DEBUG_PDB 0x006ebbf0
// pdb: PathManager::GetRayCastPathToNavMesh | PathManager.obj | debug, object-file gap fill, medium
// pdb params: apRequest, aEdges, aGoalLocation, aRetPath, abStart
void __thiscall GetRayCastPathToNavMesh_Class::PathManager_GetRayCastPathToNavmesh(void* a1, void* a2, void* a3, void* a4, bool a5)
{
    ((GetRayCastPathToNavMesh_Class**)((GetRayCastPathToNavMesh_Class*)this))[0]->CallVirtualObjectMethod(a1, a2, a3, a4, a5);
}

struct ProcessKeyedItem_Callee
{
    void __thiscall ProcessKeyedItem(int a1, int a2, int a3, int a4);
};
struct PathManager
{
    ProcessKeyedItem_Callee* m;
    void __thiscall PathManager_GetRayCastPath(int apRequest, int aStartLocation, int aGoalLocation, int aRetPath);
};
// Forwards all four arguments to the callee's ProcessKeyedItem method through the m pointer.
// @fnv 0x006ebc20
// src: XBOX_RETAIL_PDB 0x006ebc20
// pdb: PathManager::GetRayCastPath | PathManager.obj | retail, upstream name already matches, high
// pdb params: apRequest, aStartLocation, aGoalLocation, aRetPath
void __thiscall PathManager::PathManager_GetRayCastPath(int apRequest, int aStartLocation, int aGoalLocation, int aRetPath)
{
    m->ProcessKeyedItem(apRequest, aStartLocation, aGoalLocation, aRetPath);
}

struct SeqObj
{
    void NiRefObject_DecRefCount();
};
struct NiRefObject_G
{
    void NiRefObject_IncRefCount();
};
struct AssignPointer_Class
{
    int* m_p;
    int* __thiscall AssignPointer(int** other);
};
// @fnv 0x006ebfb0
// pdb: NiPointer<ActorPathingMessageQueue>::operator= | PathManager.obj | debug, object-file run extension, low
// pdb params: ptr
int* __thiscall AssignPointer_Class::AssignPointer(int** other)
{
    if (m_p != *other)
    {
        if (m_p)
            ((SeqObj*)((char*)m_p + 0x14))->NiRefObject_DecRefCount();
        m_p = *other;
        if (m_p)
            ((NiRefObject_G*)((char*)m_p + 0x14))->NiRefObject_IncRefCount();
    }
    return (int*)this;
}

extern int _BSTCommonLLMessageQueue_VPathingMessage_vtable;
struct BSTCommonLLMessageQueue_PathingMessage_BSTCommonLLMessageQueue_Class
{
    int f0;
    int f4;
    int f8;
    int fC;
    void* f10;
    BSTCommonLLMessageQueue_PathingMessage_BSTCommonLLMessageQueue_Class* __thiscall BSTCommonLLMessageQueue_PathingMessage_BSTCommonLLMessageQueue(int a1);
};
// @fnv 0x006ec090
// src: EXE 0x006ec090
// pdb: BSTCommonLLMessageQueue<PathingMessage>::BSTCommonLLMessageQueue<PathingMessage> | PathManager.obj | debug, object-file run extension, low
// pdb params: apFreeList
BSTCommonLLMessageQueue_PathingMessage_BSTCommonLLMessageQueue_Class* __thiscall BSTCommonLLMessageQueue_PathingMessage_BSTCommonLLMessageQueue_Class::BSTCommonLLMessageQueue_PathingMessage_BSTCommonLLMessageQueue(int aiValue)
{
    ((BSTCommonMessageQueue_PathingMessage_BSTCommonMessageQueue_Class*)this)->BSTCommonMessageQueue_PathingMessage_BSTCommonMessageQueue();
    *(int*)this = (int)&_BSTCommonLLMessageQueue_VPathingMessage_vtable;
    *(int*)((char*)this + 8) = aiValue;
    *(int*)((char*)this + 12) = 0;
    *(void**)((char*)this + 16) = (void*)((char*)this + 12);
    return this;
}

void __cdecl Deallocate(void*);

struct BSTMessageQueue_PathingMessage_View
{
    void __thiscall DestroyPathingMessageQueue();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006ec200
// src: EXE 0x006ec200
// pdb: BSTFreeList<ActorPathingMessage>::`scalar deleting destructor' | PathManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSTCommonMessageQueue<PathingMessage>::`scalar deleting destructor'
// pdb params: this
void* BSTMessageQueue_PathingMessage_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyPathingMessageQueue();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ConstructCommonAVObjectQueue_Call
{
    void __thiscall ConstructCommonAVObjectQueue();
};
struct BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256_Holder
{
    BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256_Holder* __thiscall BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256_ctor();
};
// @fnv 0x006ec340
// src: XBOX_DEBUG_PDB 0x006ec340
// pdb: BSTCommonStaticMessageQueue<NiPointer<NiAVObject>,256>::BSTCommonStaticMessageQueue<NiPointer<NiAVObject>,256> | PathManager.obj | debug, call graph, high
BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256_Holder* __thiscall BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256_Holder::BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256_ctor()
{
    ((ConstructCommonAVObjectQueue_Call*)this)->ConstructCommonAVObjectQueue();
    *(int*)this = (int)&BSTCommonStaticMessageQueue_V_NiPointer_VNiAVObject_vtable;
    *(int*)((char*)this + 0x408) = 0;
    *(int*)((char*)this + 0x40C) = 0;
    *(int*)((char*)this + 0x410) = 0;
    return this;
}

struct TryPop_Class
{
    bool __thiscall BSTCommonMessageQueue_MobileObjectMessage_TryPop(int aMessage);
};
// @fnv 0x006ec390
// src: XBOX_RETAIL_PDB 0x006ec390
// pdb: BSTCommonMessageQueue<ActorPathingMessage>::TryPop | HighProcess.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: bResult
bool TryPop_Class::BSTCommonMessageQueue_MobileObjectMessage_TryPop(int aMessage)
{
    bool result;
    if (BSAtomicCompareExchange((long volatile*)this + 1, 0, 1) == 0)
    {
        BlkInterfaceView::PrintDebugMessage();
        result = ((bool(__thiscall*)(void*, int))(*(void***)this)[6])(this, aMessage);
        BlkInterfaceView::PrintDebugMessage();
        BSAtomicCompareExchange((long volatile*)this + 1, 1, 0);
    }
    else
    {
        result = false;
    }
    return result;
}

void __cdecl operator delete(void*);

struct DestroyCommonAVObjectQueue_Helper
{
    void __thiscall DestroyAVObjectMessageQueue();
};

struct BSTMessageQueue_NiPointer_NiAVObject
{
    void* __thiscall ScalarDeletingDestructor(unsigned int a1);
};

// Calls DestroyAVObjectMessageQueue on this, deletes this when bit 0 of a1 is set, and returns this.
// @fnv 0x006ec450
// src: EXE 0x006ec450
// pdb: BSTCommonMessageQueue<NiPointer<NiAVObject> >::`scalar deleting destructor' | PathManager.obj | debug, vtable slot, medium
void* __thiscall BSTMessageQueue_NiPointer_NiAVObject::ScalarDeletingDestructor(unsigned int uiFlags)
{
    ((DestroyCommonAVObjectQueue_Helper*)this)->DestroyAVObjectMessageQueue();
    if (uiFlags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
struct BSTMessageQueue_NiPointer_NiAVObject_View : public DestroyCommonAVObjectQueue_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyAVObjectMessageQueue, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006ec480
// src: EXE 0x006ec480
// pdb: BSTMessageQueue<NiPointer<NiAVObject> >::`scalar deleting destructor' | PathManager.obj | debug, vtable slot, medium
void* __thiscall BSTMessageQueue_NiPointer_NiAVObject_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyAVObjectMessageQueue();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct ForwardClearLowBit_Class
{
    int* ClearLowBit_Thunk();
};
struct IsOccupied_Class
{
    bool Call();
};
struct LockFreeMap_LockFreeMapInterface_ClearReferencedNodes_Class_00529000
{
    void LockFreeMap_LockFreeMapInterface_ClearReferencedNodes();
};
struct GetNextMapEntry_Class
{
    bool ProcessNodeChain(int a1, int a2);
    bool GetNextMapEntry(int a1, int a2, int* a3);
};
// @fnv 0x006ec9b0
// src: GUESS 0x006ec9b0 (confidence: medium)
// pdb: ThreadSpecificInterfaceManager<LockFreeMap<PathingRequest *,PathingTaskData *>::LockFreeMapInterface>::GetInterface | PathManager.obj | debug, object-file run extension, low
// pdb params: apInterfacedClass
// pdb locals: pinterface
bool GetNextMapEntry_Class::GetNextMapEntry(int a1, int a2, int* piOut)
{
    bool r = ProcessNodeChain(a1, a2);
    if (r)
    {
        *piOut = ((ForwardClearLowBit_Class*)((char*)this + 0x14))->ClearLowBit_Thunk()[1];
        BlkInterfaceView::PrintDebugMessage();
        if (((IsOccupied_Class*)((ForwardClearLowBit_Class*)((char*)this + 0x14))->ClearLowBit_Thunk())->Call())
            r = false;
    }
    ((LockFreeMap_LockFreeMapInterface_ClearReferencedNodes_Class_00529000*)this)->LockFreeMap_LockFreeMapInterface_ClearReferencedNodes();
    return r;
}

void __cdecl Deallocate(void*);
struct BSTMessageQueue_PathingMessage
{
    void __thiscall BSTCommonMessageQueue_ActorPathingMessage();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006eca80
// src: EXE 0x006eca80
// pdb: BSTCommonLLMessageQueue<PathingMessage>::`scalar deleting destructor' | PathManager.obj | retail, vtable slot, high
void* BSTMessageQueue_PathingMessage::ScalarDeletingDestructor(unsigned int flags)
{
    BSTCommonMessageQueue_ActorPathingMessage();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl _Deallocate(void*);
struct ScalarDeletingDestructor_Class_006ecab0
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls DestroyStaticAVObjectQueue on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006ecab0
// src: EXE 0x006ecab0
// pdb: BSTCommonStaticMessageQueue<NiPointer<NiAVObject>,256>::`scalar deleting destructor' | PathManager.obj | debug, vtable slot, medium
void* __thiscall ScalarDeletingDestructor_Class_006ecab0::ScalarDeletingDestructor(unsigned int flags)
{
    ((DestroyStaticAVObjectQueue_Class*)this)->DestroyStaticAVObjectQueue();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl Deallocate(void* p);
struct InterfacedClass
{
    void __thiscall DestroyLockFreeHashTable_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006ecae0
// src: EXE 0x006ecae0
// pdb: NiPointer<NiAVObject>::`scalar deleting destructor' | PathManager.obj | debug, object-file run extension, low
void* __thiscall InterfacedClass::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyLockFreeHashTable_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

#include "../../include/QueuedMessage.h"
#include "../../include/BSTFreeList.h"
#include "../../include/BSTFreeList.h"
// Calls DestroyWithoutFreeing on the node then passes it to PushFront.
// @fnv 0x006ecb10
// src: GUESS 0x006ecb10 (confidence: high)
// pdb: LockFreeMap<PathingRequest *,PathingTaskData *>::`scalar deleting destructor' | PathManager.obj | debug, object-file run extension, low
void __thiscall BSTFreeList<QueuedMessage>::PrepareNodeAndPushFront(BSTFreeListElem<QueuedMessage>*& pNode)
{
    pNode->DestroyWithoutFreeing();
    PushFront(pNode);
}

struct ConstructMagicModelHitEffect_CF
{
    void Init();
    ConstructMagicModelHitEffect_CF();
};
struct InitFromValues_Class
{
    int m0;
    int m4;
    ConstructMagicModelHitEffect_CF m8;
    InitFromValues_Class* __thiscall InitFromValues(int a, int* b);
};
// Initializes the embedded object via Init, then stores a into m0 and the value pointed to by b into m4, returning this.
// @fnv 0x006ecbd0
// pdb: BSTCommonMessageQueue<PathingMessage>::BSTCommonMessageQueue<PathingMessage> | PathManager.obj | debug, object-file run extension, low
InitFromValues_Class* __thiscall InitFromValues_Class::InitFromValues(int aiValue, int* piValue)
{
    m8.Init();
    m0 = aiValue;
    m4 = *piValue;
    return this;
}

struct BSTFreeList_DoAllocate_Class
{
    bool __thiscall BSTFreeList_DoAllocate(void**);
    bool __thiscall BSTFreeList_Allocate_1(void** a1, int a2);
};
struct AssignFrom_Class
{
    void __thiscall AssignFrom(int);
};
// If BSTFreeList_DoAllocate succeeds on a1, calls AssignFrom on the object pointed to by a1 with a2 and returns true; otherwise returns false.
// @fnv 0x006ecd00
// src: COMMUNITY 0x006ecd00
bool __thiscall BSTFreeList_DoAllocate_Class::BSTFreeList_Allocate_1(void** a1, int aiValue)
{
    if (BSTFreeList_DoAllocate(a1))
    {
        (*(AssignFrom_Class**)a1)->AssignFrom(aiValue);
        return true;
    }
    else
    {
        return false;
    }
}

void __cdecl _Deallocate(void*);
struct BSTFreeList_ActorPathingMessage_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls SetPathingMessageFreeListVtable on this, then frees this with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006ecf40
// src: EXE 0x006ecf40
// pdb: BSTFreeList<ActorPathingMessage>::`scalar deleting destructor' | PathManager.obj | debug, vtable slot, medium
void* __thiscall BSTFreeList_ActorPathingMessage_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((SetPathingMessageFreeListVtable_Class*)this)->SetPathingMessageFreeListVtable();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct PathSmoother_PathEdge_View
{
    int a;
    int b;
    NiPoint3 m_08;
    NiPoint3 m_14;
    NiPoint3 m_20;
    NiPoint3 m_2c;
    int pad38;
    NiBound m_3c;
    PathSmoother_PathEdge_View* __thiscall InitializeBoundsAndPoints();
};
// Constructs the object by initializing the four NiPoint3 subobjects at offsets 8, 0x14, 0x20 and 0x2c and the NiBound at 0x3c, then returns this.
// @fnv 0x006ee100
// src: XBOX_DEBUG_PDB 0x006ee100
// pdb: PathSmoother::PathEdge::PathEdge | PathSmoother.obj | debug, object-file gap fill, medium
PathSmoother_PathEdge_View* __thiscall PathSmoother_PathEdge_View::InitializeBoundsAndPoints()
{
    ((NiPoint3*)((char*)this + 8))->NiPoint3::NiPoint3();
    ((NiPoint3*)((char*)this + 0x14))->NiPoint3::NiPoint3();
    ((NiPoint3*)((char*)this + 0x20))->NiPoint3::NiPoint3();
    ((NiPoint3*)((char*)this + 0x2c))->NiPoint3::NiPoint3();
    ((NiBound*)((char*)this + 0x3c))->NiBound::NiBound();
    return this;
}

struct NavMeshSearchEdge
{
    char _p[12];
    NiPoint3 m[2];
    NavMeshSearchEdge();
};
// @fnv 0x006efd50
// src: XBOX_DEBUG_PDB 0x006efd50
// pdb: NavMeshSearchEdge::NavMeshSearchEdge | PathSmoother.obj | debug, call graph, high
NavMeshSearchEdge::NavMeshSearchEdge()
{}

struct S006F1E90
{
    bool __thiscall PathSmoother_PointInShrunkPath(int);
    bool __thiscall PathSmoother_StraightLineTest(int, int);
    bool __thiscall PathSmoother_IsSegmentValid(int, int);
};
// Returns true when the second argument passes PointInShrunkPath and the pair passes IsSegmentClear; otherwise false.
// @fnv 0x006f1e90
// src: XBOX_DEBUG_PDB 0x006f1e90
// pdb: PathSmoother::IsSegmentValid | PathSmoother.obj | debug, upstream name already matches, high
// pdb params: aStart, aEnd
bool __thiscall S006F1E90::PathSmoother_IsSegmentValid(int aStart, int aEnd)
{
    if (PathSmoother_PointInShrunkPath(aEnd) && PathSmoother_StraightLineTest(aStart, aEnd))
        return true;
    else
        return false;
}

extern int _BSScrapArray_PAUUniqueVert_PathSmoother_vtable;
struct BSSimpleArray_PathSmoother_UniqueVert_1024_View
{
    virtual ~BSSimpleArray_PathSmoother_UniqueVert_1024_View();
};
struct BSScrapArray_PathSmoother_UniqueVert_1024_Class : public BSSimpleArray_PathSmoother_UniqueVert_1024_View
{
    void __thiscall Clear(bool a1);
    ~BSScrapArray_PathSmoother_UniqueVert_1024_Class();
};
// @fnv 0x006f26f0
// src: XBOX_DEBUG_PDB 0x006f26f0
// pdb: BSScrapArray<PathSmoother::UniqueVert *,1024>::~BSScrapArray<PathSmoother::UniqueVert *,1024> | PathSmoother.obj | debug, call graph, medium
BSScrapArray_PathSmoother_UniqueVert_1024_Class::~BSScrapArray_PathSmoother_UniqueVert_1024_Class()
{
    Clear(true);
}

extern unsigned int g_navTag_010a2720;
struct ScrapHeapHelper
{
    void* __thiscall Allocate(unsigned int a1, unsigned int a2);
};
// @fnv 0x006f2870
template <>
void* __thiscall BSScrapArray<void*>::AllocateElements(unsigned int auiCount)
{
    void* r;
    r = ((ScrapHeapHelper*)m_pPoolBase)->Allocate(auiCount << 2, g_navTag_010a2720);
    return r;
}

extern unsigned int g_navTag_010a2720;
struct ScrapHeap_Allocate_Helper
{
    void* __thiscall Allocate(unsigned int, unsigned int);
};
struct BSScrapArray_PathingLocation_1024_Holder
{
    int _00;
    int _04;
    int _08;
    int _0c;
    ScrapHeapBuffer* _10;
    void* __thiscall BSScrapArray_PathingLocation_1024_Alloc40BytesMembers(int);
};
// Allocates a block of a1 * 0x28 bytes from the scrap heap via the helper at _10 and returns it.
// @fnv 0x006f2c10
// src: XBOX_DEBUG_PDB 0x006f2c10
// pdb: BSScrapArray<PathingLocation,1024>::_Allocate | PathSmoother.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* __thiscall BSScrapArray_PathingLocation_1024_Holder::BSScrapArray_PathingLocation_1024_Alloc40BytesMembers(int aiCount)
{
    void* p;
    p = ((ScrapHeap_Allocate_Helper*)_10)->Allocate(aiCount * 0x28, g_navTag_010a2720);
    return p;
}

extern unsigned int g_navTag_010a2720;
// Exe 0x006f2c40: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int GetFlags();
};
struct ScrapHeap_View
{
    void* Allocate(unsigned int, unsigned int);
    void Deallocate(void*);
};
struct BSScrapArray_PathingLocation_1024_View
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    ScrapHeap_View* m_pStreamAllocator;
    void* __thiscall ReallocateArray(int apBuffer, int aiNewSizeInItem);
};
void* __cdecl __memcpy(void* dst, const void* src, unsigned int n);
// Allocates a new block of a2*0x28 bytes, copies GetFlags()*0x28 bytes from a1 into it, frees a1 and returns the new block.
// @fnv 0x006f2c40
// src: XBOX_RETAIL_PDB 0x006f2c40
// pdb: BSScrapArray<PathingLocation,1024>::_Reallocate | PathSmoother.obj | retail, vtable slot, high
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
void* BSScrapArray_PathingLocation_1024_View::ReallocateArray(int apBuffer, int aiNewSizeInItem)
{
    void* dst = m_pStreamAllocator->Allocate(aiNewSizeInItem * 0x28, g_navTag_010a2720);
    __memcpy(dst, (const void*)apBuffer, ((BlkOffset08View*)this)->GetFlags() * 0x28);
    m_pStreamAllocator->Deallocate((void*)apBuffer);
    return dst;
}

extern unsigned int g_navTag_010a2720;
struct ScrapHeap_AllocHelper
{
    void* __thiscall Allocate(unsigned int, unsigned int);
};
struct BSScrapArray_PathSmoother_AvoidNode_1024
{
    unsigned char _pad[16];
    ScrapHeap_AllocHelper* _heap;
    void* __thiscall Allocate(int);
};
// Allocates a block of a1 << 4 bytes from the heap with g_navTag_010a2720 and returns the pointer.
// @fnv 0x006f2ea0
// src: XBOX_DEBUG_PDB 0x006f2ea0
// pdb: BSScrapArray<PathSmoother::AvoidNode,1024>::_Allocate | PathSmoother.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* __thiscall BSScrapArray_PathSmoother_AvoidNode_1024::Allocate(int aiCount)
{
    void* r;
    r = _heap->Allocate(aiCount << 4, g_navTag_010a2720);
    return r;
}

namespace fnv_Reallocate {
// Exe 0x006f2ed0: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int __thiscall GetFlags();
};
extern unsigned int g_navTag_010a2720;
void* __cdecl __memcpy(void* dst, const void* src, unsigned int n);
struct ScrapHeap_View
{
    void* __thiscall ScrapHeap_Allocate(unsigned int, unsigned int);
    void __thiscall ReleaseScrapHeapBuffer(void*);
};
struct BSScrapArray_PathSmoother_AvoidNode_1024_View
{
    void* __thiscall Reallocate(const void* apBuffer, unsigned int aiNewSizeInItem);
};
// @fnv 0x006f2ed0
// src: XBOX_RETAIL_PDB 0x006f2ed0
// pdb: BSScrapArray<PathSmoother::AvoidNode,1024>::_Reallocate | PathSmoother.obj | retail, vtable slot, high
// pdb params: apBuffer, aiNewSizeInItem
// pdb locals: pnewBuffer
void* BSScrapArray_PathSmoother_AvoidNode_1024_View::Reallocate(const void* apBuffer, unsigned int aiNewSizeInItem)
{
    void* p = reinterpret_cast<ScrapHeap_View*>(*(void**)((char*)this + 0x10))->ScrapHeap_Allocate(aiNewSizeInItem << 4, g_navTag_010a2720);
    __memcpy(p, apBuffer, reinterpret_cast<BlkOffset08View*>(this)->GetFlags() << 4);
    reinterpret_cast<ScrapHeap_View*>(*(void**)((char*)this + 0x10))->ReleaseScrapHeapBuffer((void*)apBuffer);
    return p;
}
}  // namespace fnv_Reallocate

struct BSSimpleArray_PathSmoother_PathEdge_1024
{
    virtual ~BSSimpleArray_PathSmoother_PathEdge_1024();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
void _Deallocate(void*);
// Runs the destructor and, when bit 0 of flags is set, deallocates this object; returns this.
// @fnv 0x006f2f30
// src: EXE 0x006f2f30
// pdb: BSSimpleArray<PathSmoother::PathEdge *,1024>::`scalar deleting destructor' | PathSmoother.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_PathSmoother_PathEdge_1024::ScalarDeletingDestructor(unsigned int flags)
{
    this->BSSimpleArray_PathSmoother_PathEdge_1024::~BSSimpleArray_PathSmoother_PathEdge_1024();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

struct BSScrapArray_PathSmoother_PathEdge_1024_View
{
    ~BSScrapArray_PathSmoother_PathEdge_1024_View();
};
void __cdecl _Deallocate(void*);
struct BSSimpleArray_PathSmoother_PathEdge_1024_View : public BSScrapArray_PathSmoother_PathEdge_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Runs the destructor, then frees this object with _Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006f2f60
// src: EXE 0x006f2f60
// pdb: BSScrapArray<PathSmoother::PathEdge *,1024>::`scalar deleting destructor' | PathSmoother.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_PathSmoother_PathEdge_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    this->BSScrapArray_PathSmoother_PathEdge_1024_View::~BSScrapArray_PathSmoother_PathEdge_1024_View();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
extern "C" void __cdecl Deallocate(void*);
struct BSSimpleArray_PathSmoother_UniqueVert_1024
{
    void __thiscall BSSimpleArray_PathSmoother_UniqueVert_1024_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSSimpleArray_PathSmoother_UniqueVert_1024::~BSSimpleArray_PathSmoother_UniqueVert_1024, then deallocates this when bit 0 of flags is set, and returns this.
// @fnv 0x006f2f90
// src: EXE 0x006f2f90
// pdb: BSSimpleArray<PathSmoother::UniqueVert *,1024>::`scalar deleting destructor' | PathSmoother.obj | retail, vtable slot, high
void* BSSimpleArray_PathSmoother_UniqueVert_1024::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_PathSmoother_UniqueVert_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

namespace fnv_ScalarDeletingDestructor_006f2fc0 {
extern "C" void __cdecl Deallocate(void*);

struct BSScrapArray_PathSmoother_UniqueVert_1024
{
    void __thiscall BSScrapArray_PathSmoother_UniqueVert_1024_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int a1);
};

// Calls BSScrapArray_PathSmoother_UniqueVert_1024_Destruct, then deallocates this when bit 0 of a1 is set, and returns this.
// @fnv 0x006f2fc0
// src: EXE 0x006f2fc0
// pdb: BSScrapArray<PathSmoother::UniqueVert *,1024>::`scalar deleting destructor' | PathSmoother.obj | retail, vtable slot, high
void* BSScrapArray_PathSmoother_UniqueVert_1024::ScalarDeletingDestructor(unsigned int auiFlags)
{
    BSScrapArray_PathSmoother_UniqueVert_1024_Destruct();
    if (auiFlags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006f2fc0

namespace fnv_ScalarDeletingDestructor_006f2ff0 {
extern "C" void __cdecl Deallocate(void*);

struct BSSimpleArray_PathSmoother_BoundsEdge_1024_View
{
    void __thiscall BSSimpleArray_PathSmoother_BoundsEdge_1024_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006f2ff0
// src: EXE 0x006f2ff0
// pdb: BSSimpleArray<PathSmoother::BoundsEdge *,1024>::`scalar deleting destructor' | PathSmoother.obj | retail, vtable slot, high
void* BSSimpleArray_PathSmoother_BoundsEdge_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_PathSmoother_BoundsEdge_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006f2ff0

void __cdecl Deallocate(void* p);

struct BSScrapArray_PathSmoother_BoundsEdge_1024_View
{
    void __thiscall BSScrapArray_PathSmoother_BoundsEdge_1024();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006f3020
// src: EXE 0x006f3020
// pdb: BSScrapArray<PathSmoother::BoundsEdge *,1024>::`scalar deleting destructor' | PathSmoother.obj | retail, vtable slot, high
void* __thiscall BSScrapArray_PathSmoother_BoundsEdge_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSScrapArray_PathSmoother_BoundsEdge_1024();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSSimpleArray_PathingLocation_1024_View
{
    void __thiscall DestroyPathingLocationArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006f3050
// src: EXE 0x006f3050
// pdb: BSScrapArray<PathingLocation,1024>::`scalar deleting destructor' | PathSmoother.obj | retail, vtable slot, high
void* BSSimpleArray_PathingLocation_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyPathingLocationArray();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor_006f3080 {
extern "C" void __cdecl Deallocate(void*);

struct BSSimpleArray_PathSmoother_AvoidNode_1024_View
{
    void __thiscall ResetVirtualTableAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006f3080
// src: EXE 0x006f3080
// pdb: BSSimpleArray<PathSmoother::AvoidNode,1024>::`scalar deleting destructor' | PathSmoother.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_PathSmoother_AvoidNode_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    ResetVirtualTableAndClear();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006f3080

struct BSSimpleArray_PathSmoother_AvoidNode_1024
{
    void __thiscall BSSimpleArray_TESObjectWEAP_1024();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
void __cdecl Deallocate(void*);

// @fnv 0x006f30b0
// src: EXE 0x006f30b0
// pdb: BSScrapArray<PathSmoother::AvoidNode,1024>::`scalar deleting destructor' | PathSmoother.obj | retail, vtable slot, high
void* BSSimpleArray_PathSmoother_AvoidNode_1024::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_TESObjectWEAP_1024();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSSimpleArray_HasSufficientCapacity_Class
{
    bool BSSimpleArray_HasSufficientCapacity();
};
// @fnv 0x006f3170
// src: COMMUNITY 0x006f3170
bool BSSimpleArray_HasSufficientCapacity_Class::BSSimpleArray_HasSufficientCapacity()
{
    if (*(unsigned int*)((char*)this + 0xc) > 0x400)
    {
        if (*(unsigned int*)((char*)this + 8) <= *(unsigned int*)((char*)this + 0xc) - 0x800)
            return true;
    }
    else
    {
        if (*(unsigned int*)((char*)this + 8) <= *(unsigned int*)((char*)this + 0xc) >> 2)
            return true;
    }
    return false;
}

struct AStarSearch_ParentSpaceNode_TeleportLink_Base
{
    ~AStarSearch_ParentSpaceNode_TeleportLink_Base();
};

struct ScalarDeletingDestructor_Class_006f3f80 : public AStarSearch_ParentSpaceNode_TeleportLink_Base
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Runs the base destructor, then frees this object with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x006f3f80
// src: EXE 0x006f3f80
// pdb: AStarSearch<ParentSpaceNode,TeleportLink>::`scalar deleting destructor' | TeleportDoorSearch.obj | retail, vtable slot, high
void* ScalarDeletingDestructor_Class_006f3f80::ScalarDeletingDestructor(unsigned int flags)
{
    AStarSearch_ParentSpaceNode_TeleportLink_Base::~AStarSearch_ParentSpaceNode_TeleportLink_Base();
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor_006f4660 {
extern "C" void __cdecl Deallocate(void*);
struct BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024
{
    void* __thiscall BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006f4660
// src: EXE 0x006f4660
// pdb: BSSimpleArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024>::`scalar deleting destructor' | TeleportDoorSearch.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006f4660

struct BSScrapArray_AStarNode_ParentSpaceNode_TeleportLink_1024_View
{
    void __thiscall BSScrapArray_AStarNode_ParentSpaceNode_TeleportLink_1024();
};
void __cdecl Deallocate(void*);
struct BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSScrapArray_AStarNode_ParentSpaceNode_TeleportLink_1024 on this, deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006f4850
// src: EXE 0x006f4850
// pdb: BSScrapArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024>::`scalar deleting destructor' | TeleportDoorSearch.obj | retail, vtable slot, high
void* BSSimpleArray_AStarNode_ParentSpaceNode_TeleportLink_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSScrapArray_AStarNode_ParentSpaceNode_TeleportLink_1024_View*)this)->BSScrapArray_AStarNode_ParentSpaceNode_TeleportLink_1024();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSSimpleArray_ParentSpaceNode_1024_View
{
    ~BSSimpleArray_ParentSpaceNode_1024_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Runs the destructor and, when bit 0 of a1 is set, frees the object with operator delete; returns the pointer.
// @fnv 0x006f4be0
// src: EXE 0x006f4be0
// pdb: BSSimpleArray<ParentSpaceNode,1024>::`scalar deleting destructor' | TeleportPath.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_ParentSpaceNode_1024_View::ScalarDeletingDestructor(unsigned int auiFlags)
{
    this->BSSimpleArray_ParentSpaceNode_1024_View::~BSSimpleArray_ParentSpaceNode_1024_View();
    if (auiFlags & 1)
        ::operator delete(this);
    return this;
}

struct BSSimpleArray_TeleportLink_1024_View
{
    ~BSSimpleArray_TeleportLink_1024_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
void __cdecl _Deallocate(void*);
// Runs the destructor, then frees this object with _Deallocate when bit 0 of a1 is set, and returns this.
// @fnv 0x006f4c10
// src: EXE 0x006f4c10
// pdb: BSSimpleArray<TeleportLink,1024>::`scalar deleting destructor' | TeleportPath.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_TeleportLink_1024_View::ScalarDeletingDestructor(unsigned int auiFlags)
{
    this->BSSimpleArray_TeleportLink_1024_View::~BSSimpleArray_TeleportLink_1024_View();
    if (auiFlags & 1)
        _Deallocate(this);
    return this;
}

namespace fnv_ConstructZeroedFields {

struct ConstructZeroedFields_Class_006f4cd0
{
    int m_iWordAt00;
    PathingLocation m_loc;
    int m_10;
    ConstructZeroedFields_Class_006f4cd0();
};

// @fnv 0x006f4cd0
// src: GUESS 0x006f4cd0 (confidence: low)
ConstructZeroedFields_Class_006f4cd0::ConstructZeroedFields_Class_006f4cd0()
{
    m_iWordAt00 = 0;
    m_10 = 0;
}
}  // namespace fnv_ConstructZeroedFields

struct FindTriangleForLocationFilter;

struct VirtualPathingNode
{
    int m_flags;
    PathingLocation m_proxy;
    void __thiscall VirtualPathingNode_UpdateNode();
};
// If m_flags bit 0 is clear and m_proxy's check returns true, sets bit 0 of m_flags.
// @fnv 0x006f5020
// src: XBOX_RETAIL_PDB 0x006f5020
// pdb: VirtualPathingNode::UpdateNode | VirtualPathingNode.obj | retail, object-file run extension, high
void __thiscall VirtualPathingNode::VirtualPathingNode_UpdateNode()
{
    if (!(m_flags & 1) && m_proxy.FindContainingTriangle(0))
        m_flags |= 1;
}

class FindTriangleForLocationFilter;
namespace fnv_SetLocation {


struct VirtualPathingNode_View
{
    int m_type;
    PathingLocation m_loc;
    void __thiscall VirtualPathingNode_SetLocation(const PathingLocation& arLocation);
};
// @fnv 0x006f5060
// src: XBOX_RETAIL_PDB 0x006f5060
// pdb: VirtualPathingNode::SetLocation | VirtualPathingNode.obj | retail, object-file run extension, high
// pdb params: arLocation
void __thiscall VirtualPathingNode_View::VirtualPathingNode_SetLocation(const PathingLocation& arLocation)
{
    *(PathingLocation*)((char*)this + 4) = arLocation;
    m_type = 2;
    if (((PathingLocation*)((char*)this + 4))->FindContainingTriangle(0))
        m_type |= 1;
}
}  // namespace fnv_SetLocation

namespace fnv_ScalarDeletingDestructor_006f96e0 {
extern "C" void __cdecl Deallocate(void*);

struct BSMapBase_unsigned_int_BGSDistantTreeBlock_InstanceData
{
    void __thiscall DestroyInstanceDataMap_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006f96e0
// src: EXE 0x006f96e0
// pdb: BSMap<unsigned int,BGSDistantTreeBlock::InstanceData *>::`scalar deleting destructor' | BGSDistantTreeBlock.obj | retail, vtable slot, high
void* BSMapBase_unsigned_int_BGSDistantTreeBlock_InstanceData::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyInstanceDataMap_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006f96e0

struct BSMapBase_unsigned_int_BGSDistantTreeBlock_TreeGroup
{
    void __thiscall DestroyTreeGroupMap_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int a1);
};

// Calls DestroyTreeGroupMap_Class, then deletes this when bit 0 of a1 is set, and returns this.
// @fnv 0x006f9710
// src: EXE 0x006f9710
// pdb: BSMap<unsigned int,BGSDistantTreeBlock::TreeGroup *>::`scalar deleting destructor' | BGSDistantTreeBlock.obj | retail, vtable slot, high
void* BSMapBase_unsigned_int_BGSDistantTreeBlock_TreeGroup::ScalarDeletingDestructor(unsigned int auiFlags)
{
    DestroyTreeGroupMap_Class();
    if (auiFlags & 1)
        operator delete(this);
    return this;
}

extern int BSMapBase_IPAUInstanceData_BGSDistantTreeBlock_vtable;
void __cdecl Deallocate(void*);
struct BSMapBase_unsigned_int_BGSDistantTreeBlock_InstanceData_View
{
    int m_vtbl;
    int m_auiShapeKeys;
    int m_i;
    void __thiscall DestroyInstanceDataMapBase();
};
// Sets the vtable pointer to BSMapBase_IPAUInstanceData_BGSDistantTreeBlock_vtable and, if m_i is non-null, deallocates the object it points to.
// @fnv 0x006f99a0
// src: GUESS 0x006f99a0 (confidence: high)
// pdb: BSMapBase<unsigned int,BGSDistantTreeBlock::InstanceData *>::~BSMapBase<unsigned int,BGSDistantTreeBlock::InstanceData *> | BGSDistantTreeBlock.obj | debug, call graph (shared callers), low
void __thiscall BSMapBase_unsigned_int_BGSDistantTreeBlock_InstanceData_View::DestroyInstanceDataMapBase()
{
    *reinterpret_cast<int**>(this) = &BSMapBase_IPAUInstanceData_BGSDistantTreeBlock_vtable;
    if (m_i)
    {
        void* p = reinterpret_cast<void*>(m_i);
        Deallocate(p);
    }
}

struct DestroyTreeGroupMap_Class_006f9b80
{
    void __thiscall RemoveAll();
    virtual ~DestroyTreeGroupMap_Class_006f9b80();
};
struct DestroyTreeGroupMap_Class : public DestroyTreeGroupMap_Class_006f9b80
{
    virtual ~DestroyTreeGroupMap_Class();
};
// @fnv 0x006f9b80
// src: GUESS 0x006f9b80 (confidence: medium)
// pdb: D3DXShader::CAssembler::MicrocodeErrorCallback | cassembler.obj | retail, object-file run extension, low
// pdb note: debug build links it to D3DXShader::CFragmentInfo::operator new
// pdb params: isError, dwErrorNumber, message
DestroyTreeGroupMap_Class::~DestroyTreeGroupMap_Class()
{
    RemoveAll();
}

extern int BSMapBase_IPAUTreeGroup_BGSDistantTreeBlock_vtable;
void __cdecl Deallocate(void* p);
struct DestroyTreeGroupMapBase_Class
{
    void __thiscall DestroyTreeGroupMapBase();
};
// @fnv 0x006f9be0
// src: GUESS 0x006f9be0 (confidence: high)
// pdb: D3DXShader::CRegisterEntryNode::~CRegisterEntryNode | cassembler.obj | retail, object-file run extension, low
// pdb note: debug build links it to D3DXShader::CFragmentInfo::operator delete
void DestroyTreeGroupMapBase_Class::DestroyTreeGroupMapBase()
{
    *reinterpret_cast<int**>(this) = &BSMapBase_IPAUTreeGroup_BGSDistantTreeBlock_vtable;
    void* tmp;
    if (reinterpret_cast<void**>(this)[2])
    {
        tmp = reinterpret_cast<void**>(this)[2];
        Deallocate(tmp);
    }
}

void __cdecl Deallocate(void*);
struct BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024
{
    void __thiscall DestroyInstanceDataArray();
    BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006f9cd0
// src: EXE 0x006f9cd0
// pdb: BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024>::`scalar deleting destructor' | BGSDistantTreeBlock.obj | retail, vtable slot, high
BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024* BSSimpleArray_BGSDistantTreeBlock_InstanceData_1024::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyInstanceDataArray();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor_006f9d00 {
extern "C" void __cdecl Deallocate(void*);
struct BSSimpleArray_BGSDistantTreeBlock_TreeGroup_1024
{
    void __thiscall ResetVirtualTableAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls ResetVirtualTableAndClear, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006f9d00
// src: EXE 0x006f9d00
// pdb: BSSimpleArray<BGSDistantTreeBlock::TreeGroup *,1024>::`scalar deleting destructor' | BGSDistantTreeBlock.obj | retail, vtable slot, high
void* BSSimpleArray_BGSDistantTreeBlock_TreeGroup_1024::ScalarDeletingDestructor(unsigned int flags)
{
    ResetVirtualTableAndClear();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006f9d00

namespace fnv_ScalarDeletingDestructor_006f9d30 {
extern void __cdecl Deallocate(void*);

struct BSMapBase_unsigned_int_BGSDistantTreeBlock_InstanceData_View
{
    void __thiscall DestroyInstanceDataMapBase();
    void* __thiscall ScalarDeletingDestructor(unsigned int a1);
};

// Calls DestroyInstanceDataMapBase, then deallocates this if bit 0 of a1 is set, and returns this.
// @fnv 0x006f9d30
// src: EXE 0x006f9d30
// pdb: BSMapBase<unsigned int,BGSDistantTreeBlock::InstanceData *>::`scalar deleting destructor' | BGSDistantTreeBlock.obj | retail, vtable slot, high
void* BSMapBase_unsigned_int_BGSDistantTreeBlock_InstanceData_View::ScalarDeletingDestructor(unsigned int auiFlags)
{
    DestroyInstanceDataMapBase();
    if (auiFlags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006f9d30

void __cdecl Deallocate(void*);
struct BSMapBase_unsigned_int_BGSDistantTreeBlock_TreeGroup_View
{
    void __thiscall DestroyTreeGroupMapBase();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006f9d60
// src: EXE 0x006f9d60
// pdb: BSMapBase<unsigned int,BGSDistantTreeBlock::TreeGroup *>::`scalar deleting destructor' | BGSDistantTreeBlock.obj | retail, vtable slot, high
void* __thiscall BSMapBase_unsigned_int_BGSDistantTreeBlock_TreeGroup_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyTreeGroupMapBase();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_DeleteTreeType {
extern "C" void __cdecl Deallocate(void*);
struct BGSDistantTreeBlock_TreeType_View
{
    void* __thiscall DeleteTreeType(unsigned int flags);
    void __thiscall BGSDistantTreeBlock_TreeType_TreeType();
};
// @fnv 0x006fa0d0
// src: GUESS 0x006fa0d0 (confidence: medium)
// pdb: BSSimpleArray<BGSDistantTreeBlock::TreeType,1024>::_Deallocate | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: apBuffer
void* __thiscall BGSDistantTreeBlock_TreeType_View::DeleteTreeType(unsigned int flags)
{
    BGSDistantTreeBlock_TreeType_TreeType();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteTreeType

void __cdecl Deallocate(void*);

struct BSSimpleArray_BGSDistantTreeBlock_TreeType_1024_GlobalObject
{
    void __thiscall DestroyTreeTypeArray();
    ~BSSimpleArray_BGSDistantTreeBlock_TreeType_1024_GlobalObject();
    BSSimpleArray_BGSDistantTreeBlock_TreeType_1024_GlobalObject* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyTreeTypeArray, frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006fa130
// src: EXE 0x006fa130
// pdb: BSSimpleArray<BGSDistantTreeBlock::TreeType,1024>::`scalar deleting destructor' | BGSDistantTreeBlock.obj | retail, vtable slot, high
BSSimpleArray_BGSDistantTreeBlock_TreeType_1024_GlobalObject* __thiscall BSSimpleArray_BGSDistantTreeBlock_TreeType_1024_GlobalObject::ScalarDeletingDestructor(unsigned int flags)
{
    this->DestroyTreeTypeArray();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct AddSelfToList_Target;
struct SoundListView
{
    void __thiscall AddTail(AddSelfToList_Target*&);
};
extern SoundListView g_kSelfRegisteredList;
struct AddSelfToList_Target
{
    void __thiscall AddSelfToList();
};
// Appends this object to the list g_kSelfRegisteredList via AddTail.
// @fnv 0x006fa670
void __thiscall AddSelfToList_Target::AddSelfToList()
{
    AddSelfToList_Target* p = this;
    g_kSelfRegisteredList.AddTail(p);
}

namespace fnv_BGSTerrainChunk_RemoveFromTerrainChunksList {
struct S006FA6A0;
struct List006FA6A0
{
    void __thiscall BSSimpleList_VATS_COMMAND_ref(S006FA6A0* const& a1);
};
extern List006FA6A0 g_kSelfRegisteredList;
struct S006FA6A0
{
    void __thiscall BGSTerrainChunk_RemoveFromTerrainChunksList();
};
// @fnv 0x006fa6a0
// src: COMMUNITY 0x006fa6a0
void __thiscall S006FA6A0::BGSTerrainChunk_RemoveFromTerrainChunksList()
{
    S006FA6A0* result = this;
    g_kSelfRegisteredList.BSSimpleList_VATS_COMMAND_ref(result);
}
}  // namespace fnv_BGSTerrainChunk_RemoveFromTerrainChunksList

struct Flt
{
    operator unsigned int();
};

// @fnv 0x006faa90
// src: XBOX_DEBUG_PDB 0x006faa90
// pdb: BGSTerrainChunk::SetMorphParameter | BGSTerrainChunk.obj | debug, call graph, medium
// pdb params: afMorphParam
// pdb locals: pprop
void Tile::SetNodeFloat(float afValue)
{
    NiNode* tmp;
    if ((unsigned int)*reinterpret_cast<Flt*>(&xChildren))
    {
        tmp = GetNode_0056c7f0();
        if (tmp)
            *(float*)((char*)tmp + 0x80) = afValue;
    }
}

struct MagicItem_View
{
    void __thiscall Unload();
};
void __cdecl Deallocate(void*);
struct DeleteTerrainNode_Class_006fca40
{
    void* __thiscall DeleteTerrainNode_Class(unsigned int a1);
};
// Calls Unload on this object, then frees it via Deallocate when bit 0 of a1 is set, and returns this.
// @fnv 0x006fca40
// src: GUESS 0x006fca40 (confidence: medium)
// pdb: BGSTerrainNode::`scalar deleting destructor' | BGSTerrainManager.obj | debug, call graph, medium
void* __thiscall DeleteTerrainNode_Class_006fca40::DeleteTerrainNode_Class(unsigned int auiFlags)
{
    ((MagicItem_View*)this)->Unload();
    if (auiFlags & 1)
        Deallocate(this);
    return this;
}

struct AnimatingText_IsDisplayFinished_Class
{
    unsigned char AnimatingText_IsDisplayFinished();
};
struct CheckMeshSolid_Class
{
    void* m_10;
    unsigned char __thiscall BGSTerrainNode_CheckMeshSolid(bool abCheckIfLoadedOnly);
    unsigned char __thiscall BGSTerrainNode_CheckMeshSolidUnderMe(bool abCheckIfLoadedOnly);
};
// @fnv 0x006fea10
// src: XBOX_DEBUG_PDB 0x006fea10
// pdb: BGSTerrainNode::CheckMeshSolid | BGSTerrainNode.obj | debug, upstream name already matches, high
// pdb params: abCheckIfLoadedOnly
unsigned char __thiscall CheckMeshSolid_Class::BGSTerrainNode_CheckMeshSolid(bool abCheckIfLoadedOnly)
{
    if (*((void**)((char*)this + 0x10)) && ((AnimatingText_IsDisplayFinished_Class*)*((void**)((char*)this + 0x10)))->AnimatingText_IsDisplayFinished())
        return 1;
    if (*((void**)((char*)this + 0x10)) && ((FORenderedMenu*)*((void**)((char*)this + 0x10)))->GetInitialized())
        return 1;
    return BGSTerrainNode_CheckMeshSolidUnderMe(abCheckIfLoadedOnly);
}

extern int g_pSteamAPICallbacks;
struct DeleteSteamAPICallbacks_Class
{
    int __thiscall DeleteSteamAPICallbacks(int a1);
};
// If g_pSteamAPICallbacks is non-null, calls DeleteSteamAPICallbacks(1) on it, then sets g_pSteamAPICallbacks to 0.
// @fnv 0x006ff620
// src: GUESS 0x006ff620 (confidence: medium)
void __cdecl DeleteGlobalSingletonObject()
{
    int a = g_pSteamAPICallbacks;
    int b5 = a;
    int c;
    if (b5)
        c = ((DeleteSteamAPICallbacks_Class*)b5)->DeleteSteamAPICallbacks(1);
    else
        c = 0;
    g_pSteamAPICallbacks = 0;
}

namespace fnv_DeleteSteamAPICallbacks {
void __cdecl Deallocate(void*);
struct DeleteSteamAPICallbacks_Class
{
    void __thiscall DestroySteamAPICallbacks();
    void* __thiscall DeleteSteamAPICallbacks(unsigned int flags);
};
// Calls DestroySteamAPICallbacks, then frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006ff660
// src: GUESS 0x006ff660 (confidence: high)
void* __thiscall DeleteSteamAPICallbacks_Class::DeleteSteamAPICallbacks(unsigned int flags)
{
    DestroySteamAPICallbacks();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteSteamAPICallbacks

struct SetSourceAndTarget_Class
{
    void __thiscall SetSourceAndTarget(int a1, int a2);
};
struct ConstructSteamCallback_Class : public ConstructCallbackBase_Class
{
    ConstructSteamCallback_Class(int a1, int a2);
};
// @fnv 0x006ff920
// src: GUESS 0x006ff920 (confidence: high)
ConstructSteamCallback_Class::ConstructSteamCallback_Class(int a1, int a2)
{
    m_p = (int*)&CCallback_VSteam_vtable;
    *(int*)((char*)this + 0xc) = a1;
    *(int*)((char*)this + 0x10) = a2;
    if (a1 && a2)
        ((SetSourceAndTarget_Class*)this)->SetSourceAndTarget(a1, a2);
}

void* __cdecl CopyMemoryBlock(char* dst, const char* src, unsigned int size);

struct MoveAvoidNodes_Class
{
    void __thiscall MoveAvoidNodes(char* a, char* b, unsigned int c);
};

// @fnv 0x006e3e70
// src: GUESS 0x006e3e70 (confidence: medium)
// pdb: BSSimpleArray<PathingAvoidNode,1024>::_InitialSetup | PathingRequest.obj | debug, object-file run extension, low
// pdb params: aiReserveSize, aiInitialSize
void __thiscall MoveAvoidNodes_Class::MoveAvoidNodes(char* pDst, char* pSrc, unsigned int c)
{
    if (c <= 0)
        return;
    if (pDst < pSrc)
    {
        for (unsigned int i = 0; i < c; ++i)
            CopyMemoryBlock(pDst + i * 0x24, pSrc + i * 0x24, 0x24);
    }
    else if (pDst > pSrc)
    {
        for (int i = c - 1; i >= 0; --i)
            CopyMemoryBlock(pDst + i * 0x24, pSrc + i * 0x24, 0x24);
    }
}

struct SaveGameSizeState
{
    int iSize;
    int iPosition;
    int iDataLength;
    virtual int Write(unsigned int);
    virtual int Write2(unsigned int);
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_ConstructItems(unsigned int, unsigned int);
    void __thiscall InitSizeState(unsigned int requested, unsigned int savedSize);
};
// Resets the size, position and length fields, writes the larger of requested and savedSize, then records savedSize as the position.
// @fnv 0x006e9670
// src: XBOX_DEBUG_PDB 0x006e9670
// pdb: BSSimpleArray<VirtualPathingNode,1024>::_InitialSetup | PathingSolution.obj | debug, object-file gap fill, medium
// pdb params: aiReserveSize, aiInitialSize
void __thiscall SaveGameSizeState::InitSizeState(unsigned int requested, unsigned int savedSize)
{
    iSize = 0;
    iPosition = 0;
    iDataLength = 0;
    if (savedSize > requested)
        requested = savedSize;
    if (requested > 0)
    {
        iSize = Write2(requested);
        iDataLength = requested;
    }
    if (savedSize > 0)
    {
        BSSimpleArray_VirtualPathingNode_1024_ConstructItems(iSize, savedSize);
        iPosition = savedSize;
    }
}

struct ConstructItems_Class
{
    virtual void* __thiscall v0();
    virtual int __thiscall v1(unsigned int a1);
    void __thiscall BSSimpleArray_PathingNode_1024__ConstructItems(int apFirstAddr, unsigned int aiCount);
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    void __thiscall BSSimpleArray_PathingNode_1024_InitialSetup(unsigned int a1, unsigned int a2);
};
// @fnv 0x006e97a0
// src: COMMUNITY 0x006e97a0
// pdb: BSSimpleArray<PathingNode,1024>::_InitialSetup | PathingSolution.obj | debug, object-file run extension, low
// pdb params: aiReserveSize, aiInitialSize
void ConstructItems_Class::BSSimpleArray_PathingNode_1024_InitialSetup(unsigned int a1, unsigned int a2)
{
    m_iWordAt04 = 0;
    m_8 = 0;
    m_iThirdValue = 0;
    if (a2 > a1)
        a1 = a2;
    if (a1 > 0)
    {
        m_iWordAt04 = v1(a1);
        m_iThirdValue = a1;
    }
    if (a2 > 0)
    {
        BSSimpleArray_PathingNode_1024__ConstructItems(m_iWordAt04, a2);
        m_8 = a2;
    }
}

struct BSTCommonLLMessageQueue_PathingMessage
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    int* m_10;
    bool __thiscall BSTCommonLLMessageQueue_PathingMessage_DoTryPush(int aMessage);
};
// @fnv 0x006ec260
// src: XBOX_RETAIL_PDB 0x006ec260
// pdb: BSTCommonLLMessageQueue<PathingMessage>::DoTryPush | PathManager.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: pElem, bResult
bool BSTCommonLLMessageQueue_PathingMessage::BSTCommonLLMessageQueue_PathingMessage_DoTryPush(int aMessage)
{
    bool r6;
    void* p2;
    if (m_8 && ((BSTFreeList_DoAllocate_Class*)m_8)->BSTFreeList_Allocate_1(&p2, aMessage))
    {
        if (!m_iThirdValue)
            m_10 = (int*)((char*)this + 0xc);
        *m_10 = (int)p2;
        ((int*)p2)[2] = 0;
        m_10 = (int*)((char*)p2 + 8);
        r6 = true;
    }
    else
    {
        r6 = false;
    }
    return r6;
}

struct PushFront_Class
{
    void __thiscall PushFront(int* p);
};

// @fnv 0x006ecc70
void __thiscall PushFront_Class::PushFront(int* p)
{
    while (true)
    {
        if (BSAtomicCompareExchange((long volatile*)((char*)this + 4), 0, 1) == 0)
        {
            BlkInterfaceView::PrintDebugMessage();
            *(int*)((char*)p[0] + 8) = *(int*)((char*)this + 8);
            *(int*)((char*)this + 8) = p[0];
            p[0] = 0;
            BlkInterfaceView::PrintDebugMessage();
            BSAtomicCompareExchange((long volatile*)((char*)this + 4), 1, 0);
            break;
        }
    }
}

bool __cdecl NavMeshMath_Find2DIntersection(const NiPoint3*, const NiPoint3*, const NiPoint3*, const NiPoint3*);
class NavMeshTriangleReference;
struct NavMeshTriangleEdgeReference;
struct AStarNode
{
    NavMeshTriangleReference* m_pReferencedNode;
    NavMeshTriangleEdgeReference* m_pLink;
    int m_i;
    int m_iUnknownValue;
    float m_f;
    float m_g;
    float m_h;
    float m_k;
    int m_l;
    int m_iUnknownValue2;
    int m_uiValueCount;
    int m_o;
};
struct Arr
{
    AStarNode* __thiscall GetAt(int);
};
struct CheckLineOfSight_Class
{
    bool PathSmoother_CheckLineOfSight(unsigned int a1, unsigned int a2, const NiPoint3& a3, const NiPoint3& a4);
};
// @fnv 0x006ed7d0
// src: XBOX_DEBUG_PDB 0x006ed7d0
// pdb: PathSmoother::CheckLineOfSight | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: aiFirstEdgeIndex, aiLastEdgeIndex, aLineStart, aLineEnd
// pdb locals: i
bool CheckLineOfSight_Class::PathSmoother_CheckLineOfSight(unsigned int uiStartIndex, unsigned int uiEndIndex, const NiPoint3& aPoint1,
                                      const NiPoint3& aPoint2)
{
    for (unsigned int i = uiStartIndex; i <= uiEndIndex; i++)
    {
        if (!NavMeshMath_Find2DIntersection((const NiPoint3*)((char*)((Arr*)((char*)this + 0x90))->GetAt(i)->m_pReferencedNode + 0x20),
                          (const NiPoint3*)((char*)((Arr*)((char*)this + 0x90))->GetAt(i)->m_pReferencedNode + 0x2c),
                          &aPoint1, &aPoint2))
            return false;
    }
    return true;
}

struct S5460
{
    bool __thiscall BSSimpleArray_NavMeshInfo_1024_ShouldGrow();
    unsigned int __thiscall BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
    void __thiscall BSSimpleArray_TeleportLink_1024_ReallocateBuffer(unsigned int a1, unsigned int a2);
    virtual void* v0();
    virtual void* v1(unsigned int a);
    virtual void* v2();
    virtual void* v3();
    virtual void* v4();
    virtual void* v5();
    virtual void* v6();
    virtual void* v7();
    virtual void* v8();
    virtual void* v9();
    virtual void* v10();
    virtual void* v11();
    virtual void* v12();
    virtual void* v13();
    virtual void* v14();
    virtual void* v15();
    void* p;
    unsigned int i;
    unsigned int n;
};
// @fnv 0x006f31f0
// src: XBOX_DEBUG_PDB 0x006f31f0
// pdb: BSSimpleArray<ObstacleTaskNavMeshOperation,1024>::AddUninitialized | NavMeshObstacleTask.obj | debug, call graph, medium
// pdb locals: inewSize
unsigned int __fastcall BSSimpleArray_TeleportLink_1024_AddUninitialized(S5460* self)
{
    if (self->BSSimpleArray_NavMeshInfo_1024_ShouldGrow())
    {
        if (self->n == 0)
        {
            unsigned int size = 4;
            self->p = self->v1(size);
            self->n = size;
        }
        else
        {
            unsigned int size = self->BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
            self->BSSimpleArray_TeleportLink_1024_ReallocateBuffer(size, self->i);
            self->n = size;
        }
    }
    self->i += 1;
    return self->i - 1;
}

namespace fnv_ConstructFromNavMeshInfo {

struct ConstructFromNavMeshInfo_Class
{
    void* p;
    PathingLocation loc;
    ConstructFromNavMeshInfo_Class(int a1);
};
// @fnv 0x006f4e40
// src: GUESS 0x006f4e40 (confidence: medium)
// pdb: VirtualPathingNode::VirtualPathingNode | VirtualPathingNode.obj | debug, object-file run extension, low
// pdb params: apNavMeshInfo
ConstructFromNavMeshInfo_Class::ConstructFromNavMeshInfo_Class(int aiValue)
{
    loc.SetNavMeshInfo(reinterpret_cast<void*>(aiValue));
    *(int*)((char*)this + 0x2c) = 0;
    loc.SetLocation(reinterpret_cast<void*>(aiValue + 0x10));
    p = (void*)1;
}
}  // namespace fnv_ConstructFromNavMeshInfo

namespace fnv_ConstructVirtualNodeTypeThree {

struct ConstructVirtualNodeTypeThree_Class
{
    int m_type;
    PathingLocation m_loc;
    int m_auiShapeKeys;
    int m_uiX;
    int m_uiY;
    int m_uiZ;
    int m_w;
    int m_q;
    int m_f;
    int m_g;
    int m_h;
    int m_i;
    int m_iUnknownValue;
    int m_k;
    int m_l;
    int m_iUnknownValue2;
    int m_uiValueCount;
    int m_o;
    int m_p;
    int m_q2;
    int m_r;
    int m_s;
    int m_t;
    int m_u;
    int m_v;
    int m_w2;
    int m_x2;
    int m_y2;
    int m_z2;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    int m_f2;
    int m_g2;
    int m_h2;
    int m_i2;
    int m_j2;
    int m_k2;
    int m_l2;
    int m_m2;
    int m_n2;
    int m_o2;
    int m_p2;
    int m_q3;
    int m_r2;
    int m_s2;
    int m_t2;
    int m_u2;
    int m_v2;
    int m_w3;
    int m_x3;
    int m_y3;
    int m_z3;
    int m_a2;
    ConstructVirtualNodeTypeThree_Class(int a1, int a2);
};
// @fnv 0x006f4f90
// src: GUESS 0x006f4f90 (confidence: medium)
// pdb: VirtualPathingNode::VirtualPathingNode | VirtualPathingNode.obj | retail, object-file run extension, low
ConstructVirtualNodeTypeThree_Class::ConstructVirtualNodeTypeThree_Class(int aiFirst, int aiSecond)
{
    m_loc.SetNavMeshInfo(reinterpret_cast<void*>(aiSecond));
    ((int*)this)[0x2c / 4] = 0;
    m_loc.SetLocation(reinterpret_cast<void*>(aiFirst));
    m_type = 3;
}
}  // namespace fnv_ConstructVirtualNodeTypeThree

void* __cdecl _fnv_zlib_memset(void* p, int c, unsigned int n);
struct ConstructInstanceDataMap_Class2
{
    void* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    ConstructInstanceDataMap_Class2(int count);
};
// Sets the vtable, stores count and zeroes a newly allocated count*4-byte buffer when count is non-zero.
// @fnv 0x006f98c0
// src: GUESS 0x006f98c0 (confidence: high)
ConstructInstanceDataMap_Class2::ConstructInstanceDataMap_Class2(int count)
{
    m_vtbl = &BSMapBase_IPAUInstanceData_BGSDistantTreeBlock_vtable;
    m_uiItemCount = count;
    m_auiShapeKeys = 0;
    if (count)
    {
        unsigned int size = m_uiItemCount * 4;
        void* buf = operator new(size);
        m_data = buf;
        _fnv_zlib_memset(m_data, 0, m_uiItemCount * 4);
    }
}

struct AnimIdle;
struct Helper62d0
{
    AnimIdle* m_p;
    Helper62d0& operator=(const Helper62d0&);
};
struct CopyAssignTreeType_Class
{
    int m_iWordAt00;
    float m_iWordAt04;
    float m_8;
    float m_iThirdValue;
    float m_10;
    float m_14;
    float m_18;
    Helper62d0 m_1c;
    CopyAssignTreeType_Class& operator=(const CopyAssignTreeType_Class&);
};
// Copies all fields of another instance into this one and returns a reference to this object.
// @fnv 0x006f9d90
// src: GUESS 0x006f9d90 (confidence: medium)
// pdb: BGSDistantTreeBlock::TreeType::operator= | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: __that
CopyAssignTreeType_Class& CopyAssignTreeType_Class::operator=(const CopyAssignTreeType_Class& aSource)
{
    m_iWordAt00 = aSource.m_iWordAt00;
    m_iWordAt04 = aSource.m_iWordAt04;
    m_8 = aSource.m_8;
    m_iThirdValue = aSource.m_iThirdValue;
    m_10 = aSource.m_10;
    m_14 = aSource.m_14;
    m_18 = aSource.m_18;
    m_1c = aSource.m_1c;
    return *this;
}

struct FakeArray
{
    virtual void* v0();
    virtual void* Write(unsigned int);
    void ConstructElements(void* a1, int a2);
    int m_iWordAt04;
    int m_8;
    int m_iThirdValue;
    void __thiscall ResizeAndFill(unsigned int a1, unsigned int a2);
};
// @fnv 0x006f9f60
// pdb: BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024>::_DestructItems | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void __thiscall FakeArray::ResizeAndFill(unsigned int auiCapacity, unsigned int auiFillSize)
{
    m_iWordAt04 = 0;
    m_8 = 0;
    m_iThirdValue = 0;
    if (auiFillSize > auiCapacity)
        auiCapacity = auiFillSize;
    if (auiCapacity > 0)
    {
        m_iWordAt04 = (int)Write(auiCapacity);
        m_iThirdValue = auiCapacity;
    }
    if (auiFillSize > 0)
    {
        ConstructElements((void*)m_iWordAt04, auiFillSize);
        m_8 = auiFillSize;
    }
}

extern SoundListView g_kSelfRegisteredList;
extern unsigned char g_bFlag_0119f154;
struct UpdateWaterReferences_Class
{
    void __thiscall UpdateWaterReferences(int a1);
};
struct RemoveWaterFromSystem_Class
{
    void __thiscall BGSTerrainChunk_RemoveWaterFromSystem(int abForce);
};
struct TESCondition_ListNode
{
    int* GetItem_ref_006815c0();
    TESCondition_ListNode* GetNext();
};
// If the flag differs from g_bFlag_0119f154, walks the g_kSelfRegisteredList list calling UpdateWaterReferences or RemoveWaterFromSystem on each entry, then stores the flag.
// @fnv 0x006fa920
// pdb: BGSTerrainChunk::EnableLODWaterProcessing | BGSTerrainChunk.obj | retail, object-file run extension, low
// pdb params: abEnable
// pdb locals: pkList, item
void SetSoundListFlag(unsigned char a1)
{
    if (g_bFlag_0119f154 == a1)
        return;
    TESCondition_ListNode* p = (TESCondition_ListNode*)&g_kSelfRegisteredList;
    while (p)
    {
        void* q = (void*)*p->GetItem_ref_006815c0();
        if (q)
        {
            if (a1)
                ((UpdateWaterReferences_Class*)q)->UpdateWaterReferences(1);
            else
                ((RemoveWaterFromSystem_Class*)q)->BGSTerrainChunk_RemoveWaterFromSystem(1);
        }
        p = p->GetNext();
    }
    g_bFlag_0119f154 = a1;
}

struct BSScrapArray_PathSmoother_PathEdge_1024_Class
{
    void* BSScrapArray_PathSmoother_PathEdge_1024(int, int, int);
};
struct PathSmoother_UniqueVert
{
    BSSimpleList<BGSPerk*> l0;
    int p0;
    BSSimpleList<BGSPerk*> l1;
    int p1;
    BSSimpleList<BGSPerk*> l2;
    int p2;
    BSSimpleList<BGSPerk*> l3;
    BSScrapArray_PathSmoother_PathEdge_1024_Class f;
    PathSmoother_UniqueVert* PathSmoother_UniqueVert_UniqueVert(int a1);
};
// Calls GetItem on the four perk lists, invokes BSScrapArray_PathSmoother_PathEdge_1024 with (0, 0, a1), and returns this.
// @fnv 0x006edce0
// src: XBOX_DEBUG_PDB 0x006edce0
// pdb: PathSmoother::UniqueVert::UniqueVert | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: apHeap
PathSmoother_UniqueVert* PathSmoother_UniqueVert::PathSmoother_UniqueVert_UniqueVert(int a1)
{
    l0.GetItem();
    l1.GetItem();
    l2.GetItem();
    l3.GetItem();
    f.BSScrapArray_PathSmoother_PathEdge_1024(0, 0, a1);
    return this;
}

struct DestroyPathingLocationArray_Class : public BSSimpleArray<PathingLocation, 1024>
{
    virtual ~DestroyPathingLocationArray_Class();
};
// Destructor that clears the PathingLocation array before destroying its base.
// @fnv 0x006f2bb0
// src: GUESS 0x006f2bb0 (confidence: high)
// pdb: BSSimpleArray<PathingLocation,1024>::Clear | NavMeshSearchMultipleGoals.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BSScrapArray<PathingLocation,1024>::~BSScrapArray<PathingLocation,1024>
// pdb params: abFreeMemory
DestroyPathingLocationArray_Class::~DestroyPathingLocationArray_Class()
{
    Clear(true);
}

struct PopFirstNode_Node
{
    PopFirstNode_Node* m_00;
    PopFirstNode_Node* m_04;
    PopFirstNode_Node* m_08;
    PopFirstNode_Node* m_0c;
    PopFirstNode_Node* m_10;
    PopFirstNode_Node* m_14;
    PopFirstNode_Node* m_18;
    PopFirstNode_Node* m_1c;
    PopFirstNode_Node* m_20;
    PopFirstNode_Node* m_24;
    PopFirstNode_Node** m_28;
    PopFirstNode_Node* m_2c;
};
// Scans 20 slots of a1 for the first non-null node, unlinks it (replacing the slot with its m_2c child), clears its m_28/m_2c, and returns it.
// @fnv 0x006f46f0
// pdb: BSSimpleArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024>::_ReallocateBuffer | TeleportDoorSearch.obj | debug, object-file run extension, low
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
PopFirstNode_Node* __fastcall PopFirstNode(PopFirstNode_Node* a1)
{
    PopFirstNode_Node* result = 0;
    for (unsigned int i = 0; i < 20; i++)
    {
        PopFirstNode_Node** ppSlot = (PopFirstNode_Node**)((char*)a1 + 4 + i * 4);
        if (*ppSlot)
        {
            result = *ppSlot;
            if ((*ppSlot)->m_2c)
            {
                (*ppSlot)->m_2c->m_28 = ppSlot;
                *ppSlot = (*ppSlot)->m_2c;
            }
            else
            {
                *ppSlot = 0;
            }
            result->m_28 = 0;
            result->m_2c = 0;
            break;
        }
    }
    return result;
}

struct Arr16
{
    void BSSimpleArray_TeleportLink_1024_ConstructItems(int*, int);
};
struct SizeState
{
    virtual void v0();
    virtual int Write(unsigned int requested);
    void BSSimpleArray_TeleportLink_1024_ConstructItems(int*, int);
    int iSize;
    int iPosition;
    int iDataLength;
    void __thiscall ResetAndWrite(unsigned int requested, unsigned int savedSize);
};
// @fnv 0x006f4c40
// pdb: TeleportPath::~TeleportPath | TeleportPath.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSSimpleArray<ParentSpaceNode,1024>::_InitialSetup
void __thiscall SizeState::ResetAndWrite(unsigned int requested, unsigned int savedSize)
{
    iSize = 0;
    iPosition = 0;
    iDataLength = 0;
    if (savedSize > requested)
    {
        requested = savedSize;
    }
    if (requested > 0)
    {
        iSize = Write(requested);
        iDataLength = requested;
    }
    if (savedSize > 0)
    {
        BSSimpleArray_TeleportLink_1024_ConstructItems((int*)iSize, savedSize);
        iPosition = savedSize;
    }
}

namespace fnv_ConstructVirtualNodeTypeSeven {

struct ConstructVirtualNodeTypeSeven_Class
{
    int m_type;
    PathingLocation m_loc;
    int m_iUnknownValue;
    ConstructVirtualNodeTypeSeven_Class(int a1, int a2, int a3);
};
// @fnv 0x006f4f00
// src: GUESS 0x006f4f00 (confidence: medium)
// pdb: VirtualPathingNode::VirtualPathingNode | VirtualPathingNode.obj | retail, object-file run extension, low
ConstructVirtualNodeTypeSeven_Class::ConstructVirtualNodeTypeSeven_Class(int a1, int a2, int a3)
{
    m_loc.SetNavMeshInfo(reinterpret_cast<void*>(a1));
    m_iUnknownValue = a3;
    m_loc.SetLocation(reinterpret_cast<void*>(a2));
    m_type = 7;
}
}  // namespace fnv_ConstructVirtualNodeTypeSeven

struct ConstructTreeGroupMap_Class
{
    void* m_pVtbl;
    int m_uiLogicalSize;
    void* m_pData;
    int m_iPad;
    ConstructTreeGroupMap_Class(int iSize);
};
// Sets the vtable, stores iSize, and if iSize is nonzero allocates iSize*4 zeroed bytes into m_pData.
// @fnv 0x006f9a00
// src: GUESS 0x006f9a00 (confidence: high)
ConstructTreeGroupMap_Class::ConstructTreeGroupMap_Class(int iSize)
{
    m_pVtbl = &BSMapBase_IPAUTreeGroup_BGSDistantTreeBlock_vtable;
    m_uiLogicalSize = iSize;
    m_iPad = 0;
    if (iSize)
    {
        unsigned int uiBytes = m_uiLogicalSize * 4;
        void* pData2 = operator new(uiBytes);
        m_pData = pData2;
        _fnv_zlib_memset(m_pData, 0, m_uiLogicalSize * 4);
    }
}

struct BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class
{
    void DeallocateBuffer();
};
struct CopyOverlappingElements20_Class
{
    void CopyOverlappingElements20(char*, char*, unsigned int);
};
struct BSSimpleArray_Resize_0_Class
{
    virtual void v0();
    virtual char* v1(unsigned int);
    virtual void v2();
    virtual char* v3(char*, unsigned int);
    char* m;
    unsigned int pad;
    unsigned int key;
    void BSSimpleArray_Resize_0(unsigned int a, unsigned int b);
};
// @fnv 0x006f9eb0
// src: COMMUNITY 0x006f9eb0
// pdb: BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024>::_ConstructItems | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void BSSimpleArray_Resize_0_Class::BSSimpleArray_Resize_0(unsigned int auiKey, unsigned int b)
{
    if (m)
    {
        if (b == key)
        {
            m = v3(m, auiKey);
        }
        else
        {
            char* t = v1(auiKey);
            ((CopyOverlappingElements20_Class*)this)->CopyOverlappingElements20(t, m, b);
            ((BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class*)this)->DeallocateBuffer();
            m = t;
        }
    }
    else
    {
        m = v1(auiKey);
        key = auiKey;
    }
}

struct InitialSetupTreeTypeArray_Class_006fa180
{
    virtual int v00();
    int m_iElementCount;
    int m_pos;
    int m_len;
    virtual int v04(unsigned int);
    void __thiscall ConstructElementsInPlace(int, unsigned int);
    void __thiscall InitialSetupTreeTypeArray(unsigned int requested, unsigned int savedSize);
};

// @fnv 0x006fa180
// src: GUESS 0x006fa180 (confidence: high)
// pdb: BSSimpleArray<BGSDistantTreeBlock::TreeType,1024>::_InitialSetup | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: aiReserveSize, aiInitialSize
void InitialSetupTreeTypeArray_Class_006fa180::InitialSetupTreeTypeArray(unsigned int requested, unsigned int savedSize)
{
    m_iElementCount = 0;
    m_pos = 0;
    m_len = 0;
    if (savedSize > requested)
    {
        requested = savedSize;
    }
    if (requested > 0)
    {
        m_iElementCount = v04(requested);
        m_len = requested;
    }
    if (savedSize > 0)
    {
        ConstructElementsInPlace(m_iElementCount, savedSize);
        m_pos = savedSize;
    }
}

struct BGSTerrainNode_Unk
{
    int BGSTerrainNode_GetChunkForPoint(int aPoint);
};
struct BGSTerrainNode_GetPointIsInNode_Unk
{
    bool BGSTerrainNode_GetPointIsInNode(int a1);
};
struct BGSTerrainNode_Unk_Class
{
    int BGSTerrainNode_GetChunkForPoint(int aPoint);
    bool BGSTerrainNode_GetPointIsInNode(int a1);
    int m_iWordAt00;
    int m_cByteAtOffset1;
    int m_cByteAtOffset2;
    int m_cByteAtOffset3;
    FORenderedMenu* m_pMenu;
    int m_iWordAt04;
    int m_5;
    int m_6;
    BGSTerrainNode_Unk* m_pItems[4];
};
// @fnv 0x006fec90
// src: XBOX_RETAIL_PDB 0x006fec90
// pdb: BGSTerrainNode::GetChunkForPoint | BGSTerrainNode.obj | retail, object-file run extension, high
// pdb params: aPoint
// pdb locals: pchunk, i
int BGSTerrainNode_Unk_Class::BGSTerrainNode_GetChunkForPoint(int aPoint)
{
    int result = 0;
    if (BGSTerrainNode_GetPointIsInNode(aPoint))
    {
        if (m_pMenu && m_pMenu->GetInitialized() && !((unsigned char*)this)[0x5d])
        {
            result = (int)m_pMenu;
        }
        else if (m_pItems[0])
        {
            for (int i = 0; i < 4; i++)
            {
                result = m_pItems[i]->BGSTerrainNode_GetChunkForPoint(aPoint);
                if (result)
                    break;
            }
        }
    }
    return result;
}

// Steam SDK import (called through the IAT in the original)
extern "C" __declspec(dllimport) void __cdecl SteamAPI_RunCallbacks();

struct SteamAPI_RunCallbacks__Class
{
    void SteamAPI_RunCallbacks_();
};

// @fnv 0x006ff860
// src: COMMUNITY 0x006ff860
void SteamAPI_RunCallbacks__Class::SteamAPI_RunCallbacks_()
{
    SteamAPI_RunCallbacks();
}

struct ImageSpaceEffectCinematic
{
    void __thiscall SetParams(int a1, int a2);
};
struct ConstructSteamCallback_Class_006ff9f0 : ConstructCallbackBase_Class
{
    int m_kPointA;
    int m_kPointB;
    ConstructSteamCallback_Class_006ff9f0(int a1, int a2);
};
// Stores the two arguments in the object and, when both are non-zero, calls SetParams with them.
// @fnv 0x006ff9f0
// src: GUESS 0x006ff9f0 (confidence: medium)
ConstructSteamCallback_Class_006ff9f0::ConstructSteamCallback_Class_006ff9f0(int iFirst, int iSecond)
{
    m_p = (int*)&CCallback_VSteam_vtable_0106e7c4;
    m_kPointA = iFirst;
    m_kPointB = iSecond;
    if (iFirst && iSecond)
        ((ImageSpaceEffectCinematic*)this)->SetParams(iFirst, iSecond);
}

struct ConstructSteamCallbackVariant_Class : ConstructCallbackBase_Class
{
    int __thiscall RegisterSteamCallback(int a1, int a2);
    int m_i;
    int m_iUnknownValue;
    ConstructSteamCallbackVariant_Class(int a1, int a2);
};
// @fnv 0x006ffa70
// src: GUESS 0x006ffa70 (confidence: medium)
ConstructSteamCallbackVariant_Class::ConstructSteamCallbackVariant_Class(int a1, int a2)
{
    m_p = (int*)&CCallback_VSteam_vtable_0106e7d4;
    m_i = a1;
    m_iUnknownValue = a2;
    if (a1 && a2)
        RegisterSteamCallback(a1, a2);
}

struct DestroySubobject_Class
{
    int m0;
    PathingLocation m1;
    void __thiscall DestroySubobject();
};
// @fnv 0x006e22d0
// src: GUESS 0x006e22d0 (confidence: low)
void DestroySubobject_Class::DestroySubobject()
{
    m1.PathingLocation::~PathingLocation();
}

struct Elem4
{
    int m_uiFilterValue;
    void __thiscall DeleteObject_008228f0(int a1);
};

struct BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256
{
    int m_iWordAt00;
    int m_iWordAt04;
    Elem4 m_queue[256];
    unsigned int m_uiItemCount;
    unsigned int m_40c;
    unsigned int m_uiEdgeIndex;

    bool __thiscall DoTryPop(Helper62d0* aMessage);
};

// @fnv 0x006ec5b0
// src: XBOX_RETAIL_PDB 0x006ec5b0
// pdb: BSTCommonStaticMessageQueue<NiPointer<NiAVObject>,256>::DoTryPop | PathManager.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: bResult, ppopmessage
bool __thiscall BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256::DoTryPop(Helper62d0* aMessage)
{
    bool result = m_uiItemCount > 0;

    if (result == true)
    {
        Elem4* pElement = &m_queue[m_uiEdgeIndex];
        aMessage->operator=(*reinterpret_cast<const Helper62d0*>(pElement));
        pElement->DeleteObject_008228f0(0);
        m_uiEdgeIndex++;
        m_uiEdgeIndex %= 0x100;
        m_uiItemCount--;
    }
    else
    {
        result = false;
    }

    return result;
}

struct PathSmoother_BoundsEdge
{
    int m0;
    int m4;
    NiBound mBound;
    PathSmoother_BoundsEdge();
};

// @fnv 0x006ee050
// src: XBOX_DEBUG_PDB 0x006ee050
// pdb: PathSmoother::BoundsEdge::BoundsEdge | PathSmoother.obj | debug, object-file gap fill, medium
PathSmoother_BoundsEdge::PathSmoother_BoundsEdge()
{}

struct PathSmoother_Node
{
    unsigned int* p0;
    unsigned int* p1;
};

struct SetLeftRightShrunkLocations_Class
{
    void PathSmoother_SetLeftRightShrunkLocations();
};

// For each element of the array at offset 0x90, copies a point from p0+0x0c into the node at +0x20 and a point from p1+0x0c into the node at +0x2c.
// @fnv 0x006f02e0
// src: XBOX_DEBUG_PDB 0x006f02e0
// pdb: PathSmoother::SetLeftRightShrunkLocations | PathSmoother.obj | debug, call graph, high
// pdb locals: i
void SetLeftRightShrunkLocations_Class::PathSmoother_SetLeftRightShrunkLocations()
{
    for (int i = 0; i < reinterpret_cast<BlkOffset08View*>(reinterpret_cast<unsigned char*>(this) + 0x90)->GetFlags(); ++i)
    {
        *reinterpret_cast<NiPoint3*>(
            reinterpret_cast<unsigned char*>(*reinterpret_cast<PathSmoother_Node**>(
                reinterpret_cast<Arr*>(reinterpret_cast<unsigned char*>(this) + 0x90)->GetAt(i))) +
            0x20) =
            *reinterpret_cast<NiPoint3*>(
                reinterpret_cast<unsigned char*>(
                    (*reinterpret_cast<PathSmoother_Node**>(
                         reinterpret_cast<Arr*>(reinterpret_cast<unsigned char*>(this) + 0x90)->GetAt(i)))
                        ->p0) +
                0x0c);

        *reinterpret_cast<NiPoint3*>(
            reinterpret_cast<unsigned char*>(*reinterpret_cast<PathSmoother_Node**>(
                reinterpret_cast<Arr*>(reinterpret_cast<unsigned char*>(this) + 0x90)->GetAt(i))) +
            0x2c) =
            *reinterpret_cast<NiPoint3*>(
                reinterpret_cast<unsigned char*>(
                    (*reinterpret_cast<PathSmoother_Node**>(
                         reinterpret_cast<Arr*>(reinterpret_cast<unsigned char*>(this) + 0x90)->GetAt(i)))
                        ->p1) +
                0x0c);
    }
}

// @fnv 0x006f23d0
// src: XBOX_DEBUG_PDB 0x006f23d0
// pdb: BSSimpleArray<PathSmoother::UniqueVert *,1024>::Insert | PathSmoother.obj | debug, call graph, medium
// pdb params: aiIndex, aValue
// pdb locals: inewSize, pnewBuffer
template <> void BSSimpleArray<void*, 1024>::Insert(unsigned int index, void*& value)
{
    if (index == iSize)
    {
        Add(value);
    }
    else
    {
        if (reinterpret_cast<S5460*>(this)->BSSimpleArray_NavMeshInfo_1024_ShouldGrow())
        {
            unsigned int m_ppNewArray = reinterpret_cast<S5460*>(this)->BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();

            void* pNewData = _Allocate(m_ppNewArray);

            UpdateEntryValue(reinterpret_cast<void**>(pNewData),
                                                                      pBuffer, index);

            InitializeItems(
                reinterpret_cast<void**>(reinterpret_cast<char*>(pNewData) + index * 4), 1);

            UpdateEntryValue(reinterpret_cast<void**>(reinterpret_cast<char*>(pNewData) + index * 4 + 4),
                                                                      reinterpret_cast<void**>(reinterpret_cast<char*>(pBuffer) + index * 4),
                                                                      iSize - index);

            reinterpret_cast<BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class*>(this)->DeallocateBuffer();

            pBuffer = reinterpret_cast<void**>(pNewData);
            SimpleArrayStorage = m_ppNewArray;
        }
        else
        {
            UpdateEntryValue(
                reinterpret_cast<void**>(reinterpret_cast<char*>(pBuffer) + index * 4 + 4), reinterpret_cast<void**>(reinterpret_cast<char*>(pBuffer) + index * 4), iSize - index);

            InitializeItems(
                reinterpret_cast<void**>(reinterpret_cast<char*>(pBuffer) + index * 4), 1);
        }

        ++iSize;

        reinterpret_cast<void**>(pBuffer)[index] = value;
    }
}

struct BSSimpleArray_TeleportLink_1024
{
    void* __thiscall GetAt(int);
};

struct SetSize_Class : public BSSimpleArray_TeleportLink_1024
{
    void __thiscall SetSize(int, int);
};

struct AStarSearch_ParentSpaceNode_TeleportLink_EdgeData
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
};

struct AStarSearch_ParentSpaceNode_TeleportLink_ExtraData
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
};

struct GetPathToNode_Node
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    int m_C;
    int m_10;
    int m_14;
    int m_18;
    int m_1C;
    int m_20;
    GetPathToNode_Node* m_next;
};

struct EdgeArr
{
    AStarSearch_ParentSpaceNode_TeleportLink_EdgeData* __thiscall GetAt_006a1440(unsigned int);
};

struct H2 : public EdgeArr
{
    void __thiscall SetSize(int, int);
};

struct GetPathToNode_Class
{
    bool __thiscall CopyNodeListToArrays(GetPathToNode_Node*, H2*, SetSize_Class*);
};

// @fnv 0x006f4230
// src: XBOX_DEBUG_PDB 0x006f4230
// pdb: AStarSearch<ParentSpaceNode,TeleportLink>::GetPathToNode | TeleportDoorSearch.obj | debug, call graph, medium
// pdb params: apFinalNode, apReturnArray, apReturnLinkArray
// pdb locals: icount, iindex, pcurrent
bool __thiscall GetPathToNode_Class::CopyNodeListToArrays(GetPathToNode_Node* pNodeList, H2* pEdgeArr,
                                                         SetSize_Class* pExtraArr)
{
    GetPathToNode_Node* pNode;
    int iCount;
    int iIndex;

    if (!pNodeList)
    {
        return false;
    }

    iCount = 0;
    pNode = pNodeList;
    while (pNode)
    {
        ++iCount;
        pNode = pNode->m_next;
    }

    pEdgeArr->SetSize(iCount, 1);
    pExtraArr->SetSize(iCount - 1, 1);

    pNode = pNodeList;
    iIndex = iCount - 1;
    while (pNode)
    {
        *pEdgeArr->GetAt_006a1440(static_cast<unsigned int>(iIndex)) =
            *reinterpret_cast<AStarSearch_ParentSpaceNode_TeleportLink_EdgeData*>(reinterpret_cast<char*>(pNode) + 8);

        if (iIndex > 0)
        {
            *reinterpret_cast<AStarSearch_ParentSpaceNode_TeleportLink_ExtraData*>(pExtraArr->GetAt(iIndex - 1)) =
                *reinterpret_cast<AStarSearch_ParentSpaceNode_TeleportLink_ExtraData*>(reinterpret_cast<char*>(pNode) + 0x14);
        }

        pNode = pNode->m_next;
        --iIndex;
    }

    return true;
}

struct ScrapHeapBuffer;
void* __cdecl AllocateTaggedNavBlock(unsigned int, ScrapHeapBuffer*);
struct Constructor_Class
{
    void* __thiscall Constructor();
};
struct AllocateSearchNode_Class : public ScrapHeapBuffer
{
    void* __thiscall AllocateSearchNode();
};
// @fnv 0x006f4340
// src: GUESS 0x006f4340 (confidence: medium)
void* AllocateSearchNode_Class::AllocateSearchNode()
{
    void* p = AllocateTaggedNavBlock(0x38, this);
    void* result5 = p ? ((Constructor_Class*)p)->Constructor() : 0;
    return result5;
}

struct UnlinkFromList_Class
{
    void __thiscall UnlinkFromList(int* a1);
};

// Splices a node out of a doubly linked list by relinking its neighbours, then clears its own next and previous pointers.
// @fnv 0x006f4430
void __thiscall UnlinkFromList_Class::UnlinkFromList(int* pNode)
{
    if (*(int*)((char*)pNode + 0x28) != 0)
    {
        **(int**)((char*)pNode + 0x28) = *(int*)((char*)pNode + 0x2c);
    }
    if (*(int*)((char*)pNode + 0x2c) != 0)
    {
        *(int*)(*(int*)((char*)pNode + 0x2c) + 0x28) = *(int*)((char*)pNode + 0x28);
    }
    *(int*)((char*)pNode + 0x28) = 0;
    *(int*)((char*)pNode + 0x2c) = 0;
}

namespace fnv_Constructor {
struct WORLD_LOCATION_View
{
    void __thiscall WORLD_LOCATION();
};

struct Constructor_Class
{
    Constructor_Class* __thiscall Constructor();
};

// Initializes the object: zeroes two floats, calls WORLD_LOCATION on the sub-object at offset 0x14, and zeroes five int fields from 0x24 to 0x34, returning this.
// @fnv 0x006f47f0
// pdb: AStarNode<ParentSpaceNode,TeleportLink>::AStarNode<ParentSpaceNode,TeleportLink> | TeleportDoorSearch.obj | debug, object-file run extension, low
Constructor_Class* __thiscall Constructor_Class::Constructor()
{
    *(float*)this = 0.0f;
    *(float*)((char*)this + 4) = 0.0f;
    ((WORLD_LOCATION_View*)((char*)this + 0x14))->WORLD_LOCATION();
    *(int*)((char*)this + 0x24) = 0;
    *(int*)((char*)this + 0x28) = 0;
    *(int*)((char*)this + 0x2c) = 0;
    *(int*)((char*)this + 0x30) = 0;
    *(int*)((char*)this + 0x34) = 0;
    return this;
}
}  // namespace fnv_Constructor

struct QIdlePtr : public GO
{
    QIdlePtr& operator=(void* a1);
};

struct CopyHelperFromOffset_Class
{
    void __thiscall CopyHelperFromOffset(void* a1);
};

struct BGSDistantObjectBlockLoadTask_GetRootNode_Class
{
    void __thiscall BGSDistantObjectBlockLoadTask_GetRootNode(void* a1);
};

struct BGSTerrainChunk_Entry
{
    int m_uiFilterValue;
};

struct TargetObject
{
    GO* m_go;
    BGSTerrainChunk_Entry m_entry4;
    BGSTerrainChunk_Entry m_entry8;
    BGSTerrainChunk_Entry m_entryC;
    BGSTerrainChunk_Entry m_entry10;
    char m_ucUnknownByte[0x10];
    QIdlePtr m_idle;
    bool m_flag;

    void __thiscall BGSDistantObjectBlockLoadTask_GetWaterGeometry(void* a1);
    void __thiscall AssignValue(void* a1);
    void __thiscall BGSTerrainChunk_OnLoadFinished();
};

// Passes the four entry fields to methods on the object held by m_idle, clears m_idle, sets m_flag, and calls BGSTerrainManager_SetNeedsImmediateUpdate(1) on the m_go object.
// @fnv 0x006fa990
// src: XBOX_RETAIL_PDB 0x006fa990
// pdb: BGSTerrainChunk::OnLoadFinished | BGSTerrainChunk.obj | retail, upstream name already matches, high
void TargetObject::BGSTerrainChunk_OnLoadFinished()
{
    reinterpret_cast<TargetObject*>(this->m_idle.operator unsigned int())->AssignValue(&this->m_entry4);

    reinterpret_cast<TargetObject*>(this->m_idle.operator unsigned int())->BGSDistantObjectBlockLoadTask_GetWaterGeometry(&this->m_entry8);

    reinterpret_cast<CopyHelperFromOffset_Class*>(this->m_idle.operator unsigned int())->CopyHelperFromOffset(&this->m_entryC);

    reinterpret_cast<BGSDistantObjectBlockLoadTask_GetRootNode_Class*>(this->m_idle.operator unsigned int())->BGSDistantObjectBlockLoadTask_GetRootNode(&this->m_entry10);

    this->m_idle = 0;
    this->m_flag = true;

    reinterpret_cast<void (__thiscall*)(MiddleHighProcess*, unsigned char)>(&BGSTerrainManager_SetNeedsImmediateUpdate)(
        reinterpret_cast<MiddleHighProcess*>(this->m_go->operator unsigned int()), 1);
}

namespace fnv_CopyHelperFromOffset {
struct CopyHelperFromOffset_Class
{
    void __thiscall CopyHelperFromOffset(Helper62d0* a1);
};

// @fnv 0x006faa50
void CopyHelperFromOffset_Class::CopyHelperFromOffset(Helper62d0* apTarget)
{
    apTarget->operator=(*reinterpret_cast<Helper62d0*>(reinterpret_cast<unsigned char*>(this) + 0x50));
}
}  // namespace fnv_CopyHelperFromOffset

struct CheckMeshSolidUnderMe_Class
{
    BGSTerrainManager* m_terrainManager;
    int m_iValueAtOffset04;
    unsigned char m_ucUnknownByte[0x18];
    CheckMeshSolid_Class* m_object20;
    CheckMeshSolid_Class* m_object24;
    CheckMeshSolid_Class* m_object28;
    CheckMeshSolid_Class* m_object2c;

    bool __thiscall BGSTerrainNode_CheckMeshSolidUnderMe(bool abCheckIfLoadedOnly);
};

// @fnv 0x006fe920
// src: XBOX_RETAIL_PDB 0x006fe920
// pdb: BGSTerrainNode::CheckMeshSolidUnderMe | BGSTerrainNode.obj | retail, upstream name already matches, high
// pdb params: abCheckIfLoadedOnly
// pdb locals: bsolid
bool __thiscall CheckMeshSolidUnderMe_Class::BGSTerrainNode_CheckMeshSolidUnderMe(bool abCheckIfLoadedOnly)
{
    if (m_iValueAtOffset04 == m_terrainManager->GetMinLevel())
    {
        return false;
    }

    bool result = this->m_object20->BGSTerrainNode_CheckMeshSolid(abCheckIfLoadedOnly) && this->m_object24->BGSTerrainNode_CheckMeshSolid(abCheckIfLoadedOnly) &&
                  this->m_object28->BGSTerrainNode_CheckMeshSolid(abCheckIfLoadedOnly) && this->m_object2c->BGSTerrainNode_CheckMeshSolid(abCheckIfLoadedOnly);

    if (static_cast<short>(reinterpret_cast<const TESActorBaseData*>(this)->TESActorBaseData::GetFatigue()) > 40 ||
        static_cast<short>(reinterpret_cast<const TESActorBaseData*>(this)->TESActorBaseData::GetFatigue()) < -40)
    {
        return true;
    }

    if (static_cast<short>(reinterpret_cast<BSShaderPPLightingProperty*>(this)->GetDiffuseTextureIndex()) > 44 ||
        static_cast<short>(reinterpret_cast<BSShaderPPLightingProperty*>(this)->GetDiffuseTextureIndex()) < -44)
    {
        return true;
    }

    return result;
}

struct BGSTerrainNode_Callee
{
    int __thiscall BGSTerrainNode_GetTreeBlockForPoint(int aPoint);
};

struct GetTreeBlockForPoint_Class
{
    int __thiscall BGSTerrainNode_GetTreeBlockForPoint(int aPoint);
};

struct BGSTerrainNode_LocalUnk_Class
{
    bool __thiscall BGSTerrainNode_GetPointIsInNode(int a1);
};

struct LocalBSSimpleList
{
    void* __thiscall GetNext();
};

void* __cdecl retn8();

// @fnv 0x006fed30
// src: XBOX_RETAIL_PDB 0x006fed30
// pdb: BGSTerrainNode::GetTreeBlockForPoint | BGSTerrainNode.obj | retail, upstream name already matches, high
// pdb params: aPoint
// pdb locals: ptrees, i
int GetTreeBlockForPoint_Class::BGSTerrainNode_GetTreeBlockForPoint(int aPoint)
{
    int result = 0;

    if (reinterpret_cast<BGSTerrainNode_LocalUnk_Class*>(this)->BGSTerrainNode_GetPointIsInNode(aPoint))
    {
        if (reinterpret_cast<LocalBSSimpleList*>(this)->GetNext() == retn8() &&
            *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x18) != 0)
        {
            result = *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x18);
        }
        else if (reinterpret_cast<LocalBSSimpleList*>(this)->GetNext() > retn8())
        {
            if (*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x20) != 0)
            {
                for (int i = 0; i < 4; ++i)
                {
                    result =
                        reinterpret_cast<BGSTerrainNode_Callee**>(reinterpret_cast<char*>(this) + 0x20)[i]->BGSTerrainNode_GetTreeBlockForPoint(
                            aPoint);
                    if (result != 0)
                        break;
                }
            }
        }
    }

    return result;
}

namespace fnv_AddGoalVert {


struct NavMeshTriangleReferenceArray
{
    const NavMeshTriangleReference& __thiscall GetLastElement() const;
};

struct BSSimpleArray_NavMeshInfo_const_1024_View
{
    unsigned int* __thiscall GetLast();
};

struct PathSmoother_Position
{
    unsigned int m_uiX;
    void* m_uiY;
    void* m_uiZ;
};

struct PathSmoother_Edge
{
    PathSmoother_Position m_vContactPosition;
    unsigned short m_short;
    unsigned short m_pad0e;
    unsigned int m_value10;
    unsigned char m_value14;
    unsigned char m_pad15[3];
    unsigned int m_flags;
    unsigned char m_pad1c[8];
    void* m_navMesh;
    unsigned short m_navFlags;
};

void* __fastcall CreateVert(void* self);
void* __fastcall CreateSize28(void* self);

struct AddGoalVert_Class
{
    unsigned char m_pad00[0x14];
    PathSmoother_Position m_vContactPosition;
    NavMeshTriangleReferenceArray* m_pSearchArray;

    void __thiscall CreateNavMeshEdges();
};

// @fnv 0x006ee5d0
// src: XBOX_DEBUG_PDB 0x006ee5d0
// pdb: PathSmoother::AddGoalVert | PathSmoother.obj | debug, object-file gap fill, medium
// pdb locals: node, pleftBoundsEdge, prightBoundsEdge, pgoalVert
void AddGoalVert_Class::CreateNavMeshEdges()
{
    void* p = CreateVert(this);
    {
        void* r;
        {
            void* q;
            {
                const NavMeshTriangleReference& node = m_pSearchArray->GetLastElement();

                reinterpret_cast<PathSmoother_Edge*>(p)->m_navMesh = reinterpret_cast<void* (__thiscall*)(NavMesh*)>(&GetNavMeshInfo_0068efb0)(node.m_pLocationNavMesh);
                reinterpret_cast<PathSmoother_Edge*>(p)->m_navFlags = node.m_usTriangleIdentifier;
                reinterpret_cast<PathSmoother_Edge*>(p)->m_vContactPosition = m_vContactPosition;

                q = CreateSize28(this);
                reinterpret_cast<PathSmoother_Edge*>(q)->m_vContactPosition.m_uiX =
                    *reinterpret_cast<BSSimpleArray_NavMeshInfo_const_1024_View*>(reinterpret_cast<char*>(this) + 0x40)->GetLast();
                reinterpret_cast<PathSmoother_Edge*>(q)->m_vContactPosition.m_uiY = p;
                reinterpret_cast<PathSmoother_Edge*>(q)->m_value14 = 1;
                reinterpret_cast<PathSmoother_Edge*>(q)->m_vContactPosition.m_uiZ = reinterpret_cast<void* (__thiscall*)(NavMesh*)>(&GetNavMeshInfo_0068efb0)(node.m_pLocationNavMesh);
                reinterpret_cast<PathSmoother_Edge*>(q)->m_short = node.m_usTriangleIdentifier;
                reinterpret_cast<PathSmoother_Edge*>(q)->m_value10 = 0xffffffff;
                reinterpret_cast<PathSmoother_Edge*>(q)->m_flags =
                    reinterpret_cast<BlkOffset08View*>(reinterpret_cast<char*>(this) + 0x68)->GetFlags();

                r = CreateSize28(this);
                reinterpret_cast<PathSmoother_Edge*>(r)->m_vContactPosition.m_uiX =
                    *reinterpret_cast<BSSimpleArray_NavMeshInfo_const_1024_View*>(reinterpret_cast<char*>(this) + 0x54)->GetLast();
                reinterpret_cast<PathSmoother_Edge*>(r)->m_vContactPosition.m_uiY = p;
                reinterpret_cast<PathSmoother_Edge*>(r)->m_value14 = 1;
                reinterpret_cast<PathSmoother_Edge*>(r)->m_vContactPosition.m_uiZ = reinterpret_cast<void* (__thiscall*)(NavMesh*)>(&GetNavMeshInfo_0068efb0)(node.m_pLocationNavMesh);
                reinterpret_cast<PathSmoother_Edge*>(r)->m_short = node.m_usTriangleIdentifier;
                reinterpret_cast<PathSmoother_Edge*>(r)->m_value10 = 0xffffffff;
                reinterpret_cast<PathSmoother_Edge*>(r)->m_flags =
                    reinterpret_cast<BlkOffset08View*>(reinterpret_cast<char*>(this) + 0x7c)->GetFlags();

                reinterpret_cast<BSSimpleArray<void*, 1024>*>(reinterpret_cast<char*>(this) + 0x40)->Add(p);
                reinterpret_cast<BSSimpleArray<void*, 1024>*>(reinterpret_cast<char*>(this) + 0x54)->Add(p);
                reinterpret_cast<BSSimpleArray<void*, 1024>*>(reinterpret_cast<char*>(this) + 0x68)->Add(q);
                reinterpret_cast<BSSimpleArray<void*, 1024>*>(reinterpret_cast<char*>(this) + 0x7c)->Add(r);
            }
        }
    }
}
}  // namespace fnv_AddGoalVert

namespace fnv_InsertPathingLocation {

struct BSSimpleArray_PathingLocation_1024_MoveItems_Class
{
    void __thiscall BSSimpleArray_PathingLocation_1024_MoveItems(char*, char*, unsigned int);
};

struct PathingLocationArray
{
    void __thiscall ConstructItems(PathingLocation*, unsigned int);
};

struct InsertPathingLocation_Class
{
    virtual void InsertPathingLocation_vtable0() = 0;
    virtual PathingLocation* InsertPathingLocation_vtable1(unsigned int) = 0;

    PathingLocation* m_pPathingLocation;
    unsigned int m_uiItemCount;
    unsigned int m_pRayCursor;

    void __thiscall InsertPathingLocation(unsigned int, PathingLocation*);
};

// Inserts a PathingLocation at index, growing the array if needed and shifting existing elements to make room.
// @fnv 0x006f28a0
// src: GUESS 0x006f28a0 (confidence: medium)
// pdb: BSSimpleArray<PathingLocation,1024>::Insert | PathSmoother.obj | debug, object-file run extension, low
// pdb params: aiIndex, aValue
// pdb locals: inewSize, pnewBuffer
void InsertPathingLocation_Class::InsertPathingLocation(unsigned int index, PathingLocation* location)
{
    unsigned int count;
    PathingLocation* array6;

    if (index == m_uiItemCount)
    {
        reinterpret_cast<BSSimpleArray<PathingLocation, 1024>*>(this)->Add(*location);
    }
    else
    {
        if (reinterpret_cast<S5460*>(this)->BSSimpleArray_NavMeshInfo_1024_ShouldGrow())
        {
            count = reinterpret_cast<S5460*>(this)->BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
            array6 = this->InsertPathingLocation_vtable1(count);

            reinterpret_cast<BSSimpleArray_PathingLocation_1024_MoveItems_Class*>(this)->BSSimpleArray_PathingLocation_1024_MoveItems(
                reinterpret_cast<char*>(array6), reinterpret_cast<char*>(m_pPathingLocation), index);

            reinterpret_cast<PathingLocationArray*>(this)->ConstructItems(array6 + index, 1);

            reinterpret_cast<BSSimpleArray_PathingLocation_1024_MoveItems_Class*>(this)->BSSimpleArray_PathingLocation_1024_MoveItems(
                reinterpret_cast<char*>(array6 + index + 1), reinterpret_cast<char*>(m_pPathingLocation + index),
                m_uiItemCount - index);

            reinterpret_cast<BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class*>(this)->DeallocateBuffer();

            m_pPathingLocation = array6;
            m_pRayCursor = count;
        }
        else
        {
            reinterpret_cast<BSSimpleArray_PathingLocation_1024_MoveItems_Class*>(this)->BSSimpleArray_PathingLocation_1024_MoveItems(
                reinterpret_cast<char*>(m_pPathingLocation + index + 1),
                reinterpret_cast<char*>(m_pPathingLocation + index), m_uiItemCount - index);

            reinterpret_cast<PathingLocationArray*>(this)->ConstructItems(m_pPathingLocation + index, 1);
        }

        ++m_uiItemCount;

        (m_pPathingLocation + index)->operator=(*location);
    }
}
}  // namespace fnv_InsertPathingLocation

extern void* NiTMapBase_V_DFALL_V_NiTMapItem_IPAVPathingLOSGrid_vtable;
void* __cdecl _NiMalloc(unsigned int size);
void* __cdecl memset(void* destination, int value, unsigned int size);

struct ConstructHashTable_Class
{
    void** m_ppVirtualMethodTable;
    unsigned int m_hashSize;
    void* m_table;
    unsigned int m_entryCount;

    ConstructHashTable_Class* __thiscall ConstructHashTable(unsigned int hashSize);
};

// Initializes the hash table: stores the hash size, allocates a zeroed pointer table of that size, and resets the entry count.
// @fnv 0x006e0f20
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,PathingLOSGrid *> >,unsigned int,PathingLOSGrid *>::NiTMapBase<DFALL<NiTMapItem<unsigned int,PathingLOSGrid *> >,unsigned int,PathingLOSGrid *> | PathingLOSGridMap.obj | debug, object-file run extension, low
// pdb params: uiHashSize
// pdb locals: uiSize
ConstructHashTable_Class* ConstructHashTable_Class::ConstructHashTable(unsigned int hashSize)
{
    m_ppVirtualMethodTable = &NiTMapBase_V_DFALL_V_NiTMapItem_IPAVPathingLOSGrid_vtable;
    m_hashSize = hashSize;
    m_entryCount = 0;

    unsigned int allocationSize = m_hashSize * sizeof(void*);
    m_table = _NiMalloc(allocationSize);
    memset(m_table, 0, m_hashSize * sizeof(void*));
    return this;
}

struct BSSimpleArray_CombatSearchDoor_1024_View
{
    virtual void v0();
    virtual int v1(int requested);
    virtual void v2();
    virtual int v3(int oldData, int requested);
    int currentData;
    int reserved08;
    int cachedKey;
    void __thiscall MoveSegmentItems(int replacement, int previous, int previousKey);
    void __thiscall DeallocateBuffer();
    void __thiscall SetData(int newData, int searchKey);
};
// @fnv 0x006e12c0
// pdb: PathingLOSMap::PathingLOSMap | PathingLOSMap.obj | retail, object-file run extension, low
// pdb params: aCenter, afRadius
void BSSimpleArray_CombatSearchDoor_1024_View::SetData(int aiData, int aiKey)
{
    if (currentData)
    {
        if (aiKey == cachedKey)
        {
            currentData = v3(currentData, aiData);
        }
        else
        {
            int replacement = v1(aiData);
            MoveSegmentItems(replacement, currentData, aiKey);
            DeallocateBuffer();
            currentData = replacement;
        }
    }
    else
    {
        currentData = v1(aiData);
        cachedKey = aiData;
    }
}

struct NiRefObject_Class
{
    virtual ~NiRefObject_Class();
    int referenceCount;
    NiRefObject_Class();
};
struct NiTMap_unsigned_int_unsigned_int
{
    int data;
    int count;
    int capacity;
    int allocation;
    int flags;
    NiTMap_unsigned_int_unsigned_int(unsigned int size);
    ~NiTMap_unsigned_int_unsigned_int();
};
struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map
{
    int x;
    int y;
    int z;
    int w;
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map();
};
struct Position3
{
    int x;
    int y;
    int z;
};
struct PathingLOSMap_View : NiRefObject_Class
{
    NiTMap_unsigned_int_unsigned_int items;
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map range;
    int value2c;
    int value30;
    int value34;
    bool option38;
    bool option39;
    Position3 position;
    float size;
    PathingLOSMap_View(Position3 coordinates, float dimension);
    virtual ~PathingLOSMap_View();
};
// Initializes the object with a position and size, zeroes the value fields, and constructs the items container with 37 elements.
// @fnv 0x006e1370
// src: GUESS 0x006e1370 (confidence: medium)
// pdb: PathingLOSMap::~PathingLOSMap | PathingLOSMap.obj | retail, object-file run extension, low
// pdb note: debug build links it to PathingLOSMap::PathingLOSMap
PathingLOSMap_View::PathingLOSMap_View(Position3 aPosition, float afSize) : NiRefObject_Class(), items(37), range()
{
    position = aPosition;
    size = afSize;
    value2c = 0;
    value30 = 0;
    value34 = 0;
    items.flags = 0;
    option38 = false;
    option39 = false;
}

struct ConstructDualMemberEntry_Class
{
    int m_00;
    PathingLocation m_04;
    NiPoint3 m_2c;
    int m_38;
    ConstructDualMemberEntry_Class();
};

// Initializes m_00 and m_38 to zero and default-constructs m_04 and m_2c.
// @fnv 0x006e2210
// src: GUESS 0x006e2210 (confidence: low)
ConstructDualMemberEntry_Class::ConstructDualMemberEntry_Class() : m_04(), m_2c()
{
    m_00 = 0;
    m_38 = 0;
}

struct BSSimpleArray_CombatSearchDoor_1024
{
    virtual void v0();
    virtual int v1(int a);
    virtual void v2();
    virtual int v3(int a, int b);
    int m_04;
    int m_08;
    int m_0c;
    void BSSimpleArray_PathingAvoidNode_1024_ReallocateBuffer(int aiNewSize, int aiCopyCount);
    void MoveAvoidNodes(int a, int b, int c);
    void DeallocateBuffer();
};

// @fnv 0x006e3d30
// src: XBOX_DEBUG_PDB 0x006e3d30
// pdb: BSSimpleArray<PathingAvoidNode,1024>::_ReallocateBuffer | PathingRequest.obj | debug, call graph, high
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void BSSimpleArray_CombatSearchDoor_1024::BSSimpleArray_PathingAvoidNode_1024_ReallocateBuffer(int aiNewSize, int aiCopyCount)
{
    if (m_04 != 0)
    {
        if (aiCopyCount == m_0c)
        {
            m_04 = v3(m_04, aiNewSize);
        }
        else
        {
            int t = v1(aiNewSize);
            MoveAvoidNodes(t, m_04, aiCopyCount);
            DeallocateBuffer();
            m_04 = t;
        }
    }
    else
    {
        m_04 = v1(aiNewSize);
        m_0c = aiNewSize;
    }
}

struct TESObjectCELL_s
{
    void* GetWorld();
};
struct Loc_s
{
    TESObjectCELL_s* GetContainingCell();
};
struct Holder_s
{
    Loc_s* GetLocationPointer();
};
struct Flags_s
{
    int m_flags;
    Flags_s(int a1);
    void SetBit(int a1);
    void SetLevel(unsigned int a1);
};
struct Child84_s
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
    Child84_s();
};
struct Child80_s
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
    int unk90;
    int unk94;
    int unk98;
    int unk9c;
    int unka0;
    int unka4;
    int unka8;
    int unkac;
    Child80_s();
    void SetFlags(Flags_s a1);
    void SetParent(void* a1);
    void SetChild(Child84_s* a1);
};
void* __cdecl HeapAlloc_s(unsigned int acAlignment, unsigned int aSize);
void* __cdecl operator new(unsigned int, void*);
void __cdecl operator delete(void*, void*);

struct PathObj_s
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
    Holder_s* m_holder;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    int unk70;
    int unk74;
    void* m_parent;
    void* m_pOwningWorld;
    Child80_s* m_child80;
    Child84_s* m_child84;
    void Setup();
    bool PathingSearchRayCast_InitRayCasts();
};

// @fnv 0x006e6c00
// src: XBOX_DEBUG_PDB 0x006e6c00
// pdb: PathingSearchRayCast::InitRayCasts | PathingSearchRayCast.obj | debug, call graph, high
// pdb locals: pcell, filter
bool PathObj_s::PathingSearchRayCast_InitRayCasts()
{
    TESObjectCELL_s* pCell = m_holder->GetLocationPointer()->GetContainingCell();
    if (pCell == 0)
        return false;
    m_pOwningWorld = pCell->GetWorld();
    if (m_pOwningWorld == 0)
        return false;
    Flags_s kFlags9(0);
    kFlags9.SetBit(0x26);
    kFlags9.SetLevel(3);
    Setup();
    m_child80 = new (HeapAlloc_s(0x10, 0xb0)) Child80_s;
    m_child80->SetFlags(kFlags9);
    m_child80->SetParent(m_parent);
    m_child84 = new (HeapAlloc_s(0x10, 0x70)) Child84_s;
    m_child80->SetChild(m_child84);
    return true;
}

class PathingSearchRayCast;

class PathingSearchRayCast_ObjectBase
{
  public:
    virtual void Destroy();
    virtual void Release(int flags);
};

void FreeObjectMemory(void* apPtr);

class PathingSearchRayCast
{
  public:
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
    PathingSearchRayCast_ObjectBase* m_80;
    PathingSearchRayCast_ObjectBase* m_84;

    void FlushChildren();
    void PathingSearchRayCast_CleanUpRayCasts();
};

// Flushes children, then releases and frees m_84 and frees m_80, clearing both pointers.
// @fnv 0x006e6db0
// src: XBOX_RETAIL_PDB 0x006e6db0
// pdb: PathingSearchRayCast::CleanUpRayCasts | PathingSearchRayCast.obj | retail, upstream name already matches, high
void PathingSearchRayCast::PathingSearchRayCast_CleanUpRayCasts()
{
    FlushChildren();
    if (m_84 != 0)
    {
        m_84->Release(0);
        FreeObjectMemory(m_84);
        m_84 = 0;
    }
    if (m_80 != 0)
    {
        FreeObjectMemory(m_80);
        m_80 = 0;
    }
}

struct hkpWorldRayCastOutput_Helper30
{
    void Tick();
};

struct bhkPickData_Target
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
    hkpWorldRayCastOutput_Helper30 m_30;
    void Foo(int a);
    void Bar(int a);
};

struct hkpClosestRayHitCollector_Helper84
{
    void Tick2();
};

struct UpdateAndCheck_Dispatch
{
    virtual void v000() = 0;
    virtual void v001() = 0;
    virtual void v002() = 0;
    virtual void v003() = 0;
    virtual void v004() = 0;
    virtual void v005() = 0;
    virtual void v006() = 0;
    virtual void v007() = 0;
    virtual void v008() = 0;
    virtual void v009() = 0;
    virtual void v010() = 0;
    virtual void v011() = 0;
    virtual void v012() = 0;
    virtual void v013() = 0;
    virtual void v014() = 0;
    virtual void v015() = 0;
    virtual void v016() = 0;
    virtual void v017() = 0;
    virtual void v018() = 0;
    virtual void v019() = 0;
    virtual void v020() = 0;
    virtual void v021() = 0;
    virtual void v022() = 0;
    virtual void v023() = 0;
    virtual void v024() = 0;
    virtual void v025() = 0;
    virtual void v026() = 0;
    virtual void v027() = 0;
    virtual void v028() = 0;
    virtual void v029() = 0;
    virtual void v030() = 0;
    virtual void v031() = 0;
    virtual void v032() = 0;
    virtual void v033() = 0;
    virtual void v034() = 0;
    virtual void v035() = 0;
    virtual void v036() = 0;
    virtual void v037() = 0;
    virtual void v038() = 0;
    virtual void v039() = 0;
    virtual void v040() = 0;
    virtual void v041() = 0;
    virtual void v042() = 0;
    virtual void v043() = 0;
    virtual void v044() = 0;
    virtual void v045() = 0;
    virtual void v046() = 0;
    virtual void v047() = 0;
    virtual void v048() = 0;
    virtual void v049() = 0;
    virtual unsigned char Check(bhkPickData_Target* p) = 0;
};

struct UpdateAndCheck_Class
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
    UpdateAndCheck_Dispatch* m_7c;
    bhkPickData_Target* m_80;
    hkpClosestRayHitCollector_Helper84* m_84;
    int m_88;
    bool UpdateAndCheck(void* a1, void* a2);
};

// Ticks m_80's helper and m_84, increments m_88, calls Foo and Bar on m_80, then returns false if m_7c->Check(m_80) is nonzero, otherwise true.
// @fnv 0x006e7190
// pdb: PathingSearchRayCast::UnderWaterRayCast | PathingSearchRayCast.obj | debug, object-file run extension, low
// pdb params: aStart, aGoal
bool UpdateAndCheck_Class::UpdateAndCheck(void* a1, void* a2)
{
    m_80->m_30.Tick();
    m_84->Tick2();
    m_88 = m_88 + 1;
    m_80->Foo((int)a1);
    m_80->Bar((int)a2);
    if (m_7c->Check(m_80) != 0)
    {
        return false;
    }
    else
    {
        return true;
    }
}

class CopyAssignPathingNode_Class
{
  public:
    CopyAssignPathingNode_Class& operator=(const CopyAssignPathingNode_Class& kOther);

    int m_iType;
    PathingLocation m_kLocation;
    NiPoint3 m_kPathOffset;
    int m_iFlags;
};

// Copies m_iType, m_kLocation, the point and m_iFlags from kOther into this object and returns *this.
// @fnv 0x006e9570
// src: GUESS 0x006e9570 (confidence: medium)
CopyAssignPathingNode_Class& CopyAssignPathingNode_Class::operator=(const CopyAssignPathingNode_Class& kOther)
{
    m_iType = kOther.m_iType;
    m_kLocation = kOther.m_kLocation;
    reinterpret_cast<NiPoint3&>(m_kPathOffset) = reinterpret_cast<const NiPoint3&>(kOther.m_kPathOffset);
    m_iFlags = kOther.m_iFlags;
    return *this;
}

void* __cdecl operator new(unsigned int, void*);
void __cdecl operator delete(void*, void*);
struct ConstructZeroedFields_Class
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
    ConstructZeroedFields_Class();
};
struct BSSimpleArray_VirtualPathingNode_1024_View
{
    void __thiscall BSSimpleArray_VirtualPathingNode_1024_ConstructItems(ConstructZeroedFields_Class* apFirstAddr, unsigned int aiCount);
};
// Constructs count ConstructZeroedFields_Class objects in place at destination using placement new.
// @fnv 0x006e95d0
// src: XBOX_DEBUG_PDB 0x006e95d0
// pdb: BSSimpleArray<VirtualPathingNode,1024>::_ConstructItems | PathingSolution.obj | debug, call graph, high
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void BSSimpleArray_VirtualPathingNode_1024_View::BSSimpleArray_VirtualPathingNode_1024_ConstructItems(ConstructZeroedFields_Class* apFirstAddr, unsigned int aiCount)
{
    for (unsigned int i = 0; i < aiCount; ++i)
    {
        new (apFirstAddr + i) ConstructZeroedFields_Class;
    }
}

class ConstructPathingMessageFreeListBase_Class
{
  public:
    virtual ~ConstructPathingMessageFreeListBase_Class();
    int value04;
    int value08;
    ConstructPathingMessageFreeListBase_Class();
};

class ClearFieldAt08_Class
{
  public:
    int value00;
    int value04;
    int value08;
    ClearFieldAt08_Class();
    ~ClearFieldAt08_Class();
};

class ConstructPathingMessageFreeList_Class : public ConstructPathingMessageFreeListBase_Class
{
  public:
    ClearFieldAt08_Class nodes[256];

    ConstructPathingMessageFreeList_Class();
    virtual ~ConstructPathingMessageFreeList_Class();
    void InitElementList(unsigned int count, ClearFieldAt08_Class* entries);
};

// Constructs the object and initializes its 256-entry nodes table via InitElementList.
// @fnv 0x006ec000
// src: GUESS 0x006ec000 (confidence: high)
// pdb: BSTStaticFreeList<PathingMessage,256>::BSTStaticFreeList<PathingMessage,256> | PathManager.obj | debug, object-file run extension, low
ConstructPathingMessageFreeList_Class::ConstructPathingMessageFreeList_Class()
{
    InitElementList(256, nodes);
}

extern int BSTCommonMessageQueue_VPathingMessage_vtable;

// @fnv 0x006ec1c0
// src: GUESS 0x006ec1c0 (confidence: high)
void __thiscall BSTMessageQueue_PathingMessage_View::DestroyPathingMessageQueue()
{
    *(void**)this = &BSTCommonMessageQueue_VPathingMessage_vtable;
    reinterpret_cast<SetPathingMessageQueueVtable_Class*>(this)->SetPathingMessageQueueVtable();
}

struct BSTCommonLLMessageQueue_PathingMessage_Elem
{
    int unk00;
    int unk04;
    BSTCommonLLMessageQueue_PathingMessage_Elem* next;
    int __thiscall GetItem_Class_006815c0();
};

struct BSTCommonLLMessageQueue_PathingMessage_Free
{
    void __thiscall PrepareNodeAndPushFront(BSTCommonLLMessageQueue_PathingMessage_Elem*& e);
};

struct BSTCommonLLMessageQueue_PathingMessage_Out
{
    void __thiscall AssignFields(int value);
};

struct BSTCommonLLMessageQueue_PathingMessage_View
{
    int unk00;
    int unk04;
    BSTCommonLLMessageQueue_PathingMessage_Free* freeList;
    BSTCommonLLMessageQueue_PathingMessage_Elem* head;
    bool __thiscall PopHead(BSTCommonLLMessageQueue_PathingMessage_Out* aMessage);
};

// If the list has a head element, passes its value to a1, advances head to next, frees the old head, and returns true; otherwise returns false.
// @fnv 0x006ec2e0
// src: XBOX_RETAIL_PDB 0x006ec2e0
// pdb: BSTCommonLLMessageQueue<PathingMessage>::DoTryPop | PathManager.obj | retail, vtable slot, high
// pdb params: aMessage
// pdb locals: pElem, bResult
bool BSTCommonLLMessageQueue_PathingMessage_View::PopHead(BSTCommonLLMessageQueue_PathingMessage_Out* aMessage)
{
    bool bPopped;
    BSTCommonLLMessageQueue_PathingMessage_Elem* tmp = head;
    if (tmp)
    {
        aMessage->AssignFields(tmp->GetItem_Class_006815c0());
        head = tmp->next;
        freeList->PrepareNodeAndPushFront(tmp);
        bPopped = true;
    }
    else
    {
        bPopped = false;
    }
    return bPopped;
}

void* operator new(unsigned int size, void* where);
void operator delete(void* p, void* where);

class PushItem_item
{
  public:
    unsigned int m_unk00;
    PushItem_item(void* arg);
};

class PushItem_Class
{
  public:
    unsigned int m_unk00;
    unsigned int m_unk04;
    void* m_slots[0x100];
    unsigned int m_uiItemCount;
    unsigned int m_pFirstNode;

    unsigned char PushItem(void* arg);
};

// @fnv 0x006ec4b0
// pdb: NiPointer<NiAVObject>::`scalar deleting destructor' | PathManager.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSTCommonStaticMessageQueue<NiPointer<NiAVObject>,256>::DoTryPush
// pdb params: this
unsigned char PushItem_Class::PushItem(void* arg)
{
    unsigned char bPushed = (m_uiItemCount < 0x100) ? 1 : 0;
    if (bPushed == 1)
    {
        new (&m_slots[m_pFirstNode]) PushItem_item(arg);
        m_pFirstNode = m_pFirstNode + 1;
        m_pFirstNode = m_pFirstNode % 0x100;
        m_uiItemCount = m_uiItemCount + 1;
    }
    else
    {
        bPushed = 0;
    }
    return bPushed;
}

struct VisitUntilFound_Class
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual bool Visit(unsigned int index, int arg);
    int unk04;
    unsigned int count;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    // This embedded lock is only four-byte aligned in the original object.
    unsigned char lockStorage[sizeof(RecursiveSpinLock)];
    bool VisitUntilFound(int a1);
};

// Locks, iterates entries calling Visit until one returns true, unlocks, and returns whether one matched.
// @fnv 0x006ec900
bool VisitUntilFound_Class::VisitUntilFound(int aiValue)
{
    bool found = false;
    reinterpret_cast<RecursiveSpinLock*>(lockStorage)->BSSpinLock_Lock(0);
    for (unsigned int i = 0; i < count && !found; ++i)
    {
        found = Visit(i, aiValue);
    }
    reinterpret_cast<RecursiveSpinLock*>(lockStorage)->Unlock();
    return found;
}

struct DestroyWithoutFreeing_Class
{
    void __thiscall DeleteThis_Class(unsigned int);
    void __thiscall DestroyWithoutFreeing();
};

// @fnv 0x006ecce0
// src: GUESS 0x006ecce0 (confidence: medium)
void DestroyWithoutFreeing_Class::DestroyWithoutFreeing()
{
    this->DeleteThis_Class(0);
}

struct SpawnedBase
{
    unsigned int unk04;
    unsigned int unk08;
    SpawnedBase();
    virtual ~SpawnedBase();
};

struct SpawnedElem
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    SpawnedElem();
    ~SpawnedElem();
};

class ConstructListWith256Elements_Class : public SpawnedBase
{
  public:
    SpawnedElem m_0c[0x100];

    ConstructListWith256Elements_Class();
    virtual ~ConstructListWith256Elements_Class();
    void InitElementList(unsigned int count, SpawnedElem* arr);
};

// Constructs the object and initializes its 0x100-element m_0c array via InitElementList.
// @fnv 0x006ece90
// src: GUESS 0x006ece90 (confidence: low)
ConstructListWith256Elements_Class::ConstructListWith256Elements_Class()
{
    InitElementList(0x100, m_0c);
}

struct InitElementList_Elem
{
    unsigned int unk00;
    unsigned int unk04;
    InitElementList_Elem* m_next;
};

struct InitElementList_Class
{
    unsigned int unk00;
    long volatile m_lock;
    InitElementList_Elem* m_pFirstNode;
    void __thiscall InitElementList(unsigned int count, InitElementList_Elem* elems);
};

void ProgramFlow();

// Locks m_lock, links count elements starting at elems into a singly linked list, terminates the last with null, then unlocks.
// @fnv 0x006ed040
void InitElementList_Class::InitElementList(unsigned int count, InitElementList_Elem* elems)
{
    m_pFirstNode = elems;
    while (1)
    {
        if (BSAtomicCompareExchange(&m_lock, 0, 1) == 0)
        {
            ProgramFlow();
            unsigned int i = 0;
            InitElementList_Elem* p2 = elems;
            for (; i < count - 1; i++, p2++)
            {
                p2->m_next = p2 + 1;
            }
            p2->m_next = 0;
            ProgramFlow();
            BSAtomicCompareExchange(&m_lock, 1, 0);
            return;
        }
    }
}

struct NavMesh_PositionArray
{
    void GetNormal(NiPoint3*, unsigned short);
};
struct PathSmoother_PositionIndex
{
    NavMesh_PositionArray* source;
    unsigned short itemIndex;
};
struct BSSimpleArray_UnreachableLocation_1024_PositionCollection
{
    PathSmoother_PositionIndex* BSSimpleArray_CombatMember_1024_GetAt(unsigned int);
};
struct PathSmoother_Stamp
{
    unsigned int GetNavMeshInfo_0068efb0();
};
struct PathSmoother_LocationContext
{
    PathSmoother_Stamp* stampSource;
    unsigned short index;
    unsigned short flags;
    unsigned int formID;
};
struct BSSimpleArray_ParentSpaceNode_1024_ContextProvider
{
    PathSmoother_LocationContext* BSSimpleArray_NiPoint3_1024_GetFirst();
};
struct BSSimpleArray_NavMeshInfo_const_1024_PointerList
{
    void* entries;
    unsigned int capacity;
    unsigned int size;
    unsigned int flags;
    unsigned int revision;
    unsigned int* BSSimpleArray_NavMeshInfo_const_1024_View();
    void AddUninitialized(void**);
};
struct PathSmoother_Location
{
    NiPoint3 position;
    unsigned int unknown0C;
    unsigned int unknown10;
    unsigned int unknown14;
    unsigned int unknown18;
    unsigned int unknown1C;
    unsigned int unknown20;
    unsigned int stamp;
    unsigned short index;
    unsigned short flags;
    BSSimpleArray_NavMeshInfo_const_1024_PointerList relatedPaths;
};
struct PathSmoother_PathEdge
{
    unsigned int nodeKey;
    PathSmoother_Location* location;
    unsigned int stamp;
    unsigned short index;
    unsigned short flags;
    unsigned int nextIndex;
    unsigned char active;
    unsigned char color;
    unsigned short padding16;
    unsigned int state;
};
struct PathSmoother_Path
{
    PathSmoother_Location* start;
    PathSmoother_Location* finish;
    unsigned int unknown08;
    unsigned int unknown0C;
    unsigned int unknown10;
    unsigned int unknown14;
    unsigned int unknown18;
    unsigned int unknown1C;
    unsigned int unknown20;
    unsigned int unknown24;
    unsigned int unknown28;
    unsigned int unknown2C;
    unsigned int unknown30;
    unsigned int unknown34;
    float distance;
    unsigned int stamp;
    unsigned short index;
    unsigned short flag42;
    unsigned int formID;
    unsigned int state;
    PathSmoother_PathEdge* startEdge;
    PathSmoother_PathEdge* finishEdge;
};
struct AddFirstEdge_Class
{
    unsigned int unknown00;
    unsigned int unknown04;
    unsigned int unknown08;
    unsigned int unknown0C;
    unsigned int unknown10;
    unsigned int unknown14;
    unsigned int unknown18;
    unsigned int unknown1C;
    BSSimpleArray_UnreachableLocation_1024_PositionCollection* positions;
    BSSimpleArray_ParentSpaceNode_1024_ContextProvider* contexts;
    unsigned int unknown28;
    unsigned int unknown2C;
    unsigned int unknown30;
    unsigned int unknown34;
    unsigned int unknown38;
    unsigned int unknown3C;
    BSSimpleArray_NavMeshInfo_const_1024_PointerList starts;
    BSSimpleArray_NavMeshInfo_const_1024_PointerList ends;
    BSSimpleArray_NavMeshInfo_const_1024_PointerList startEdges;
    BSSimpleArray_NavMeshInfo_const_1024_PointerList endEdges;
    BSSimpleArray_NavMeshInfo_const_1024_PointerList paths;
    PathSmoother_Location* CreateVert();
    PathSmoother_PathEdge* CreateSize28();
    PathSmoother_Path* CreateObject();
    void AddFirstEdge(const NiPoint3* start, const NiPoint3* finish);
};
// @fnv 0x006edd30
// src: XBOX_DEBUG_PDB 0x006edd30
// pdb: PathSmoother::AddFirstEdge | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: aLeftLocation, aRightLocation
// pdb locals: pleftVert, prightVert, prevTriNormal, pnewPathEdge, link, prightEdge, pleftEdge, nextTriNormal
void AddFirstEdge_Class::AddFirstEdge(const NiPoint3* start, const NiPoint3* finish)
{
    PathSmoother_Location* startLocation2 = CreateVert();
    PathSmoother_LocationContext* context_2 = contexts->BSSimpleArray_NiPoint3_1024_GetFirst();
    startLocation2->stamp = context_2->stampSource->GetNavMeshInfo_0068efb0();
    startLocation2->index = context_2->index;
    reinterpret_cast<NiPoint3&>(startLocation2->position) = *reinterpret_cast<const NiPoint3*>(start);

    PathSmoother_Location* finishLocation = CreateVert();
    finishLocation->stamp = context_2->stampSource->GetNavMeshInfo_0068efb0();
    finishLocation->index = context_2->index;
    reinterpret_cast<NiPoint3&>(finishLocation->position) = *reinterpret_cast<const NiPoint3*>(finish);

    PathSmoother_PathEdge* startEdge = CreateSize28();
    startEdge->nodeKey = *starts.BSSimpleArray_NavMeshInfo_const_1024_View();
    startEdge->location = startLocation2;
    startEdge->stamp = context_2->stampSource->GetNavMeshInfo_0068efb0();
    startEdge->index = context_2->index;
    startEdge->nextIndex = 0xffffffff;
    startEdge->state = 0;
    startEdge->active = 1;

    PathSmoother_PathEdge* finishEdge4 = CreateSize28();
    finishEdge4->nodeKey = *ends.BSSimpleArray_NavMeshInfo_const_1024_View();
    finishEdge4->location = finishLocation;
    finishEdge4->stamp = context_2->stampSource->GetNavMeshInfo_0068efb0();
    finishEdge4->index = context_2->index;
    finishEdge4->nextIndex = 0xffffffff;
    finishEdge4->state = 0;
    finishEdge4->active = 1;

    PathSmoother_Path* path5 = CreateObject();
    path5->start = startLocation2;
    path5->finish = finishLocation;
    path5->stamp = context_2->stampSource->GetNavMeshInfo_0068efb0();
    path5->index = context_2->index;
    path5->formID = context_2->formID;
    path5->state = 0;
    path5->startEdge = startEdge;
    path5->finishEdge = finishEdge4;
    startLocation2->relatedPaths.AddUninitialized((void**)&path5);
    finishLocation->relatedPaths.AddUninitialized((void**)&path5);

    float firstPositionVal[3];
    float lastPosition[3];
    positions->BSSimpleArray_CombatMember_1024_GetAt(0)->source->GetNormal(reinterpret_cast<NiPoint3*>(firstPositionVal), positions->BSSimpleArray_CombatMember_1024_GetAt(0)->itemIndex);
    positions->BSSimpleArray_CombatMember_1024_GetAt(1)->source->GetNormal(reinterpret_cast<NiPoint3*>(lastPosition), positions->BSSimpleArray_CombatMember_1024_GetAt(1)->itemIndex);
    path5->distance = reinterpret_cast<const NiPoint3*>(firstPositionVal)->DotProduct(*reinterpret_cast<const NiPoint3*>(lastPosition));

    starts.AddUninitialized((void**)&startLocation2);
    ends.AddUninitialized((void**)&finishLocation);
    startEdges.AddUninitialized((void**)&startEdge);
    endEdges.AddUninitialized((void**)&finishEdge4);
    paths.AddUninitialized((void**)&path5);
}

extern unsigned int g_navTag_010a2720;
void* __cdecl operator new(unsigned int size, void* place);
void __cdecl operator delete(void* ptr, void* place);
struct PathSmoother_BoundsEdge_Size28 : public PathSmoother_BoundsEdge
{
    int extra18;
    __forceinline PathSmoother_BoundsEdge_Size28() : PathSmoother_BoundsEdge()
    {}
};
struct CreateBoundsEdge_Class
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
    ScrapHeap_View allocator;
    void* __thiscall CreateSize28();
};
// Allocates 0x1c bytes from the allocator and placement-constructs a PathSmoother_BoundsEdge_Size28 in it, returning the memory.
// @fnv 0x006edfc0
// src: XBOX_DEBUG_PDB 0x006edfc0
// pdb: PathSmoother::CreateBoundsEdge | PathSmoother.obj | debug, object-file gap fill, medium
// pdb locals: pedge
void* CreateBoundsEdge_Class::CreateSize28()
{
    void* memory = allocator.Allocate(0x1c, g_navTag_010a2720);
    new (memory) PathSmoother_BoundsEdge_Size28;
    return memory;
}

struct ScrapHeap_Heap
{
    void* __thiscall Allocate(unsigned int size, unsigned int flags);
};

void* __cdecl operator new(unsigned int size, void* where);
void __cdecl operator delete(void* p, void* where);

struct CreatePathEdge_Class_006ee070
{
    char unk00[0x58];
    CreatePathEdge_Class_006ee070();
};

struct CreatePathEdge_Class
{
    char unk00[0x30];
    ScrapHeap_Heap m_pStreamAllocator;
    void* __thiscall CreateObject();
};

// Allocates 0x58 bytes from the heap, constructs a CreatePathEdge_Class_006ee070 in place, and returns the pointer.
// @fnv 0x006ee070
// src: XBOX_DEBUG_PDB 0x006ee070
// pdb: PathSmoother::CreatePathEdge | PathSmoother.obj | debug, object-file gap fill, medium
// pdb locals: pedge
void* __thiscall CreatePathEdge_Class::CreateObject()
{
    void* mem = m_pStreamAllocator.Allocate(0x58, g_navTag_010a2720);
    new (mem) CreatePathEdge_Class_006ee070;
    return mem;
}

struct FUN_FNVH_Class
{
    int unk0, unk4;
    FUN_FNVH_Class* FUN_FNVH(const FUN_FNVH_Class*);
};
struct EH
{
    int unk0, unk4, unk8;
    EH& operator=(const EH&);
};
struct Node;
struct Edge;
template <class T> struct LocalArray
{
    int unk0, unk4, unk8, unkC, unk10;
    T& NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned);
    unsigned GetFlags_0044ddc0_2();
    unsigned AddUninitialized(T&);
    T& GetFirstForm();
    T& BSSimpleArray_NavMeshInfo_const_1024_View();
    void SetSize(unsigned, bool);
    void Insert(unsigned, T&);
};
struct Node
{
    NiPoint3 origin, position, direction;
    FUN_FNVH_Class info;
    LocalArray<Edge*> edges;
};
struct Edge
{
    Node* first;
    Node* second;
    EH info;
    unsigned char flag;
    int unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34;
    float weight;
    EH bound;
    unsigned index;
    Edge* left;
    Edge* right;
};
bool __cdecl NavMeshMath_Find2DIntersection(const NiPoint3*, const NiPoint3*, const NiPoint3*, const NiPoint3*);
struct DuplicateVert_Class
{
    int unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    LocalArray<Node*> nodesA, nodesB;
    LocalArray<Edge*> edgesA, edgesB, edgesC;
    Node* CreateVert();
    Edge* CreateSize28();
    Edge* CreateObject();
    void SetEntry(unsigned, Edge*, bool);
    void AssignRecordIndices(unsigned, Edge*);
    Node* SplitNode(unsigned index, bool side, const NiPoint3& start, const NiPoint3& end);
};
// Splits the node at index into two nodes joined by a bridge edge, redistributing edges and creating a new edge at the split index.
// @fnv 0x006ee740
// src: XBOX_DEBUG_PDB 0x006ee740
// pdb: PathSmoother::DuplicateVert | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: aiVertIndex, abLeft, aPreviousVertNewLocation, aNewVertLocation
// pdb locals: iprevPathEdgeIndex, pnewPathEdge, pnewVert, pboundsEdge, iEdgeCount, poriginalVert, iHalfEdgeCount, i
Node* DuplicateVert_Class::SplitNode(unsigned index, bool side, const NiPoint3& start, const NiPoint3& end)
{
    Node* old = side ? nodesA.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index) : nodesB.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index);
    Node* added = CreateVert();
    added->origin = old->origin;
    added->info.FUN_FNVH(&old->info);
    unsigned count = old->edges.GetFlags_0044ddc0_2();
    old->position = start;
    old->direction = old->position - old->origin;
    added->position = end;
    added->direction = added->position - added->origin;
    if (count == 1)
        added->edges.AddUninitialized(old->edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0));
    else
    {
        unsigned half = count >> 1;
        for (unsigned i = half; i < count; i++)
        {
            if (side)
                old->edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->first = added;
            else
                old->edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->second = added;
            added->edges.AddUninitialized(old->edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i));
        }
        old->edges.SetSize(half, true);
    }
    if (side)
        nodesA.Insert(index + 1, added);
    else
        nodesB.Insert(index + 1, added);
    Edge* bridge = CreateSize28();
    bridge->first = old;
    bridge->second = added;
    SetEntry(index, bridge, side);
    if (side)
    {
        bridge->info = edgesA.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index)->info;
        bridge->flag = edgesA.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index)->flag;
        edgesA.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index + 1)->first = added;
    }
    else
    {
        bridge->info = edgesB.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index)->info;
        bridge->flag = edgesB.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index)->flag;
        edgesB.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index + 1)->first = added;
    }
    unsigned split;
    Edge* edgeIndex = CreateObject();
    if (side)
    {
        if (NavMeshMath_Find2DIntersection(&old->position, &added->edges.GetFirstForm()->second->position, &added->origin,
                         &added->position))
        {
            edgeIndex->first = added;
            edgeIndex->second = old->edges.BSSimpleArray_NavMeshInfo_const_1024_View()->second;
            edgeIndex->left = bridge;
            edgeIndex->right = old->edges.BSSimpleArray_NavMeshInfo_const_1024_View()->right;
        }
        else
        {
            edgeIndex->first = old;
            edgeIndex->second = added->edges.GetFirstForm()->second;
            edgeIndex->left = old->edges.BSSimpleArray_NavMeshInfo_const_1024_View()->left;
            edgeIndex->right = added->edges.GetFirstForm()->right;
        }
    }
    else
    {
        if (NavMeshMath_Find2DIntersection(&old->position, &added->edges.GetFirstForm()->first->position, &added->origin,
                         &added->position))
        {
            edgeIndex->first = old->edges.BSSimpleArray_NavMeshInfo_const_1024_View()->first;
            edgeIndex->second = added;
            edgeIndex->left = old->edges.BSSimpleArray_NavMeshInfo_const_1024_View()->left;
            edgeIndex->right = bridge;
        }
        else
        {
            edgeIndex->first = added->edges.GetFirstForm()->first;
            edgeIndex->second = old;
            edgeIndex->left = added->edges.GetFirstForm()->left;
            edgeIndex->right = old->edges.BSSimpleArray_NavMeshInfo_const_1024_View()->right;
        }
    }
    split = added->edges.GetFirstForm()->index;
    edgeIndex->bound = edgesC.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(split)->bound;
    edgeIndex->weight = 1.0f;
    AssignRecordIndices(split, edgeIndex);
    return added;
}

struct PathSmoother_Entry
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int index;
};
struct BSSimpleArray_PathSmoother_UniqueVert_1024_Array
{
    void Insert(unsigned int index, void*& value);
    unsigned int GetFlags_0044ddc0_2();
    PathSmoother_Entry** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int index);
};
struct InsertBoundsEdge_Class
{
    void SetEntry(unsigned int index, void* value, unsigned char usePrimary);
};
// @fnv 0x006eec00
// src: XBOX_DEBUG_PDB 0x006eec00
// pdb: PathSmoother::InsertBoundsEdge | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: aiInsertIndex, apEdge, abLeft
// pdb locals: i
void InsertBoundsEdge_Class::SetEntry(unsigned int index, void* value, unsigned char usePrimary)
{
    if (usePrimary)
    {
        reinterpret_cast<BSSimpleArray_PathSmoother_UniqueVert_1024_Array*>(reinterpret_cast<char*>(this) + 0x68)->Insert(index, value);
        for (unsigned int i = index;
             i < reinterpret_cast<BSSimpleArray_PathSmoother_UniqueVert_1024_Array*>(reinterpret_cast<char*>(this) + 0x68)->GetFlags_0044ddc0_2(); ++i)
        {
            (*reinterpret_cast<BSSimpleArray_PathSmoother_UniqueVert_1024_Array*>(reinterpret_cast<char*>(this) + 0x68)->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->index = i;
        }
    }
    else
    {
        reinterpret_cast<BSSimpleArray_PathSmoother_UniqueVert_1024_Array*>(reinterpret_cast<char*>(this) + 0x7c)->Insert(index, value);
        for (unsigned int j = index;
             j < reinterpret_cast<BSSimpleArray_PathSmoother_UniqueVert_1024_Array*>(reinterpret_cast<char*>(this) + 0x7c)->GetFlags_0044ddc0_2(); ++j)
        {
            (*reinterpret_cast<BSSimpleArray_PathSmoother_UniqueVert_1024_Array*>(reinterpret_cast<char*>(this) + 0x7c)->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(j))->index = j;
        }
    }
}

struct IndexedRecord
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
};
struct IndexCollection
{
    void __thiscall Insert(unsigned int first, unsigned int* last);
    unsigned int __thiscall GetFlags_0044ddc0_2();
    IndexedRecord** __thiscall NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int index);
};
struct PathSmoother_Owner
{
    void __thiscall AssignRecordIndices(unsigned int first, unsigned int last);
};
// @fnv 0x006eecc0
// src: XBOX_DEBUG_PDB 0x006eecc0
// pdb: PathSmoother::InsertPathEdge | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: aiInsertIndex, apEdge
// pdb locals: i
void __thiscall PathSmoother_Owner::AssignRecordIndices(unsigned int first, unsigned int last)
{
    reinterpret_cast<IndexCollection*>(reinterpret_cast<char*>(this) + 0x90)->Insert(first, &last);
    for (unsigned int index = first;
         index < reinterpret_cast<IndexCollection*>(reinterpret_cast<char*>(this) + 0x90)->GetFlags_0044ddc0_2(); ++index)
    {
        (*reinterpret_cast<IndexCollection*>(reinterpret_cast<char*>(this) + 0x90)->NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->unk48 = index;
    }
}

struct V08
{
    int x, y, z;
};
struct N08
{
    V08 original, copy;
};
struct A08
{
    int unk00, unk04, unk08, unk0c, unk10;
    N08*& GetFirstForm();
    N08*& BSSimpleArray_NavMeshInfo_const_1024_View();
    unsigned int GetFlags_0044ddc0_2();
};
struct F08
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28;
    float unk2c;
    int unk30, unk34, unk38, unk3c;
    A08 unk40, unk54;
    unsigned int UpdateNodeDirection(unsigned int, float, bool);
    void PathSmoother_BuildShrunkEdgeLeftRightArrays();
};
// @fnv 0x006eef80
// src: XBOX_RETAIL_PDB 0x006eef80
// pdb: PathSmoother::BuildShrunkEdgeLeftRightArrays | PathSmoother.obj | retail, upstream name already matches, high
// pdb locals: i
void F08::PathSmoother_BuildShrunkEdgeLeftRightArrays()
{
    unk40.GetFirstForm()->copy = unk40.GetFirstForm()->original;
    unk54.GetFirstForm()->copy = unk54.GetFirstForm()->original;
    unsigned int i = 1;
    while (i < unk40.GetFlags_0044ddc0_2() - 1)
    {
        i = UpdateNodeDirection(i, unk2c, true);
    }
    i = 1;
    while (i < unk54.GetFlags_0044ddc0_2() - 1)
    {
        i = UpdateNodeDirection(i, unk2c, false);
    }
    unk40.BSSimpleArray_NavMeshInfo_const_1024_View()->copy = unk40.BSSimpleArray_NavMeshInfo_const_1024_View()->original;
    unk54.BSSimpleArray_NavMeshInfo_const_1024_View()->copy = unk54.BSSimpleArray_NavMeshInfo_const_1024_View()->original;
}

extern const float kFloat_0p5_01016248;

struct PathSmoother_Elem
{
    int unk00;
    int unk04;
    NiPoint3 pos08;
    int unk14;
    int unk18;
    int unk1c;
    NiPoint3 pos20;
    NiPoint3 pos2c;
};

struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Arr
{
    unsigned int GetSize();
    PathSmoother_Elem*& GetAt(unsigned int i);
};

struct ComputeCenters_Class
{
    int unk[36];
    NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Arr arr90;
    void PathSmoother_ComputeCenters();
};

// For each element in arr90, sets pos08 to the sum of pos20 and pos2c scaled by kFloat_0p5_01016248.
// @fnv 0x006f03a0
// src: XBOX_DEBUG_PDB 0x006f03a0
// pdb: PathSmoother::ComputeCenters | PathSmoother.obj | debug, upstream name already matches, high
// pdb locals: i
void ComputeCenters_Class::PathSmoother_ComputeCenters()
{
    for (unsigned int i = 0; i < arr90.GetSize(); ++i)
    {
        arr90.GetAt(i)->pos08 = (arr90.GetAt(i)->pos20 + arr90.GetAt(i)->pos2c) * kFloat_0p5_01016248;
    }
}

namespace fnv_SmoothPathDirections {

}  // namespace fnv_SmoothPathDirections


namespace fnv_SmoothPathDirections {

float __cdecl BSMIN(float a, float b);
extern float kFloat_0p5_01016248;

// pdb: class PathSmoother, size 0xb8 (here 0x68), 15 members
struct PathSmoother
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
    PathingSolution* m_pOutputSolution;
    void SmoothPathDirections();
};

// @fnv 0x006f1d30
void PathSmoother::SmoothPathDirections()
{
    for (unsigned int i = 1; i < m_pOutputSolution->GetNodeCount() - 1; i++)
    {
        NiPoint3 kNextVal = m_pOutputSolution->GetNode(i + 1)->GetLocationPointer()->GetLocation() -
                            m_pOutputSolution->GetNode(i)->GetLocationPointer()->GetLocation();
        float fNextLenTmp = kNextVal.Magnitude();
        NiPoint3 kPrev_ = m_pOutputSolution->GetNode(i)->GetLocationPointer()->GetLocation() -
                          m_pOutputSolution->GetNode(i - 1)->GetLocationPointer()->GetLocation();
        float fPrevLen = kPrev_.Magnitude();
        float fLen = BSMIN(fNextLenTmp, fPrevLen);
        m_pOutputSolution->GetNode(i)->SetDirection((kNextVal + kPrev_) * fLen * kFloat_0p5_01016248);
    }
}
}  // namespace fnv_SmoothPathDirections

struct BSScrapArray_PathSmoother_PathEdge_1024_Base
{
    int unk04;
    int unk08;
    int unk0c;
    BSScrapArray_PathSmoother_PathEdge_1024_Base();
    virtual ~BSScrapArray_PathSmoother_PathEdge_1024_Base();
    void __thiscall BSSimpleArray_float_1024_InitialSetup(unsigned int a, unsigned int b);
};

struct BSScrapArray_PathSmoother_PathEdge_1024 : BSScrapArray_PathSmoother_PathEdge_1024_Base
{
    void* unk10;
    BSScrapArray_PathSmoother_PathEdge_1024(unsigned int a, unsigned int b, void* heap);
    virtual ~BSScrapArray_PathSmoother_PathEdge_1024();
};

// @fnv 0x006f2510
// src: XBOX_DEBUG_PDB 0x006f2510
// pdb: BSScrapArray<PathSmoother::PathEdge *,1024>::BSScrapArray<PathSmoother::PathEdge *,1024> | PathSmoother.obj | debug, call graph (shared callers), medium
// pdb params: aiReserveSize, aiInitialSize, apHeap
BSScrapArray_PathSmoother_PathEdge_1024::BSScrapArray_PathSmoother_PathEdge_1024(unsigned int a, unsigned int b, void* heap)
{
    unk10 = heap ? heap : MemoryManager::Instance().GetGeneralAllocator();
    BSSimpleArray_float_1024_InitialSetup(a, b);
}

struct LOSElem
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
};

struct BSSimpleArray_PathingLocation_1024_LOSArray
{
    virtual void v0();
    virtual LOSElem* Allocate(unsigned int count);
    LOSElem* m_data;
    unsigned int m_iElementCount;
    unsigned int m_pRayCursor;

    void Clear(bool shrink);
    bool ShouldShrink();
    unsigned int GetShrinkCapacity();
    void Move(LOSElem* dst, LOSElem* src, unsigned int count);
    void Destruct(LOSElem* p, unsigned int count);
    void FreeData();
    void RemoveRange(unsigned int index, unsigned int count, bool shrink);
};

// Removes count elements starting at index from the array, optionally shrinking capacity, and updates the element count.
// @fnv 0x006f29e0
// pdb: BSSimpleArray<PathingLocation,1024>::RemoveRange | PathSmoother.obj | debug, object-file run extension, low
// pdb params: aiIndex, aiHowMany, abShrink
// pdb locals: inewSize, pnewBuffer
void BSSimpleArray_PathingLocation_1024_LOSArray::RemoveRange(unsigned int index, unsigned int count, bool shrink)
{
    if (count >= m_iElementCount)
    {
        Clear(shrink);
        return;
    }
    if (shrink && ShouldShrink())
    {
        unsigned int m_ppNewArray = GetShrinkCapacity();
        LOSElem* newData2 = Allocate(m_ppNewArray);
        Move(newData2, m_data, index);
        Destruct(m_data + index, count);
        Move(newData2 + index, m_data + index + count, m_iElementCount - count);
        FreeData();
        m_data = newData2;
        m_pRayCursor = m_ppNewArray;
    }
    else
    {
        Destruct(m_data + index, count);
        Move(m_data + index, m_data + index + count, m_iElementCount - index - count);
    }
    m_iElementCount -= count;
}

namespace fnv_ConstructBoolScrapArray {
extern int _BSScrapArray__N_0EAA_vtable;

struct Base_b9887
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0C;

    Base_b9887();
    ~Base_b9887();
};

struct ConstructBoolScrapArray_Class : Base_b9887
{
    int m_i10;  // +0x10

    void __thiscall BSSimpleArray_char_1024_InitialSetup(int a1, int a2);

    ConstructBoolScrapArray_Class(int a1);
};

// Stores the general allocator in m_i10, then calls BSSimpleArray_char_1024_InitialSetup with a1 twice.
// @fnv 0x006f2ca0
// src: GUESS 0x006f2ca0 (confidence: high)
// pdb: BSScrapArray<bool,1024>::BSScrapArray<bool,1024> | PathSmoother.obj | retail, object-file run extension, low
// pdb params: aiInitialSize
ConstructBoolScrapArray_Class::ConstructBoolScrapArray_Class(int a1)
{
    *(void**)this = &_BSScrapArray__N_0EAA_vtable;
    m_i10 = reinterpret_cast<int>(MemoryManager::Instance().GetGeneralAllocator());
    BSSimpleArray_char_1024_InitialSetup(a1, a1);
}
}  // namespace fnv_ConstructBoolScrapArray

namespace fnv_ConstructAvoidNodeScrapArray {
extern int _BSScrapArray_UAvoidNode_PathSmoother_vtable;
struct B31c0
{
    B31c0();
    ~B31c0();
};
struct ConstructAvoidNodeScrapArray_Class : public B31c0
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    void* m_10;
    ConstructAvoidNodeScrapArray_Class();
};
// Sets the vtable pointer, stores the general allocator in m_10, then calls InitBuffer with 0, 0.
// @fnv 0x006f2d80
// src: GUESS 0x006f2d80 (confidence: high)
// pdb: BSScrapArray<PathSmoother::AvoidNode,1024>::BSScrapArray<PathSmoother::AvoidNode,1024> | PathSmoother.obj | debug, object-file run extension, low
ConstructAvoidNodeScrapArray_Class::ConstructAvoidNodeScrapArray_Class() : B31c0()
{
    *(void**)this = &_BSScrapArray_UAvoidNode_PathSmoother_vtable;
    this->m_10 = MemoryManager::Instance().GetGeneralAllocator();
    ((InitBuffer_Class*)this)->InitBuffer(0, 0);
}
}  // namespace fnv_ConstructAvoidNodeScrapArray

class TeleportDoorSearch_Base
{
  public:
    virtual void v00();
    int unk04;
    int unk08;
    int unk0C;
    TeleportDoorSearch_Base();
    ~TeleportDoorSearch_Base();
};

class TeleportDoorSearch_Member_20a4
{
  public:
    int m_00;
    TeleportDoorSearch_Member_20a4();
    ~TeleportDoorSearch_Member_20a4();
};

class TeleportDoorSearch : public TeleportDoorSearch_Base
{
  public:
    virtual void v00();
    int unk0010, unk0014, unk0018, unk001C, unk0020, unk0024, unk0028, unk002C, unk0030, unk0034, unk0038, unk003C,
        unk0040, unk0044, unk0048, unk004C;
    int unk0050, unk0054, unk0058, unk005C, unk0060, unk0064, unk0068, unk006C, unk0070, unk0074, unk0078, unk007C,
        unk0080, unk0084, unk0088, unk008C;
    int unk0090, unk0094, unk0098, unk009C, unk00A0, unk00A4, unk00A8, unk00AC, unk00B0, unk00B4, unk00B8, unk00BC,
        unk00C0, unk00C4, unk00C8, unk00CC;
    int unk00D0, unk00D4, unk00D8, unk00DC, unk00E0, unk00E4, unk00E8, unk00EC, unk00F0, unk00F4, unk00F8, unk00FC,
        unk0100, unk0104, unk0108, unk010C;
    int unk0110, unk0114, unk0118, unk011C, unk0120, unk0124, unk0128, unk012C, unk0130, unk0134, unk0138, unk013C,
        unk0140, unk0144, unk0148, unk014C;
    int unk0150, unk0154, unk0158, unk015C, unk0160, unk0164, unk0168, unk016C, unk0170, unk0174, unk0178, unk017C,
        unk0180, unk0184, unk0188, unk018C;
    int unk0190, unk0194, unk0198, unk019C, unk01A0, unk01A4, unk01A8, unk01AC, unk01B0, unk01B4, unk01B8, unk01BC,
        unk01C0, unk01C4, unk01C8, unk01CC;
    int unk01D0, unk01D4, unk01D8, unk01DC, unk01E0, unk01E4, unk01E8, unk01EC, unk01F0, unk01F4, unk01F8, unk01FC,
        unk0200, unk0204, unk0208, unk020C;
    int unk0210, unk0214, unk0218, unk021C, unk0220, unk0224, unk0228, unk022C, unk0230, unk0234, unk0238, unk023C,
        unk0240, unk0244, unk0248, unk024C;
    int unk0250, unk0254, unk0258, unk025C, unk0260, unk0264, unk0268, unk026C, unk0270, unk0274, unk0278, unk027C,
        unk0280, unk0284, unk0288, unk028C;
    int unk0290, unk0294, unk0298, unk029C, unk02A0, unk02A4, unk02A8, unk02AC, unk02B0, unk02B4, unk02B8, unk02BC,
        unk02C0, unk02C4, unk02C8, unk02CC;
    int unk02D0, unk02D4, unk02D8, unk02DC, unk02E0, unk02E4, unk02E8, unk02EC, unk02F0, unk02F4, unk02F8, unk02FC,
        unk0300, unk0304, unk0308, unk030C;
    int unk0310, unk0314, unk0318, unk031C, unk0320, unk0324, unk0328, unk032C, unk0330, unk0334, unk0338, unk033C,
        unk0340, unk0344, unk0348, unk034C;
    int unk0350, unk0354, unk0358, unk035C, unk0360, unk0364, unk0368, unk036C, unk0370, unk0374, unk0378, unk037C,
        unk0380, unk0384, unk0388, unk038C;
    int unk0390, unk0394, unk0398, unk039C, unk03A0, unk03A4, unk03A8, unk03AC, unk03B0, unk03B4, unk03B8, unk03BC,
        unk03C0, unk03C4, unk03C8, unk03CC;
    int unk03D0, unk03D4, unk03D8, unk03DC, unk03E0, unk03E4, unk03E8, unk03EC, unk03F0, unk03F4, unk03F8, unk03FC,
        unk0400, unk0404, unk0408, unk040C;
    int unk0410, unk0414, unk0418, unk041C, unk0420, unk0424, unk0428, unk042C, unk0430, unk0434, unk0438, unk043C,
        unk0440, unk0444, unk0448, unk044C;
    int unk0450, unk0454, unk0458, unk045C, unk0460, unk0464, unk0468, unk046C, unk0470, unk0474, unk0478, unk047C,
        unk0480, unk0484, unk0488, unk048C;
    int unk0490, unk0494, unk0498, unk049C, unk04A0, unk04A4, unk04A8, unk04AC, unk04B0, unk04B4, unk04B8, unk04BC,
        unk04C0, unk04C4, unk04C8, unk04CC;
    int unk04D0, unk04D4, unk04D8, unk04DC, unk04E0, unk04E4, unk04E8, unk04EC, unk04F0, unk04F4, unk04F8, unk04FC,
        unk0500, unk0504, unk0508, unk050C;
    int unk0510, unk0514, unk0518, unk051C, unk0520, unk0524, unk0528, unk052C, unk0530, unk0534, unk0538, unk053C,
        unk0540, unk0544, unk0548, unk054C;
    int unk0550, unk0554, unk0558, unk055C, unk0560, unk0564, unk0568, unk056C, unk0570, unk0574, unk0578, unk057C,
        unk0580, unk0584, unk0588, unk058C;
    int unk0590, unk0594, unk0598, unk059C, unk05A0, unk05A4, unk05A8, unk05AC, unk05B0, unk05B4, unk05B8, unk05BC,
        unk05C0, unk05C4, unk05C8, unk05CC;
    int unk05D0, unk05D4, unk05D8, unk05DC, unk05E0, unk05E4, unk05E8, unk05EC, unk05F0, unk05F4, unk05F8, unk05FC,
        unk0600, unk0604, unk0608, unk060C;
    int unk0610, unk0614, unk0618, unk061C, unk0620, unk0624, unk0628, unk062C, unk0630, unk0634, unk0638, unk063C,
        unk0640, unk0644, unk0648, unk064C;
    int unk0650, unk0654, unk0658, unk065C, unk0660, unk0664, unk0668, unk066C, unk0670, unk0674, unk0678, unk067C,
        unk0680, unk0684, unk0688, unk068C;
    int unk0690, unk0694, unk0698, unk069C, unk06A0, unk06A4, unk06A8, unk06AC, unk06B0, unk06B4, unk06B8, unk06BC,
        unk06C0, unk06C4, unk06C8, unk06CC;
    int unk06D0, unk06D4, unk06D8, unk06DC, unk06E0, unk06E4, unk06E8, unk06EC, unk06F0, unk06F4, unk06F8, unk06FC,
        unk0700, unk0704, unk0708, unk070C;
    int unk0710, unk0714, unk0718, unk071C, unk0720, unk0724, unk0728, unk072C, unk0730, unk0734, unk0738, unk073C,
        unk0740, unk0744, unk0748, unk074C;
    int unk0750, unk0754, unk0758, unk075C, unk0760, unk0764, unk0768, unk076C, unk0770, unk0774, unk0778, unk077C,
        unk0780, unk0784, unk0788, unk078C;
    int unk0790, unk0794, unk0798, unk079C, unk07A0, unk07A4, unk07A8, unk07AC, unk07B0, unk07B4, unk07B8, unk07BC,
        unk07C0, unk07C4, unk07C8, unk07CC;
    int unk07D0, unk07D4, unk07D8, unk07DC, unk07E0, unk07E4, unk07E8, unk07EC, unk07F0, unk07F4, unk07F8, unk07FC,
        unk0800, unk0804, unk0808, unk080C;
    int unk0810, unk0814, unk0818, unk081C, unk0820, unk0824, unk0828, unk082C, unk0830, unk0834, unk0838, unk083C,
        unk0840, unk0844, unk0848, unk084C;
    int unk0850, unk0854, unk0858, unk085C, unk0860, unk0864, unk0868, unk086C, unk0870, unk0874, unk0878, unk087C,
        unk0880, unk0884, unk0888, unk088C;
    int unk0890, unk0894, unk0898, unk089C, unk08A0, unk08A4, unk08A8, unk08AC, unk08B0, unk08B4, unk08B8, unk08BC,
        unk08C0, unk08C4, unk08C8, unk08CC;
    int unk08D0, unk08D4, unk08D8, unk08DC, unk08E0, unk08E4, unk08E8, unk08EC, unk08F0, unk08F4, unk08F8, unk08FC,
        unk0900, unk0904, unk0908, unk090C;
    int unk0910, unk0914, unk0918, unk091C, unk0920, unk0924, unk0928, unk092C, unk0930, unk0934, unk0938, unk093C,
        unk0940, unk0944, unk0948, unk094C;
    int unk0950, unk0954, unk0958, unk095C, unk0960, unk0964, unk0968, unk096C, unk0970, unk0974, unk0978, unk097C,
        unk0980, unk0984, unk0988, unk098C;
    int unk0990, unk0994, unk0998, unk099C, unk09A0, unk09A4, unk09A8, unk09AC, unk09B0, unk09B4, unk09B8, unk09BC,
        unk09C0, unk09C4, unk09C8, unk09CC;
    int unk09D0, unk09D4, unk09D8, unk09DC, unk09E0, unk09E4, unk09E8, unk09EC, unk09F0, unk09F4, unk09F8, unk09FC,
        unk0A00, unk0A04, unk0A08, unk0A0C;
    int unk0A10, unk0A14, unk0A18, unk0A1C, unk0A20, unk0A24, unk0A28, unk0A2C, unk0A30, unk0A34, unk0A38, unk0A3C,
        unk0A40, unk0A44, unk0A48, unk0A4C;
    int unk0A50, unk0A54, unk0A58, unk0A5C, unk0A60, unk0A64, unk0A68, unk0A6C, unk0A70, unk0A74, unk0A78, unk0A7C,
        unk0A80, unk0A84, unk0A88, unk0A8C;
    int unk0A90, unk0A94, unk0A98, unk0A9C, unk0AA0, unk0AA4, unk0AA8, unk0AAC, unk0AB0, unk0AB4, unk0AB8, unk0ABC,
        unk0AC0, unk0AC4, unk0AC8, unk0ACC;
    int unk0AD0, unk0AD4, unk0AD8, unk0ADC, unk0AE0, unk0AE4, unk0AE8, unk0AEC, unk0AF0, unk0AF4, unk0AF8, unk0AFC,
        unk0B00, unk0B04, unk0B08, unk0B0C;
    int unk0B10, unk0B14, unk0B18, unk0B1C, unk0B20, unk0B24, unk0B28, unk0B2C, unk0B30, unk0B34, unk0B38, unk0B3C,
        unk0B40, unk0B44, unk0B48, unk0B4C;
    int unk0B50, unk0B54, unk0B58, unk0B5C, unk0B60, unk0B64, unk0B68, unk0B6C, unk0B70, unk0B74, unk0B78, unk0B7C,
        unk0B80, unk0B84, unk0B88, unk0B8C;
    int unk0B90, unk0B94, unk0B98, unk0B9C, unk0BA0, unk0BA4, unk0BA8, unk0BAC, unk0BB0, unk0BB4, unk0BB8, unk0BBC,
        unk0BC0, unk0BC4, unk0BC8, unk0BCC;
    int unk0BD0, unk0BD4, unk0BD8, unk0BDC, unk0BE0, unk0BE4, unk0BE8, unk0BEC, unk0BF0, unk0BF4, unk0BF8, unk0BFC,
        unk0C00, unk0C04, unk0C08, unk0C0C;
    int unk0C10, unk0C14, unk0C18, unk0C1C, unk0C20, unk0C24, unk0C28, unk0C2C, unk0C30, unk0C34, unk0C38, unk0C3C,
        unk0C40, unk0C44, unk0C48, unk0C4C;
    int unk0C50, unk0C54, unk0C58, unk0C5C, unk0C60, unk0C64, unk0C68, unk0C6C, unk0C70, unk0C74, unk0C78, unk0C7C,
        unk0C80, unk0C84, unk0C88, unk0C8C;
    int unk0C90, unk0C94, unk0C98, unk0C9C, unk0CA0, unk0CA4, unk0CA8, unk0CAC, unk0CB0, unk0CB4, unk0CB8, unk0CBC,
        unk0CC0, unk0CC4, unk0CC8, unk0CCC;
    int unk0CD0, unk0CD4, unk0CD8, unk0CDC, unk0CE0, unk0CE4, unk0CE8, unk0CEC, unk0CF0, unk0CF4, unk0CF8, unk0CFC,
        unk0D00, unk0D04, unk0D08, unk0D0C;
    int unk0D10, unk0D14, unk0D18, unk0D1C, unk0D20, unk0D24, unk0D28, unk0D2C, unk0D30, unk0D34, unk0D38, unk0D3C,
        unk0D40, unk0D44, unk0D48, unk0D4C;
    int unk0D50, unk0D54, unk0D58, unk0D5C, unk0D60, unk0D64, unk0D68, unk0D6C, unk0D70, unk0D74, unk0D78, unk0D7C,
        unk0D80, unk0D84, unk0D88, unk0D8C;
    int unk0D90, unk0D94, unk0D98, unk0D9C, unk0DA0, unk0DA4, unk0DA8, unk0DAC, unk0DB0, unk0DB4, unk0DB8, unk0DBC,
        unk0DC0, unk0DC4, unk0DC8, unk0DCC;
    int unk0DD0, unk0DD4, unk0DD8, unk0DDC, unk0DE0, unk0DE4, unk0DE8, unk0DEC, unk0DF0, unk0DF4, unk0DF8, unk0DFC,
        unk0E00, unk0E04, unk0E08, unk0E0C;
    int unk0E10, unk0E14, unk0E18, unk0E1C, unk0E20, unk0E24, unk0E28, unk0E2C, unk0E30, unk0E34, unk0E38, unk0E3C,
        unk0E40, unk0E44, unk0E48, unk0E4C;
    int unk0E50, unk0E54, unk0E58, unk0E5C, unk0E60, unk0E64, unk0E68, unk0E6C, unk0E70, unk0E74, unk0E78, unk0E7C,
        unk0E80, unk0E84, unk0E88, unk0E8C;
    int unk0E90, unk0E94, unk0E98, unk0E9C, unk0EA0, unk0EA4, unk0EA8, unk0EAC, unk0EB0, unk0EB4, unk0EB8, unk0EBC,
        unk0EC0, unk0EC4, unk0EC8, unk0ECC;
    int unk0ED0, unk0ED4, unk0ED8, unk0EDC, unk0EE0, unk0EE4, unk0EE8, unk0EEC, unk0EF0, unk0EF4, unk0EF8, unk0EFC,
        unk0F00, unk0F04, unk0F08, unk0F0C;
    int unk0F10, unk0F14, unk0F18, unk0F1C, unk0F20, unk0F24, unk0F28, unk0F2C, unk0F30, unk0F34, unk0F38, unk0F3C,
        unk0F40, unk0F44, unk0F48, unk0F4C;
    int unk0F50, unk0F54, unk0F58, unk0F5C, unk0F60, unk0F64, unk0F68, unk0F6C, unk0F70, unk0F74, unk0F78, unk0F7C,
        unk0F80, unk0F84, unk0F88, unk0F8C;
    int unk0F90, unk0F94, unk0F98, unk0F9C, unk0FA0, unk0FA4, unk0FA8, unk0FAC, unk0FB0, unk0FB4, unk0FB8, unk0FBC,
        unk0FC0, unk0FC4, unk0FC8, unk0FCC;
    int unk0FD0, unk0FD4, unk0FD8, unk0FDC, unk0FE0, unk0FE4, unk0FE8, unk0FEC, unk0FF0, unk0FF4, unk0FF8, unk0FFC,
        unk1000, unk1004, unk1008, unk100C;
    int unk1010, unk1014, unk1018, unk101C, unk1020, unk1024, unk1028, unk102C, unk1030, unk1034, unk1038, unk103C,
        unk1040, unk1044, unk1048, unk104C;
    int unk1050, unk1054, unk1058, unk105C, unk1060, unk1064, unk1068, unk106C, unk1070, unk1074, unk1078, unk107C,
        unk1080, unk1084, unk1088, unk108C;
    int unk1090, unk1094, unk1098, unk109C, unk10A0, unk10A4, unk10A8, unk10AC, unk10B0, unk10B4, unk10B8, unk10BC,
        unk10C0, unk10C4, unk10C8, unk10CC;
    int unk10D0, unk10D4, unk10D8, unk10DC, unk10E0, unk10E4, unk10E8, unk10EC, unk10F0, unk10F4, unk10F8, unk10FC,
        unk1100, unk1104, unk1108, unk110C;
    int unk1110, unk1114, unk1118, unk111C, unk1120, unk1124, unk1128, unk112C, unk1130, unk1134, unk1138, unk113C,
        unk1140, unk1144, unk1148, unk114C;
    int unk1150, unk1154, unk1158, unk115C, unk1160, unk1164, unk1168, unk116C, unk1170, unk1174, unk1178, unk117C,
        unk1180, unk1184, unk1188, unk118C;
    int unk1190, unk1194, unk1198, unk119C, unk11A0, unk11A4, unk11A8, unk11AC, unk11B0, unk11B4, unk11B8, unk11BC,
        unk11C0, unk11C4, unk11C8, unk11CC;
    int unk11D0, unk11D4, unk11D8, unk11DC, unk11E0, unk11E4, unk11E8, unk11EC, unk11F0, unk11F4, unk11F8, unk11FC,
        unk1200, unk1204, unk1208, unk120C;
    int unk1210, unk1214, unk1218, unk121C, unk1220, unk1224, unk1228, unk122C, unk1230, unk1234, unk1238, unk123C,
        unk1240, unk1244, unk1248, unk124C;
    int unk1250, unk1254, unk1258, unk125C, unk1260, unk1264, unk1268, unk126C, unk1270, unk1274, unk1278, unk127C,
        unk1280, unk1284, unk1288, unk128C;
    int unk1290, unk1294, unk1298, unk129C, unk12A0, unk12A4, unk12A8, unk12AC, unk12B0, unk12B4, unk12B8, unk12BC,
        unk12C0, unk12C4, unk12C8, unk12CC;
    int unk12D0, unk12D4, unk12D8, unk12DC, unk12E0, unk12E4, unk12E8, unk12EC, unk12F0, unk12F4, unk12F8, unk12FC,
        unk1300, unk1304, unk1308, unk130C;
    int unk1310, unk1314, unk1318, unk131C, unk1320, unk1324, unk1328, unk132C, unk1330, unk1334, unk1338, unk133C,
        unk1340, unk1344, unk1348, unk134C;
    int unk1350, unk1354, unk1358, unk135C, unk1360, unk1364, unk1368, unk136C, unk1370, unk1374, unk1378, unk137C,
        unk1380, unk1384, unk1388, unk138C;
    int unk1390, unk1394, unk1398, unk139C, unk13A0, unk13A4, unk13A8, unk13AC, unk13B0, unk13B4, unk13B8, unk13BC,
        unk13C0, unk13C4, unk13C8, unk13CC;
    int unk13D0, unk13D4, unk13D8, unk13DC, unk13E0, unk13E4, unk13E8, unk13EC, unk13F0, unk13F4, unk13F8, unk13FC,
        unk1400, unk1404, unk1408, unk140C;
    int unk1410, unk1414, unk1418, unk141C, unk1420, unk1424, unk1428, unk142C, unk1430, unk1434, unk1438, unk143C,
        unk1440, unk1444, unk1448, unk144C;
    int unk1450, unk1454, unk1458, unk145C, unk1460, unk1464, unk1468, unk146C, unk1470, unk1474, unk1478, unk147C,
        unk1480, unk1484, unk1488, unk148C;
    int unk1490, unk1494, unk1498, unk149C, unk14A0, unk14A4, unk14A8, unk14AC, unk14B0, unk14B4, unk14B8, unk14BC,
        unk14C0, unk14C4, unk14C8, unk14CC;
    int unk14D0, unk14D4, unk14D8, unk14DC, unk14E0, unk14E4, unk14E8, unk14EC, unk14F0, unk14F4, unk14F8, unk14FC,
        unk1500, unk1504, unk1508, unk150C;
    int unk1510, unk1514, unk1518, unk151C, unk1520, unk1524, unk1528, unk152C, unk1530, unk1534, unk1538, unk153C,
        unk1540, unk1544, unk1548, unk154C;
    int unk1550, unk1554, unk1558, unk155C, unk1560, unk1564, unk1568, unk156C, unk1570, unk1574, unk1578, unk157C,
        unk1580, unk1584, unk1588, unk158C;
    int unk1590, unk1594, unk1598, unk159C, unk15A0, unk15A4, unk15A8, unk15AC, unk15B0, unk15B4, unk15B8, unk15BC,
        unk15C0, unk15C4, unk15C8, unk15CC;
    int unk15D0, unk15D4, unk15D8, unk15DC, unk15E0, unk15E4, unk15E8, unk15EC, unk15F0, unk15F4, unk15F8, unk15FC,
        unk1600, unk1604, unk1608, unk160C;
    int unk1610, unk1614, unk1618, unk161C, unk1620, unk1624, unk1628, unk162C, unk1630, unk1634, unk1638, unk163C,
        unk1640, unk1644, unk1648, unk164C;
    int unk1650, unk1654, unk1658, unk165C, unk1660, unk1664, unk1668, unk166C, unk1670, unk1674, unk1678, unk167C,
        unk1680, unk1684, unk1688, unk168C;
    int unk1690, unk1694, unk1698, unk169C, unk16A0, unk16A4, unk16A8, unk16AC, unk16B0, unk16B4, unk16B8, unk16BC,
        unk16C0, unk16C4, unk16C8, unk16CC;
    int unk16D0, unk16D4, unk16D8, unk16DC, unk16E0, unk16E4, unk16E8, unk16EC, unk16F0, unk16F4, unk16F8, unk16FC,
        unk1700, unk1704, unk1708, unk170C;
    int unk1710, unk1714, unk1718, unk171C, unk1720, unk1724, unk1728, unk172C, unk1730, unk1734, unk1738, unk173C,
        unk1740, unk1744, unk1748, unk174C;
    int unk1750, unk1754, unk1758, unk175C, unk1760, unk1764, unk1768, unk176C, unk1770, unk1774, unk1778, unk177C,
        unk1780, unk1784, unk1788, unk178C;
    int unk1790, unk1794, unk1798, unk179C, unk17A0, unk17A4, unk17A8, unk17AC, unk17B0, unk17B4, unk17B8, unk17BC,
        unk17C0, unk17C4, unk17C8, unk17CC;
    int unk17D0, unk17D4, unk17D8, unk17DC, unk17E0, unk17E4, unk17E8, unk17EC, unk17F0, unk17F4, unk17F8, unk17FC,
        unk1800, unk1804, unk1808, unk180C;
    int unk1810, unk1814, unk1818, unk181C, unk1820, unk1824, unk1828, unk182C, unk1830, unk1834, unk1838, unk183C,
        unk1840, unk1844, unk1848, unk184C;
    int unk1850, unk1854, unk1858, unk185C, unk1860, unk1864, unk1868, unk186C, unk1870, unk1874, unk1878, unk187C,
        unk1880, unk1884, unk1888, unk188C;
    int unk1890, unk1894, unk1898, unk189C, unk18A0, unk18A4, unk18A8, unk18AC, unk18B0, unk18B4, unk18B8, unk18BC,
        unk18C0, unk18C4, unk18C8, unk18CC;
    int unk18D0, unk18D4, unk18D8, unk18DC, unk18E0, unk18E4, unk18E8, unk18EC, unk18F0, unk18F4, unk18F8, unk18FC,
        unk1900, unk1904, unk1908, unk190C;
    int unk1910, unk1914, unk1918, unk191C, unk1920, unk1924, unk1928, unk192C, unk1930, unk1934, unk1938, unk193C,
        unk1940, unk1944, unk1948, unk194C;
    int unk1950, unk1954, unk1958, unk195C, unk1960, unk1964, unk1968, unk196C, unk1970, unk1974, unk1978, unk197C,
        unk1980, unk1984, unk1988, unk198C;
    int unk1990, unk1994, unk1998, unk199C, unk19A0, unk19A4, unk19A8, unk19AC, unk19B0, unk19B4, unk19B8, unk19BC,
        unk19C0, unk19C4, unk19C8, unk19CC;
    int unk19D0, unk19D4, unk19D8, unk19DC, unk19E0, unk19E4, unk19E8, unk19EC, unk19F0, unk19F4, unk19F8, unk19FC,
        unk1A00, unk1A04, unk1A08, unk1A0C;
    int unk1A10, unk1A14, unk1A18, unk1A1C, unk1A20, unk1A24, unk1A28, unk1A2C, unk1A30, unk1A34, unk1A38, unk1A3C,
        unk1A40, unk1A44, unk1A48, unk1A4C;
    int unk1A50, unk1A54, unk1A58, unk1A5C, unk1A60, unk1A64, unk1A68, unk1A6C, unk1A70, unk1A74, unk1A78, unk1A7C,
        unk1A80, unk1A84, unk1A88, unk1A8C;
    int unk1A90, unk1A94, unk1A98, unk1A9C, unk1AA0, unk1AA4, unk1AA8, unk1AAC, unk1AB0, unk1AB4, unk1AB8, unk1ABC,
        unk1AC0, unk1AC4, unk1AC8, unk1ACC;
    int unk1AD0, unk1AD4, unk1AD8, unk1ADC, unk1AE0, unk1AE4, unk1AE8, unk1AEC, unk1AF0, unk1AF4, unk1AF8, unk1AFC,
        unk1B00, unk1B04, unk1B08, unk1B0C;
    int unk1B10, unk1B14, unk1B18, unk1B1C, unk1B20, unk1B24, unk1B28, unk1B2C, unk1B30, unk1B34, unk1B38, unk1B3C,
        unk1B40, unk1B44, unk1B48, unk1B4C;
    int unk1B50, unk1B54, unk1B58, unk1B5C, unk1B60, unk1B64, unk1B68, unk1B6C, unk1B70, unk1B74, unk1B78, unk1B7C,
        unk1B80, unk1B84, unk1B88, unk1B8C;
    int unk1B90, unk1B94, unk1B98, unk1B9C, unk1BA0, unk1BA4, unk1BA8, unk1BAC, unk1BB0, unk1BB4, unk1BB8, unk1BBC,
        unk1BC0, unk1BC4, unk1BC8, unk1BCC;
    int unk1BD0, unk1BD4, unk1BD8, unk1BDC, unk1BE0, unk1BE4, unk1BE8, unk1BEC, unk1BF0, unk1BF4, unk1BF8, unk1BFC,
        unk1C00, unk1C04, unk1C08, unk1C0C;
    int unk1C10, unk1C14, unk1C18, unk1C1C, unk1C20, unk1C24, unk1C28, unk1C2C, unk1C30, unk1C34, unk1C38, unk1C3C,
        unk1C40, unk1C44, unk1C48, unk1C4C;
    int unk1C50, unk1C54, unk1C58, unk1C5C, unk1C60, unk1C64, unk1C68, unk1C6C, unk1C70, unk1C74, unk1C78, unk1C7C,
        unk1C80, unk1C84, unk1C88, unk1C8C;
    int unk1C90, unk1C94, unk1C98, unk1C9C, unk1CA0, unk1CA4, unk1CA8, unk1CAC, unk1CB0, unk1CB4, unk1CB8, unk1CBC,
        unk1CC0, unk1CC4, unk1CC8, unk1CCC;
    int unk1CD0, unk1CD4, unk1CD8, unk1CDC, unk1CE0, unk1CE4, unk1CE8, unk1CEC, unk1CF0, unk1CF4, unk1CF8, unk1CFC,
        unk1D00, unk1D04, unk1D08, unk1D0C;
    int unk1D10, unk1D14, unk1D18, unk1D1C, unk1D20, unk1D24, unk1D28, unk1D2C, unk1D30, unk1D34, unk1D38, unk1D3C,
        unk1D40, unk1D44, unk1D48, unk1D4C;
    int unk1D50, unk1D54, unk1D58, unk1D5C, unk1D60, unk1D64, unk1D68, unk1D6C, unk1D70, unk1D74, unk1D78, unk1D7C,
        unk1D80, unk1D84, unk1D88, unk1D8C;
    int unk1D90, unk1D94, unk1D98, unk1D9C, unk1DA0, unk1DA4, unk1DA8, unk1DAC, unk1DB0, unk1DB4, unk1DB8, unk1DBC,
        unk1DC0, unk1DC4, unk1DC8, unk1DCC;
    int unk1DD0, unk1DD4, unk1DD8, unk1DDC, unk1DE0, unk1DE4, unk1DE8, unk1DEC, unk1DF0, unk1DF4, unk1DF8, unk1DFC,
        unk1E00, unk1E04, unk1E08, unk1E0C;
    int unk1E10, unk1E14, unk1E18, unk1E1C, unk1E20, unk1E24, unk1E28, unk1E2C, unk1E30, unk1E34, unk1E38, unk1E3C,
        unk1E40, unk1E44, unk1E48, unk1E4C;
    int unk1E50, unk1E54, unk1E58, unk1E5C, unk1E60, unk1E64, unk1E68, unk1E6C, unk1E70, unk1E74, unk1E78, unk1E7C,
        unk1E80, unk1E84, unk1E88, unk1E8C;
    int unk1E90, unk1E94, unk1E98, unk1E9C, unk1EA0, unk1EA4, unk1EA8, unk1EAC, unk1EB0, unk1EB4, unk1EB8, unk1EBC,
        unk1EC0, unk1EC4, unk1EC8, unk1ECC;
    int unk1ED0, unk1ED4, unk1ED8, unk1EDC, unk1EE0, unk1EE4, unk1EE8, unk1EEC, unk1EF0, unk1EF4, unk1EF8, unk1EFC,
        unk1F00, unk1F04, unk1F08, unk1F0C;
    int unk1F10, unk1F14, unk1F18, unk1F1C, unk1F20, unk1F24, unk1F28, unk1F2C, unk1F30, unk1F34, unk1F38, unk1F3C,
        unk1F40, unk1F44, unk1F48, unk1F4C;
    int unk1F50, unk1F54, unk1F58, unk1F5C, unk1F60, unk1F64, unk1F68, unk1F6C, unk1F70, unk1F74, unk1F78, unk1F7C,
        unk1F80, unk1F84, unk1F88, unk1F8C;
    int unk1F90, unk1F94, unk1F98, unk1F9C, unk1FA0, unk1FA4, unk1FA8, unk1FAC, unk1FB0, unk1FB4, unk1FB8, unk1FBC,
        unk1FC0, unk1FC4, unk1FC8, unk1FCC;
    int unk1FD0, unk1FD4, unk1FD8, unk1FDC, unk1FE0, unk1FE4, unk1FE8, unk1FEC, unk1FF0, unk1FF4, unk1FF8, unk1FFC,
        unk2000, unk2004, unk2008, unk200C;
    int unk2010, unk2014, unk2018, unk201C, unk2020, unk2024, unk2028, unk202C, unk2030, unk2034, unk2038, unk203C,
        unk2040, unk2044, unk2048, unk204C;
    int unk2050, unk2054, unk2058, unk205C, unk2060;
    PathingLocation m_2064;
    int unk208C, unk2090, unk2094, unk2098, unk209C, unk20A0;
    TeleportDoorSearch_Member_20a4 m_20a4;

    TeleportDoorSearch();
};

// Empty constructor for the class; the base and member subobjects are initialized by their own constructors.
// @fnv 0x006f33b0
// src: XBOX_RETAIL_PDB 0x006f33b0
// pdb: TeleportDoorSearch::TeleportDoorSearch | TeleportDoorSearch.obj | retail, call graph, high
TeleportDoorSearch::TeleportDoorSearch()
{}

extern unsigned int _AStarSearch_UParentSpaceNode_vtable;

struct ConstructTeleportNodeHeap_Class
{
    unsigned int m_pTreeNode;
    unsigned int m_pRayCursor;
    unsigned int m_uiItemCount;
    unsigned int m_uiFirstValue;
    ConstructTeleportNodeHeap_Class();
    ~ConstructTeleportNodeHeap_Class();
};

struct AStarMap_AStarNode_CombatPlanNode_CombatPlanLink
{
    unsigned int m_entries[2040];
    AStarMap_AStarNode_CombatPlanNode_CombatPlanLink();
    ~AStarMap_AStarNode_CombatPlanNode_CombatPlanLink();
};

struct AStarQueue_CombatPlanNode_CombatPlanLink
{
    unsigned int m_auiBitFieldWords[21];
    AStarQueue_CombatPlanNode_CombatPlanLink();
};

struct AStarSearch_ParentSpaceNode_TeleportLink
{
    unsigned int* m_ppVirtualMethodTable;
    ConstructTeleportNodeHeap_Class m_pStreamAllocator;
    AStarMap_AStarNode_CombatPlanNode_CombatPlanLink m_entries;
    AStarQueue_CombatPlanNode_CombatPlanLink m_lookup;
    unsigned int m_uiItemCount;
    unsigned int m_pRayCursor;
    unsigned int m_uiEdgeIndex;
    unsigned char m_sState;
    AStarSearch_ParentSpaceNode_TeleportLink();
};

// @fnv 0x006f3bd0
// src: XBOX_DEBUG_PDB 0x006f3bd0
// pdb: AStarSearch<ParentSpaceNode,TeleportLink>::AStarSearch<ParentSpaceNode,TeleportLink> | TeleportDoorSearch.obj | debug, call graph, medium
AStarSearch_ParentSpaceNode_TeleportLink::AStarSearch_ParentSpaceNode_TeleportLink() : m_ppVirtualMethodTable(&_AStarSearch_UParentSpaceNode_vtable), m_uiItemCount(0), m_pRayCursor(0), m_uiEdgeIndex(0), m_sState(0)
{}

struct AStarSearch_ParentSpaceNode_TeleportLink_Node
{
    int unk0;
    float unk4;
    NiPoint3 unk8;
};

struct AStarQueue_ParentSpaceNode_TeleportLink_List
{
    int unk0;
    void InsertNode(AStarSearch_ParentSpaceNode_TeleportLink_Node* node);
};

struct AddStartNode_Class
{
    int unk0, unk4, unk8, unkc, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c, unk50, unk54, unk58, unk5c, unk60, unk64, unk68, unk6c, unk70, unk74, unk78, unk7c;
    int unk80, unk84, unk88, unk8c, unk90, unk94, unk98, unk9c, unka0, unka4, unka8, unkac, unkb0, unkb4, unkb8, unkbc;
    int unkc0, unkc4, unkc8, unkcc, unkd0, unkd4, unkd8, unkdc, unke0, unke4, unke8, unkec, unkf0, unkf4, unkf8, unkfc;
    int unk100, unk104, unk108, unk10c, unk110, unk114, unk118, unk11c, unk120, unk124, unk128, unk12c, unk130, unk134,
        unk138, unk13c;
    int unk140, unk144, unk148, unk14c, unk150, unk154, unk158, unk15c, unk160, unk164, unk168, unk16c, unk170, unk174,
        unk178, unk17c;
    int unk180, unk184, unk188, unk18c, unk190, unk194, unk198, unk19c, unk1a0, unk1a4, unk1a8, unk1ac, unk1b0, unk1b4,
        unk1b8, unk1bc;
    int unk1c0, unk1c4, unk1c8, unk1cc, unk1d0, unk1d4, unk1d8, unk1dc, unk1e0, unk1e4, unk1e8, unk1ec, unk1f0, unk1f4,
        unk1f8, unk1fc;
    int unk200, unk204, unk208, unk20c, unk210, unk214, unk218, unk21c, unk220, unk224, unk228, unk22c, unk230, unk234,
        unk238, unk23c;
    int unk240, unk244, unk248, unk24c, unk250, unk254, unk258, unk25c, unk260, unk264, unk268, unk26c, unk270, unk274,
        unk278, unk27c;
    int unk280, unk284, unk288, unk28c, unk290, unk294, unk298, unk29c, unk2a0, unk2a4, unk2a8, unk2ac, unk2b0, unk2b4,
        unk2b8, unk2bc;
    int unk2c0, unk2c4, unk2c8, unk2cc, unk2d0, unk2d4, unk2d8, unk2dc, unk2e0, unk2e4, unk2e8, unk2ec, unk2f0, unk2f4,
        unk2f8, unk2fc;
    int unk300, unk304, unk308, unk30c, unk310, unk314, unk318, unk31c, unk320, unk324, unk328, unk32c, unk330, unk334,
        unk338, unk33c;
    int unk340, unk344, unk348, unk34c, unk350, unk354, unk358, unk35c, unk360, unk364, unk368, unk36c, unk370, unk374,
        unk378, unk37c;
    int unk380, unk384, unk388, unk38c, unk390, unk394, unk398, unk39c, unk3a0, unk3a4, unk3a8, unk3ac, unk3b0, unk3b4,
        unk3b8, unk3bc;
    int unk3c0, unk3c4, unk3c8, unk3cc, unk3d0, unk3d4, unk3d8, unk3dc, unk3e0, unk3e4, unk3e8, unk3ec, unk3f0, unk3f4,
        unk3f8, unk3fc;
    int unk400, unk404, unk408, unk40c, unk410, unk414, unk418, unk41c, unk420, unk424, unk428, unk42c, unk430, unk434,
        unk438, unk43c;
    int unk440, unk444, unk448, unk44c, unk450, unk454, unk458, unk45c, unk460, unk464, unk468, unk46c, unk470, unk474,
        unk478, unk47c;
    int unk480, unk484, unk488, unk48c, unk490, unk494, unk498, unk49c, unk4a0, unk4a4, unk4a8, unk4ac, unk4b0, unk4b4,
        unk4b8, unk4bc;
    int unk4c0, unk4c4, unk4c8, unk4cc, unk4d0, unk4d4, unk4d8, unk4dc, unk4e0, unk4e4, unk4e8, unk4ec, unk4f0, unk4f4,
        unk4f8, unk4fc;
    int unk500, unk504, unk508, unk50c, unk510, unk514, unk518, unk51c, unk520, unk524, unk528, unk52c, unk530, unk534,
        unk538, unk53c;
    int unk540, unk544, unk548, unk54c, unk550, unk554, unk558, unk55c, unk560, unk564, unk568, unk56c, unk570, unk574,
        unk578, unk57c;
    int unk580, unk584, unk588, unk58c, unk590, unk594, unk598, unk59c, unk5a0, unk5a4, unk5a8, unk5ac, unk5b0, unk5b4,
        unk5b8, unk5bc;
    int unk5c0, unk5c4, unk5c8, unk5cc, unk5d0, unk5d4, unk5d8, unk5dc, unk5e0, unk5e4, unk5e8, unk5ec, unk5f0, unk5f4,
        unk5f8, unk5fc;
    int unk600, unk604, unk608, unk60c, unk610, unk614, unk618, unk61c, unk620, unk624, unk628, unk62c, unk630, unk634,
        unk638, unk63c;
    int unk640, unk644, unk648, unk64c, unk650, unk654, unk658, unk65c, unk660, unk664, unk668, unk66c, unk670, unk674,
        unk678, unk67c;
    int unk680, unk684, unk688, unk68c, unk690, unk694, unk698, unk69c, unk6a0, unk6a4, unk6a8, unk6ac, unk6b0, unk6b4,
        unk6b8, unk6bc;
    int unk6c0, unk6c4, unk6c8, unk6cc, unk6d0, unk6d4, unk6d8, unk6dc, unk6e0, unk6e4, unk6e8, unk6ec, unk6f0, unk6f4,
        unk6f8, unk6fc;
    int unk700, unk704, unk708, unk70c, unk710, unk714, unk718, unk71c, unk720, unk724, unk728, unk72c, unk730, unk734,
        unk738, unk73c;
    int unk740, unk744, unk748, unk74c, unk750, unk754, unk758, unk75c, unk760, unk764, unk768, unk76c, unk770, unk774,
        unk778, unk77c;
    int unk780, unk784, unk788, unk78c, unk790, unk794, unk798, unk79c, unk7a0, unk7a4, unk7a8, unk7ac, unk7b0, unk7b4,
        unk7b8, unk7bc;
    int unk7c0, unk7c4, unk7c8, unk7cc, unk7d0, unk7d4, unk7d8, unk7dc, unk7e0, unk7e4, unk7e8, unk7ec, unk7f0, unk7f4,
        unk7f8, unk7fc;
    int unk800, unk804, unk808, unk80c, unk810, unk814, unk818, unk81c, unk820, unk824, unk828, unk82c, unk830, unk834,
        unk838, unk83c;
    int unk840, unk844, unk848, unk84c, unk850, unk854, unk858, unk85c, unk860, unk864, unk868, unk86c, unk870, unk874,
        unk878, unk87c;
    int unk880, unk884, unk888, unk88c, unk890, unk894, unk898, unk89c, unk8a0, unk8a4, unk8a8, unk8ac, unk8b0, unk8b4,
        unk8b8, unk8bc;
    int unk8c0, unk8c4, unk8c8, unk8cc, unk8d0, unk8d4, unk8d8, unk8dc, unk8e0, unk8e4, unk8e8, unk8ec, unk8f0, unk8f4,
        unk8f8, unk8fc;
    int unk900, unk904, unk908, unk90c, unk910, unk914, unk918, unk91c, unk920, unk924, unk928, unk92c, unk930, unk934,
        unk938, unk93c;
    int unk940, unk944, unk948, unk94c, unk950, unk954, unk958, unk95c, unk960, unk964, unk968, unk96c, unk970, unk974,
        unk978, unk97c;
    int unk980, unk984, unk988, unk98c, unk990, unk994, unk998, unk99c, unk9a0, unk9a4, unk9a8, unk9ac, unk9b0, unk9b4,
        unk9b8, unk9bc;
    int unk9c0, unk9c4, unk9c8, unk9cc, unk9d0, unk9d4, unk9d8, unk9dc, unk9e0, unk9e4, unk9e8, unk9ec, unk9f0, unk9f4,
        unk9f8, unk9fc;
    int unka00, unka04, unka08, unka0c, unka10, unka14, unka18, unka1c, unka20, unka24, unka28, unka2c, unka30, unka34,
        unka38, unka3c;
    int unka40, unka44, unka48, unka4c, unka50, unka54, unka58, unka5c, unka60, unka64, unka68, unka6c, unka70, unka74,
        unka78, unka7c;
    int unka80, unka84, unka88, unka8c, unka90, unka94, unka98, unka9c, unkaa0, unkaa4, unkaa8, unkaac, unkab0, unkab4,
        unkab8, unkabc;
    int unkac0, unkac4, unkac8, unkacc, unkad0, unkad4, unkad8, unkadc, unkae0, unkae4, unkae8, unkaec, unkaf0, unkaf4,
        unkaf8, unkafc;
    int unkb00, unkb04, unkb08, unkb0c, unkb10, unkb14, unkb18, unkb1c, unkb20, unkb24, unkb28, unkb2c, unkb30, unkb34,
        unkb38, unkb3c;
    int unkb40, unkb44, unkb48, unkb4c, unkb50, unkb54, unkb58, unkb5c, unkb60, unkb64, unkb68, unkb6c, unkb70, unkb74,
        unkb78, unkb7c;
    int unkb80, unkb84, unkb88, unkb8c, unkb90, unkb94, unkb98, unkb9c, unkba0, unkba4, unkba8, unkbac, unkbb0, unkbb4,
        unkbb8, unkbbc;
    int unkbc0, unkbc4, unkbc8, unkbcc, unkbd0, unkbd4, unkbd8, unkbdc, unkbe0, unkbe4, unkbe8, unkbec, unkbf0, unkbf4,
        unkbf8, unkbfc;
    int unkc00, unkc04, unkc08, unkc0c, unkc10, unkc14, unkc18, unkc1c, unkc20, unkc24, unkc28, unkc2c, unkc30, unkc34,
        unkc38, unkc3c;
    int unkc40, unkc44, unkc48, unkc4c, unkc50, unkc54, unkc58, unkc5c, unkc60, unkc64, unkc68, unkc6c, unkc70, unkc74,
        unkc78, unkc7c;
    int unkc80, unkc84, unkc88, unkc8c, unkc90, unkc94, unkc98, unkc9c, unkca0, unkca4, unkca8, unkcac, unkcb0, unkcb4,
        unkcb8, unkcbc;
    int unkcc0, unkcc4, unkcc8, unkccc, unkcd0, unkcd4, unkcd8, unkcdc, unkce0, unkce4, unkce8, unkcec, unkcf0, unkcf4,
        unkcf8, unkcfc;
    int unkd00, unkd04, unkd08, unkd0c, unkd10, unkd14, unkd18, unkd1c, unkd20, unkd24, unkd28, unkd2c, unkd30, unkd34,
        unkd38, unkd3c;
    int unkd40, unkd44, unkd48, unkd4c, unkd50, unkd54, unkd58, unkd5c, unkd60, unkd64, unkd68, unkd6c, unkd70, unkd74,
        unkd78, unkd7c;
    int unkd80, unkd84, unkd88, unkd8c, unkd90, unkd94, unkd98, unkd9c, unkda0, unkda4, unkda8, unkdac, unkdb0, unkdb4,
        unkdb8, unkdbc;
    int unkdc0, unkdc4, unkdc8, unkdcc, unkdd0, unkdd4, unkdd8, unkddc, unkde0, unkde4, unkde8, unkdec, unkdf0, unkdf4,
        unkdf8, unkdfc;
    int unke00, unke04, unke08, unke0c, unke10, unke14, unke18, unke1c, unke20, unke24, unke28, unke2c, unke30, unke34,
        unke38, unke3c;
    int unke40, unke44, unke48, unke4c, unke50, unke54, unke58, unke5c, unke60, unke64, unke68, unke6c, unke70, unke74,
        unke78, unke7c;
    int unke80, unke84, unke88, unke8c, unke90, unke94, unke98, unke9c, unkea0, unkea4, unkea8, unkeac, unkeb0, unkeb4,
        unkeb8, unkebc;
    int unkec0, unkec4, unkec8, unkecc, unked0, unked4, unked8, unkedc, unkee0, unkee4, unkee8, unkeec, unkef0, unkef4,
        unkef8, unkefc;
    int unkf00, unkf04, unkf08, unkf0c, unkf10, unkf14, unkf18, unkf1c, unkf20, unkf24, unkf28, unkf2c, unkf30, unkf34,
        unkf38, unkf3c;
    int unkf40, unkf44, unkf48, unkf4c, unkf50, unkf54, unkf58, unkf5c, unkf60, unkf64, unkf68, unkf6c, unkf70, unkf74,
        unkf78, unkf7c;
    int unkf80, unkf84, unkf88, unkf8c, unkf90, unkf94, unkf98, unkf9c, unkfa0, unkfa4, unkfa8, unkfac, unkfb0, unkfb4,
        unkfb8, unkfbc;
    int unkfc0, unkfc4, unkfc8, unkfcc, unkfd0, unkfd4, unkfd8, unkfdc, unkfe0, unkfe4, unkfe8, unkfec, unkff0, unkff4,
        unkff8, unkffc;
    int unk1000, unk1004, unk1008, unk100c, unk1010, unk1014, unk1018, unk101c, unk1020, unk1024, unk1028, unk102c,
        unk1030, unk1034, unk1038, unk103c;
    int unk1040, unk1044, unk1048, unk104c, unk1050, unk1054, unk1058, unk105c, unk1060, unk1064, unk1068, unk106c,
        unk1070, unk1074, unk1078, unk107c;
    int unk1080, unk1084, unk1088, unk108c, unk1090, unk1094, unk1098, unk109c, unk10a0, unk10a4, unk10a8, unk10ac,
        unk10b0, unk10b4, unk10b8, unk10bc;
    int unk10c0, unk10c4, unk10c8, unk10cc, unk10d0, unk10d4, unk10d8, unk10dc, unk10e0, unk10e4, unk10e8, unk10ec,
        unk10f0, unk10f4, unk10f8, unk10fc;
    int unk1100, unk1104, unk1108, unk110c, unk1110, unk1114, unk1118, unk111c, unk1120, unk1124, unk1128, unk112c,
        unk1130, unk1134, unk1138, unk113c;
    int unk1140, unk1144, unk1148, unk114c, unk1150, unk1154, unk1158, unk115c, unk1160, unk1164, unk1168, unk116c,
        unk1170, unk1174, unk1178, unk117c;
    int unk1180, unk1184, unk1188, unk118c, unk1190, unk1194, unk1198, unk119c, unk11a0, unk11a4, unk11a8, unk11ac,
        unk11b0, unk11b4, unk11b8, unk11bc;
    int unk11c0, unk11c4, unk11c8, unk11cc, unk11d0, unk11d4, unk11d8, unk11dc, unk11e0, unk11e4, unk11e8, unk11ec,
        unk11f0, unk11f4, unk11f8, unk11fc;
    int unk1200, unk1204, unk1208, unk120c, unk1210, unk1214, unk1218, unk121c, unk1220, unk1224, unk1228, unk122c,
        unk1230, unk1234, unk1238, unk123c;
    int unk1240, unk1244, unk1248, unk124c, unk1250, unk1254, unk1258, unk125c, unk1260, unk1264, unk1268, unk126c,
        unk1270, unk1274, unk1278, unk127c;
    int unk1280, unk1284, unk1288, unk128c, unk1290, unk1294, unk1298, unk129c, unk12a0, unk12a4, unk12a8, unk12ac,
        unk12b0, unk12b4, unk12b8, unk12bc;
    int unk12c0, unk12c4, unk12c8, unk12cc, unk12d0, unk12d4, unk12d8, unk12dc, unk12e0, unk12e4, unk12e8, unk12ec,
        unk12f0, unk12f4, unk12f8, unk12fc;
    int unk1300, unk1304, unk1308, unk130c, unk1310, unk1314, unk1318, unk131c, unk1320, unk1324, unk1328, unk132c,
        unk1330, unk1334, unk1338, unk133c;
    int unk1340, unk1344, unk1348, unk134c, unk1350, unk1354, unk1358, unk135c, unk1360, unk1364, unk1368, unk136c,
        unk1370, unk1374, unk1378, unk137c;
    int unk1380, unk1384, unk1388, unk138c, unk1390, unk1394, unk1398, unk139c, unk13a0, unk13a4, unk13a8, unk13ac,
        unk13b0, unk13b4, unk13b8, unk13bc;
    int unk13c0, unk13c4, unk13c8, unk13cc, unk13d0, unk13d4, unk13d8, unk13dc, unk13e0, unk13e4, unk13e8, unk13ec,
        unk13f0, unk13f4, unk13f8, unk13fc;
    int unk1400, unk1404, unk1408, unk140c, unk1410, unk1414, unk1418, unk141c, unk1420, unk1424, unk1428, unk142c,
        unk1430, unk1434, unk1438, unk143c;
    int unk1440, unk1444, unk1448, unk144c, unk1450, unk1454, unk1458, unk145c, unk1460, unk1464, unk1468, unk146c,
        unk1470, unk1474, unk1478, unk147c;
    int unk1480, unk1484, unk1488, unk148c, unk1490, unk1494, unk1498, unk149c, unk14a0, unk14a4, unk14a8, unk14ac,
        unk14b0, unk14b4, unk14b8, unk14bc;
    int unk14c0, unk14c4, unk14c8, unk14cc, unk14d0, unk14d4, unk14d8, unk14dc, unk14e0, unk14e4, unk14e8, unk14ec,
        unk14f0, unk14f4, unk14f8, unk14fc;
    int unk1500, unk1504, unk1508, unk150c, unk1510, unk1514, unk1518, unk151c, unk1520, unk1524, unk1528, unk152c,
        unk1530, unk1534, unk1538, unk153c;
    int unk1540, unk1544, unk1548, unk154c, unk1550, unk1554, unk1558, unk155c, unk1560, unk1564, unk1568, unk156c,
        unk1570, unk1574, unk1578, unk157c;
    int unk1580, unk1584, unk1588, unk158c, unk1590, unk1594, unk1598, unk159c, unk15a0, unk15a4, unk15a8, unk15ac,
        unk15b0, unk15b4, unk15b8, unk15bc;
    int unk15c0, unk15c4, unk15c8, unk15cc, unk15d0, unk15d4, unk15d8, unk15dc, unk15e0, unk15e4, unk15e8, unk15ec,
        unk15f0, unk15f4, unk15f8, unk15fc;
    int unk1600, unk1604, unk1608, unk160c, unk1610, unk1614, unk1618, unk161c, unk1620, unk1624, unk1628, unk162c,
        unk1630, unk1634, unk1638, unk163c;
    int unk1640, unk1644, unk1648, unk164c, unk1650, unk1654, unk1658, unk165c, unk1660, unk1664, unk1668, unk166c,
        unk1670, unk1674, unk1678, unk167c;
    int unk1680, unk1684, unk1688, unk168c, unk1690, unk1694, unk1698, unk169c, unk16a0, unk16a4, unk16a8, unk16ac,
        unk16b0, unk16b4, unk16b8, unk16bc;
    int unk16c0, unk16c4, unk16c8, unk16cc, unk16d0, unk16d4, unk16d8, unk16dc, unk16e0, unk16e4, unk16e8, unk16ec,
        unk16f0, unk16f4, unk16f8, unk16fc;
    int unk1700, unk1704, unk1708, unk170c, unk1710, unk1714, unk1718, unk171c, unk1720, unk1724, unk1728, unk172c,
        unk1730, unk1734, unk1738, unk173c;
    int unk1740, unk1744, unk1748, unk174c, unk1750, unk1754, unk1758, unk175c, unk1760, unk1764, unk1768, unk176c,
        unk1770, unk1774, unk1778, unk177c;
    int unk1780, unk1784, unk1788, unk178c, unk1790, unk1794, unk1798, unk179c, unk17a0, unk17a4, unk17a8, unk17ac,
        unk17b0, unk17b4, unk17b8, unk17bc;
    int unk17c0, unk17c4, unk17c8, unk17cc, unk17d0, unk17d4, unk17d8, unk17dc, unk17e0, unk17e4, unk17e8, unk17ec,
        unk17f0, unk17f4, unk17f8, unk17fc;
    int unk1800, unk1804, unk1808, unk180c, unk1810, unk1814, unk1818, unk181c, unk1820, unk1824, unk1828, unk182c,
        unk1830, unk1834, unk1838, unk183c;
    int unk1840, unk1844, unk1848, unk184c, unk1850, unk1854, unk1858, unk185c, unk1860, unk1864, unk1868, unk186c,
        unk1870, unk1874, unk1878, unk187c;
    int unk1880, unk1884, unk1888, unk188c, unk1890, unk1894, unk1898, unk189c, unk18a0, unk18a4, unk18a8, unk18ac,
        unk18b0, unk18b4, unk18b8, unk18bc;
    int unk18c0, unk18c4, unk18c8, unk18cc, unk18d0, unk18d4, unk18d8, unk18dc, unk18e0, unk18e4, unk18e8, unk18ec,
        unk18f0, unk18f4, unk18f8, unk18fc;
    int unk1900, unk1904, unk1908, unk190c, unk1910, unk1914, unk1918, unk191c, unk1920, unk1924, unk1928, unk192c,
        unk1930, unk1934, unk1938, unk193c;
    int unk1940, unk1944, unk1948, unk194c, unk1950, unk1954, unk1958, unk195c, unk1960, unk1964, unk1968, unk196c,
        unk1970, unk1974, unk1978, unk197c;
    int unk1980, unk1984, unk1988, unk198c, unk1990, unk1994, unk1998, unk199c, unk19a0, unk19a4, unk19a8, unk19ac,
        unk19b0, unk19b4, unk19b8, unk19bc;
    int unk19c0, unk19c4, unk19c8, unk19cc, unk19d0, unk19d4, unk19d8, unk19dc, unk19e0, unk19e4, unk19e8, unk19ec,
        unk19f0, unk19f4, unk19f8, unk19fc;
    int unk1a00, unk1a04, unk1a08, unk1a0c, unk1a10, unk1a14, unk1a18, unk1a1c, unk1a20, unk1a24, unk1a28, unk1a2c,
        unk1a30, unk1a34, unk1a38, unk1a3c;
    int unk1a40, unk1a44, unk1a48, unk1a4c, unk1a50, unk1a54, unk1a58, unk1a5c, unk1a60, unk1a64, unk1a68, unk1a6c,
        unk1a70, unk1a74, unk1a78, unk1a7c;
    int unk1a80, unk1a84, unk1a88, unk1a8c, unk1a90, unk1a94, unk1a98, unk1a9c, unk1aa0, unk1aa4, unk1aa8, unk1aac,
        unk1ab0, unk1ab4, unk1ab8, unk1abc;
    int unk1ac0, unk1ac4, unk1ac8, unk1acc, unk1ad0, unk1ad4, unk1ad8, unk1adc, unk1ae0, unk1ae4, unk1ae8, unk1aec,
        unk1af0, unk1af4, unk1af8, unk1afc;
    int unk1b00, unk1b04, unk1b08, unk1b0c, unk1b10, unk1b14, unk1b18, unk1b1c, unk1b20, unk1b24, unk1b28, unk1b2c,
        unk1b30, unk1b34, unk1b38, unk1b3c;
    int unk1b40, unk1b44, unk1b48, unk1b4c, unk1b50, unk1b54, unk1b58, unk1b5c, unk1b60, unk1b64, unk1b68, unk1b6c,
        unk1b70, unk1b74, unk1b78, unk1b7c;
    int unk1b80, unk1b84, unk1b88, unk1b8c, unk1b90, unk1b94, unk1b98, unk1b9c, unk1ba0, unk1ba4, unk1ba8, unk1bac,
        unk1bb0, unk1bb4, unk1bb8, unk1bbc;
    int unk1bc0, unk1bc4, unk1bc8, unk1bcc, unk1bd0, unk1bd4, unk1bd8, unk1bdc, unk1be0, unk1be4, unk1be8, unk1bec,
        unk1bf0, unk1bf4, unk1bf8, unk1bfc;
    int unk1c00, unk1c04, unk1c08, unk1c0c, unk1c10, unk1c14, unk1c18, unk1c1c, unk1c20, unk1c24, unk1c28, unk1c2c,
        unk1c30, unk1c34, unk1c38, unk1c3c;
    int unk1c40, unk1c44, unk1c48, unk1c4c, unk1c50, unk1c54, unk1c58, unk1c5c, unk1c60, unk1c64, unk1c68, unk1c6c,
        unk1c70, unk1c74, unk1c78, unk1c7c;
    int unk1c80, unk1c84, unk1c88, unk1c8c, unk1c90, unk1c94, unk1c98, unk1c9c, unk1ca0, unk1ca4, unk1ca8, unk1cac,
        unk1cb0, unk1cb4, unk1cb8, unk1cbc;
    int unk1cc0, unk1cc4, unk1cc8, unk1ccc, unk1cd0, unk1cd4, unk1cd8, unk1cdc, unk1ce0, unk1ce4, unk1ce8, unk1cec,
        unk1cf0, unk1cf4, unk1cf8, unk1cfc;
    int unk1d00, unk1d04, unk1d08, unk1d0c, unk1d10, unk1d14, unk1d18, unk1d1c, unk1d20, unk1d24, unk1d28, unk1d2c,
        unk1d30, unk1d34, unk1d38, unk1d3c;
    int unk1d40, unk1d44, unk1d48, unk1d4c, unk1d50, unk1d54, unk1d58, unk1d5c, unk1d60, unk1d64, unk1d68, unk1d6c,
        unk1d70, unk1d74, unk1d78, unk1d7c;
    int unk1d80, unk1d84, unk1d88, unk1d8c, unk1d90, unk1d94, unk1d98, unk1d9c, unk1da0, unk1da4, unk1da8, unk1dac,
        unk1db0, unk1db4, unk1db8, unk1dbc;
    int unk1dc0, unk1dc4, unk1dc8, unk1dcc, unk1dd0, unk1dd4, unk1dd8, unk1ddc, unk1de0, unk1de4, unk1de8, unk1dec,
        unk1df0, unk1df4, unk1df8, unk1dfc;
    int unk1e00, unk1e04, unk1e08, unk1e0c, unk1e10, unk1e14, unk1e18, unk1e1c, unk1e20, unk1e24, unk1e28, unk1e2c,
        unk1e30, unk1e34, unk1e38, unk1e3c;
    int unk1e40, unk1e44, unk1e48, unk1e4c, unk1e50, unk1e54, unk1e58, unk1e5c, unk1e60, unk1e64, unk1e68, unk1e6c,
        unk1e70, unk1e74, unk1e78, unk1e7c;
    int unk1e80, unk1e84, unk1e88, unk1e8c, unk1e90, unk1e94, unk1e98, unk1e9c, unk1ea0, unk1ea4, unk1ea8, unk1eac,
        unk1eb0, unk1eb4, unk1eb8, unk1ebc;
    int unk1ec0, unk1ec4, unk1ec8, unk1ecc, unk1ed0, unk1ed4, unk1ed8, unk1edc, unk1ee0, unk1ee4, unk1ee8, unk1eec,
        unk1ef0, unk1ef4, unk1ef8, unk1efc;
    int unk1f00, unk1f04, unk1f08, unk1f0c, unk1f10, unk1f14, unk1f18, unk1f1c, unk1f20, unk1f24, unk1f28, unk1f2c,
        unk1f30, unk1f34, unk1f38, unk1f3c;
    int unk1f40, unk1f44, unk1f48, unk1f4c, unk1f50, unk1f54, unk1f58, unk1f5c, unk1f60, unk1f64, unk1f68, unk1f6c,
        unk1f70, unk1f74, unk1f78, unk1f7c;
    int unk1f80, unk1f84, unk1f88, unk1f8c, unk1f90, unk1f94, unk1f98, unk1f9c, unk1fa0, unk1fa4, unk1fa8, unk1fac,
        unk1fb0, unk1fb4, unk1fb8, unk1fbc;
    int unk1fc0, unk1fc4, unk1fc8, unk1fcc, unk1fd0, unk1fd4, unk1fd8, unk1fdc, unk1fe0, unk1fe4, unk1fe8, unk1fec,
        unk1ff0;
    AStarQueue_ParentSpaceNode_TeleportLink_List unk1ff4;
    int unk1ff8, unk1ffc, unk2000, unk2004, unk2008, unk200c, unk2010, unk2014, unk2018, unk201c, unk2020, unk2024,
        unk2028, unk202c, unk2030, unk2034;
    int unk2038, unk203c, unk2040, unk2044, unk2048, unk204c;
    AStarSearch_ParentSpaceNode_TeleportLink_Node* unk2050;
    int InsertOrUpdateNode(int key, float f, AStarSearch_ParentSpaceNode_TeleportLink_Node** out);
    AStarSearch_ParentSpaceNode_TeleportLink_Node* AStarSearch_ParentSpaceNode_TeleportLink_AddStartNode(int key, NiPoint3* pos, float f);
};

// @fnv 0x006f3d00
// src: XBOX_DEBUG_PDB 0x006f3d00
// pdb: AStarSearch<ParentSpaceNode,TeleportLink>::AddStartNode | TeleportDoorSearch.obj | debug, object-file gap fill, medium
// pdb params: aiKey, aNodeData, afHeuristic
// pdb locals: pastarNode
AStarSearch_ParentSpaceNode_TeleportLink_Node* AddStartNode_Class::AStarSearch_ParentSpaceNode_TeleportLink_AddStartNode(int key, NiPoint3* pos, float afValue)
{
    AStarSearch_ParentSpaceNode_TeleportLink_Node* node;
    switch (InsertOrUpdateNode(key, 0.0f, &node))
    {
    case 0:
        node->unk4 = afValue;
        reinterpret_cast<NiPoint3&>(node->unk8) = *reinterpret_cast<const NiPoint3*>(pos);
        unk1ff4.InsertNode(node);
        unk2050 = node;
        return node;
    case 1:
        return node;
    case 2:
        return 0;
    default:
        return 0;
    }
}

namespace fnv_ConstructSpaceNodeScrapArray {
struct ConstructSpaceNodePointerArray_Class
{
    int baseVptr;
    ConstructSpaceNodePointerArray_Class();
    ~ConstructSpaceNodePointerArray_Class();
};
struct ConstructSpaceNodeScrapArray_Class : ConstructSpaceNodePointerArray_Class
{
    int unk04;
    int unk08;
    int unk0c;
    int value10;
    ConstructSpaceNodeScrapArray_Class();
};
extern int _BSScrapArray_PAV_AStarNode_UParentSpaceNode_vtable;
// Sets the vtable pointer, stores the general allocator in value10, then calls BSSimpleArray_float_1024_InitialSetup(0, 0).
// @fnv 0x006f45c0
// src: GUESS 0x006f45c0 (confidence: high)
ConstructSpaceNodeScrapArray_Class::ConstructSpaceNodeScrapArray_Class() : ConstructSpaceNodePointerArray_Class()
{
    baseVptr = (int)&_BSScrapArray_PAV_AStarNode_UParentSpaceNode_vtable;
    value10 = reinterpret_cast<int>(MemoryManager::Instance().GetGeneralAllocator());
    reinterpret_cast<AX*>(this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
}
}  // namespace fnv_ConstructSpaceNodeScrapArray

class SpawnedArg
{
  public:
    float m_00;
    float GetValue();
};

extern const double kDouble_19;

class GetScaledValue_Class
{
  public:
    float m_00;
    unsigned int GetScaledValue(SpawnedArg* p);
};

// Reads p's value; returns 0x13 if it is at least m_00, otherwise returns the value scaled by kDouble_19 divided by m_00.
// @fnv 0x006f4790
// pdb: BSSimpleArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024>::_DeallocateBuffer | TeleportDoorSearch.obj | debug, object-file run extension, low
unsigned int GetScaledValue_Class::GetScaledValue(SpawnedArg* pSpawnedArg)
{
    float f = pSpawnedArg->GetValue();
    if (f >= m_00)
    {
        return 0x13;
    }
    else
    {
        return (unsigned int)((f * kDouble_19) / m_00);
    }
}

struct DTB_Ref
{
    DTB_Ref* Get();
};

struct DTB_Task
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void Start();
};

struct DTB_TaskPtr
{
    DTB_Task* m_pObject;
    DTB_TaskPtr(DTB_Task* p);
    ~DTB_TaskPtr();
    DTB_TaskPtr& operator=(DTB_Task* p);
    operator DTB_Task*() const;
};

struct DTB_List
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    DTB_List();
    ~DTB_List();
};

struct DTB_MapA
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    DTB_MapA(int size);
    ~DTB_MapA();
};

struct DTB_MapB
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    DTB_MapB(int size);
    ~DTB_MapB();
};

struct DTB_Array
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    DTB_Array();
    ~DTB_Array();
};

struct DTB_MemContext
{
    int unk00;
    DTB_MemContext(MEM_CONTEXT memContext, bool overridable, const char* file, int aiLine);
    ~DTB_MemContext();
};

extern int g_iLastTerrainTaskLOD;
extern int g_iTerrainLoadTaskCount;

struct ConstructDistantTreeBlock_Class;

struct DTB_LoadTask : DTB_Task
{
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
    DTB_LoadTask(ConstructDistantTreeBlock_Class* block, DTB_Ref* ref, int x, int y, int lod, int flags);
};

struct ConstructDistantTreeBlock_Class
{
    DTB_TaskPtr m_spTask;
    DTB_List m_kNode;
    DTB_MapA m_mapA;
    DTB_MapB m_mapB;
    DTB_Array m_ppData;
    DTB_Ref* m_pReference;
    bool m_bLoadComplete;
    bool m_bAttached;
    ConstructDistantTreeBlock_Class(DTB_Ref* ref, int lod, short x, short y);
};

// @fnv 0x006f7540
// src: GUESS 0x006f7540 (confidence: high)
// pdb: BGSDistantTreeBlock::BGSDistantTreeBlock | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: apNode, auiLevel, asCellX, asCellY
// pdb locals: tempMemContext, pworld
ConstructDistantTreeBlock_Class::ConstructDistantTreeBlock_Class(DTB_Ref* ref, int lod, short x, short y) : m_spTask(0), m_mapA(0x25), m_mapB(0x25)
{
    DTB_MemContext ctx(
        MEM_CONTEXT_MEM_CONTEXT_LODTREES, true,
        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Distant Terrain System\\BGSDistantTreeBlock.cpp",
        0x2e);
    g_iLastTerrainTaskLOD = lod;
    g_iTerrainLoadTaskCount++;
    m_pReference = ref;
    m_bLoadComplete = false;
    m_bAttached = false;
    DTB_Ref* pRootRef = ref->Get()->Get();
    m_spTask = new DTB_LoadTask(this, pRootRef, x, y, lod, 0);
    ((DTB_Task*)m_spTask)->Start();
}

extern int g_iTerrainLoadTaskCount;

struct Sub_b9266A
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    ~Sub_b9266A();
};

struct Sub_b9266B
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    ~Sub_b9266B();
};

struct Sub_b9266C
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    ~Sub_b9266C();
};

struct Sub_b9266D
{
    unsigned int m_00;
    unsigned int m_04;
    unsigned int m_08;
    unsigned int m_0c;
    ~Sub_b9266D();
};

struct Helper_b9266
{
    int unk00;
    void Fn(unsigned int apTask, int apTaskOwner);
};

extern Helper_b9266* reloadAudio_01202d98;

class Base_b9266
{
  public:
    unsigned int m_00;
    ~Base_b9266();
};

class BGSDistantTreeBlock_View : public Base_b9266
{
  public:
    Sub_b9266A m_04;
    Sub_b9266B m_14;
    Sub_b9266C m_24;
    Sub_b9266D m_34;
    void ClearEntries();
    void BGSDistantTreeBlock_ClearQueuedTrees();
    unsigned int Modelloader_GetReferencedThis();
    void AssignTaskReference(int aFlag);
    ~BGSDistantTreeBlock_View();
};

// @fnv 0x006f76b0
// src: GUESS 0x006f76b0 (confidence: high)
// pdb: BGSDistantTreeBlock::~BGSDistantTreeBlock | BGSDistantTreeBlock.obj | debug, object-file run extension, low
BGSDistantTreeBlock_View::~BGSDistantTreeBlock_View()
{
    g_iTerrainLoadTaskCount--;
    ClearEntries();
    BGSDistantTreeBlock_ClearQueuedTrees();
    if (Modelloader_GetReferencedThis() != 0)
    {
        reloadAudio_01202d98->Fn(Modelloader_GetReferencedThis(), 0);
    }
    AssignTaskReference(0);
}

struct D3DXShader_CFragmentRegisterAllocator_Elem
{
    int unk00;
    float unk04;
    float unk08;
    float unk0c;
    float unk10;
    float unk14;
    float unk18;
    float unk1c;
    void CopyAssignTreeType(const D3DXShader_CFragmentRegisterAllocator_Elem* a1);
};
struct D3DXShader_CFragmentRegisterAllocator
{
    int unk00;
    D3DXShader_CFragmentRegisterAllocator_Elem* unk04;
    int GetNextIndex();
    void ConstructElementsInPlace(D3DXShader_CFragmentRegisterAllocator_Elem* p, int n);
    int AddElement(const D3DXShader_CFragmentRegisterAllocator_Elem* a1);
};
// @fnv 0x006f9c20
// src: XBOX_RETAIL_PDB 0x006f9c20
// pdb: D3DXShader::CFragmentRegisterAllocator::AddElement | cassembler.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb params: szName, iRegister, cRegisters
int D3DXShader_CFragmentRegisterAllocator::AddElement(const D3DXShader_CFragmentRegisterAllocator_Elem* pElem)
{
    int iIndex = GetNextIndex();
    ConstructElementsInPlace(&unk04[iIndex], 1);
    unk04[iIndex].CopyAssignTreeType(pElem);
    return iIndex;
}

void* __cdecl operator new(unsigned int size, void* place);
void __cdecl operator delete(void* p, void* place);

class BoundArrayElement
{
public:
    BoundArrayElement();
    NiBound bound;
    unsigned char extra[0x10];
};

class FNVOwner_cls
{
  public:
    void ConstructElements(char* base, unsigned int count);
};

// Placement-constructs count BoundArrayElement objects at 0x20-byte strides starting at base.
// @fnv 0x006f9e10
// pdb: BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024>::AddUninitialized | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb locals: inewSize
void FNVOwner_cls::ConstructElements(char* base, unsigned int count)
{
    for (unsigned int i = 0; i < count; i++)
    {
        new (base + i * 0x20) BoundArrayElement();
    }
}

extern int g_kSelfRegisteredList_011d8624;

struct Pair3Pool
{
    void Done();
};

struct Mid
{
    Pair3Pool* Pair();
};

struct Sub
{
    Mid* Inner();
};

struct Holder
{
    Sub* Get();
};

struct Item
{
    Sub* Find();
};

struct Cursor
{
    Item** Slot();
    Cursor* Next();
};

// Walks the cursor list from g_kSelfRegisteredList_011d8624, and for each item calls Done on the pair reached via Find and via the holders at offsets 0x14 and 0x18.
// @fnv 0x006fa860
// src: COMMUNITY 0x006fa860
// pdb: BGSTerrainChunk::ResetMultiBoundResults | BGSTerrainChunk.obj | debug, object-file run extension, low
// pdb locals: pkList, item, pnode
void __cdecl BGSTerrainChunk_ResetCullResults()
{
    Cursor* cur = (Cursor*)&g_kSelfRegisteredList_011d8624;
    while (cur != 0)
    {
        Item* item = *cur->Slot();
        if (item != 0)
        {
            Sub* s = item->Find();
            if (s != 0)
            {
                s->Inner()->Pair()->Done();
            }

            s = ((Holder*)((char*)item + 0x14))->Get();
            if (s != 0)
            {
                s->Inner()->Pair()->Done();
            }

            s = ((Holder*)((char*)item + 0x18))->Get();
            if (s != 0)
            {
                s->Inner()->Pair()->Done();
            }
        }
        cur = cur->Next();
    }
}

struct MenuValueTarget
{
    void Assign(const void* value);
};

struct MenuValueSource : TargetObject
{
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int value48;

    void AssignValue(MenuValueTarget* target);
};

// @fnv 0x006faa30
void MenuValueSource::AssignValue(MenuValueTarget* target)
{
    target->Assign(&value48);
}

extern unsigned char TerrainTreesEnabledX;

// @fnv 0x006fe540
// src: COMMUNITY 0x006fe540
unsigned char BGSDistantTreeBlock_bStaticDataLoaded_Get()
{
    return TerrainTreesEnabledX;
}

// Whether a position still falls inside this area's influence: full areas never accept,
// forced areas always do, otherwise compare the falloff value at the point to the threshold.

class FE550Point2
{
  public:
    float x;
    float y;
    FE550Point2(float fX, float fY);
};

class FE550List
{
  public:
    unsigned int GetCount();
};

class FE550Area
{
  public:
    FE550List* m_pkList;
    unsigned int m_uiCount;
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
    float m_fCenterX;
    float m_fCenterY;
    int unk3C;
    int unk40;
    float m_fThreshold;

    bool IsForced();
    float GetFalloff(FE550Point2 kTargetCenter, float fRadius, FE550Point2 kTestPoint);
    bool BGSTerrainNode_ShouldSplit(const NiPoint3* aViewPosition);
};

// Returns false if the list count matches m_uiCount, true if forced, otherwise compares GetFalloff against m_fThreshold.
// @fnv 0x006fe550
// src: XBOX_RETAIL_PDB 0x006fe550
// pdb: BGSTerrainNode::ShouldSplit | BGSTerrainNode.obj | retail, upstream name already matches, high
// pdb params: aViewPosition
// pdb locals: center2D, fviewDist, viewPos2D
bool FE550Area::BGSTerrainNode_ShouldSplit(const NiPoint3* aViewPosition)
{
    if (m_uiCount == m_pkList->GetCount())
        return false;
    if (IsForced())
        return true;

    FE550Point2 kTestPoint(aViewPosition->x, aViewPosition->y);
    FE550Point2 kTargetCenter(m_fCenterX, m_fCenterY);
    float fValue = GetFalloff(kTargetCenter, m_uiCount * 4096.0, kTestPoint);
    if (fValue < m_fThreshold)
        return true;
    return false;
}

struct Vec2
{
    float x;
    float y;
    Vec2(float px, float py);
    void Dummy();
};

struct GameSettingRef
{
    float* GetFloat();
};

extern "C" double kDouble_4096;
extern GameSettingRef fBlockLoadDistance;

struct ShouldLoadBlock_Class
{
    int unk00;
    unsigned int m_04;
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
    float m_34;
    float m_38;

    float Blend(Vec2 b, float f, Vec2 a);
    bool BGSTerrainNode_ShouldLoadBlock(Vec2* aViewPosition);
};

// @fnv 0x006fe620
// src: XBOX_RETAIL_PDB 0x006fe620
// pdb: BGSTerrainNode::ShouldLoadBlock | BGSTerrainNode.obj | retail, upstream name already matches, high
// pdb params: aViewPosition
// pdb locals: center2D, fviewDist, viewPos2D
bool ShouldLoadBlock_Class::BGSTerrainNode_ShouldLoadBlock(Vec2* aViewPosition)
{
    Vec2 a(aViewPosition->x, aViewPosition->y);
    Vec2 b(m_34, m_38);
    float r2 = Blend(b, (float)((double)m_04 * kDouble_4096), a);
    if (r2 < *fBlockLoadDistance.GetFloat())
    {
        return true;
    }
    return false;
}

struct BGSTerrainNode_Vec2
{
    float x;
    float y;
    BGSTerrainNode_Vec2(float ax, float ay);
};
struct BGSTerrainNode_Gl
{
    float* Float_00403e20();
};
extern BGSTerrainNode_Gl g_kLODObjectDistanceSetting;
extern double kDouble_4096;
struct BGSTerrainNode_View
{
    int unk0;
    unsigned int unk4;
    int unk8;
    int unkc;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    float unk34;
    float unk38;
    float ComputeDistanceSquaredToRect(BGSTerrainNode_Vec2 a, float b, BGSTerrainNode_Vec2 c);
    bool BGSTerrainNode_ShouldLoadBlockLowPriority(const BGSTerrainNode_Vec2* aViewPosition);
};
// @fnv 0x006fe6d0
// src: XBOX_RETAIL_PDB 0x006fe6d0
// pdb: BGSTerrainNode::ShouldLoadBlockLowPriority | BGSTerrainNode.obj | retail, upstream name already matches, high
// pdb params: aViewPosition
// pdb locals: center2D, fviewDist, viewPos2D
bool BGSTerrainNode_View::BGSTerrainNode_ShouldLoadBlockLowPriority(const BGSTerrainNode_Vec2* aViewPosition)
{
    BGSTerrainNode_Vec2 a(aViewPosition->x, aViewPosition->y);
    BGSTerrainNode_Vec2 b(unk34, unk38);
    float r2 = ComputeDistanceSquaredToRect(b, (float)(unk4 * kDouble_4096), a);
    if (r2 < *g_kLODObjectDistanceSetting.Float_00403e20())
        return true;
    return false;
}

struct ConstructPoint2_Class
{
    float x, y;
    ConstructPoint2_Class(float a, float b);
};

struct BGSTerrainNode_Global
{
    float* __thiscall Float_00403e20();
};
extern BGSTerrainNode_Global g_kTreeLoadDistanceSetting;
extern double kDouble_4096;

struct BGSTerrainNode_Foo
{
    int unk00;
    unsigned int unk04;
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
    float unk34;
    float unk38;
    float __thiscall ComputeDistanceSquaredToRect(ConstructPoint2_Class a, float t, ConstructPoint2_Class b);
    bool __thiscall BGSTerrainNode_ShouldLoadTrees(const ConstructPoint2_Class* aViewPosition);
};

// Builds a point from p and a point from unk34/unk38, calls ComputeDistanceSquaredToRect with a scaled unk04, and returns whether the result is below the value from g_kTreeLoadDistanceSetting.
// @fnv 0x006fe780
// src: XBOX_RETAIL_PDB 0x006fe780
// pdb: BGSTerrainNode::ShouldLoadTrees | BGSTerrainNode.obj | retail, upstream name already matches, high
// pdb params: aViewPosition
// pdb locals: center2D, fviewDist, viewPos2D
bool __thiscall BGSTerrainNode_Foo::BGSTerrainNode_ShouldLoadTrees(const ConstructPoint2_Class* aViewPosition)
{
    ConstructPoint2_Class a(aViewPosition->x, aViewPosition->y);
    float r2;
    ConstructPoint2_Class b(unk34, unk38);
    r2 = ComputeDistanceSquaredToRect(b, (float)(kDouble_4096 * (double)unk04), a);
    if (r2 < *g_kTreeLoadDistanceSetting.Float_00403e20())
        return true;
    return false;
}

struct FnvVec2
{
    float x;
    float y;
};

struct FnvPt2
{
    float x;
    float y;
    FnvPt2(float, float);
    void* __thiscall Subtract(FnvVec2* out, FnvPt2& v);
};

float __cdecl ConvertDoubleResult(float);

struct FnvOwner
{
    void* m_10;
    float __thiscall ComputeDistanceSquaredToRect(FnvPt2 s, float a, float b, float c);
};

// Computes the squared distance from point (b,c) to the axis-aligned square of side a centred at s, returning 0 when inside.
// @fnv 0x006fe830
// pdb: BGSTerrainNode::UnloadPersistentDataRecurse | BGSTerrainNode.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSTerrainNode::DistToSquare
// pdb locals: i
float FnvOwner::ComputeDistanceSquaredToRect(FnvPt2 aCenter, float afSize, float afPointX, float afPointY)
{
    float gapX;
    float gapY;
    FnvVec2 res;
    aCenter.Subtract(&res, FnvPt2(afSize * 0.5, afSize * 0.5));
    gapX = 0.0f;
    if (afPointX > res.x)
    {
        if (afPointX > res.x + afSize)
        {
            gapX = afPointX - (res.x + afSize);
        }
    }
    else
    {
        gapX = res.x - afPointX;
    }
    gapY = 0.0f;
    if (afPointY > res.y)
    {
        if (afPointY > res.y + afSize)
        {
            gapY = afPointY - (res.y + afSize);
        }
    }
    else
    {
        gapY = res.y - afPointY;
    }
    return ConvertDoubleResult(gapX * gapX + gapY * gapY);
}

struct IsUnk28Set_Class
{
    bool __thiscall IsUnk28Set();
    void __thiscall SetNodeFloat(float value);
};

struct UpdateMorphParameters_Class
{
    void* m_00;
    int m_04;
    int m_08;
    int m_0c;
    IsUnk28Set_Class* m_10;
    int m_14;
    int m_18;
    int m_1c;

    UpdateMorphParameters_Class* m_20[4];

    unsigned char m_30;
    unsigned char m_31;
    unsigned char m_32;
    unsigned char m_33;
    unsigned char m_34;
    unsigned char m_35;
    unsigned char m_36;
    unsigned char m_37;
    unsigned char m_38;
    unsigned char m_39;
    unsigned char m_3a;
    unsigned char m_3b;
    unsigned char m_3c;
    unsigned char m_3d;
    unsigned char m_3e;
    unsigned char m_3f;
    unsigned char m_40;
    unsigned char m_41;
    unsigned char m_42;
    unsigned char m_43;
    unsigned char m_44;
    unsigned char m_45;
    unsigned char m_46;
    unsigned char m_47;
    unsigned char m_48;
    unsigned char m_49;
    unsigned char m_4a;
    unsigned char m_4b;
    unsigned char m_4c;
    unsigned char m_4d;
    unsigned char m_4e;
    unsigned char m_4f;
    unsigned char m_50;
    unsigned char m_51;
    unsigned char m_52;
    unsigned char m_53;
    unsigned char m_54;

    unsigned char m_55;
    unsigned char m_56;
    unsigned char m_57;
    unsigned char m_58;
    unsigned char m_59;
    unsigned char m_5a;
    unsigned char m_5b;
    unsigned char m_5c;
    unsigned char m_5d;

    float __thiscall GetScaleAtPoint(int value);
    void __thiscall BGSTerrainNode_UpdateFadeParameters();
    bool __thiscall GetByteAtOffset5C();

    void __thiscall SetValue(int value);
};

// @fnv 0x006fea70
// src: XBOX_DEBUG_PDB 0x006fea70
// pdb: BGSTerrainNode::UpdateMorphParameters | BGSTerrainNode.obj | debug, object-file gap fill, medium
// pdb params: aViewPosition
// pdb locals: i
void UpdateMorphParameters_Class::SetValue(int value)
{
    if (m_10 != 0 && m_10->IsUnk28Set())
    {
        m_10->SetNodeFloat(GetScaleAtPoint(value));

        if (m_54 != 0)
        {
            BGSTerrainNode_UpdateFadeParameters();
        }

        if (!GetByteAtOffset5C() && m_5d != 0)
        {
            return;
        }
    }

    if (m_20[0] != 0)
    {
        int index;

        for (index = 0; index < 4; ++index)
        {
            m_20[index]->SetValue(value);
        }
    }
}

// Stand-in for the class that owns GetScaleAtPoint.  Only the members the
// function actually touches are modelled, at their original offsets.
struct FnvScaleNode
{
    int unk00;
    unsigned int m04;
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
    float m34;
    float m38;
    int unk3c;
    int unk40;
    int unk44;
    float m48;
    float m4c;
    float ComputeDistanceSquaredToRect(NiPoint2 a, float b, NiPoint2 c);
    float GetScaleAtPoint(NiPoint2* arg);
};

// Computes a value from the point and m04, then returns 1.0, 0.0, or a scale interpolated between m4c and m48.
// @fnv 0x006feb20
// src: XBOX_DEBUG_PDB 0x006feb20
// pdb: BGSTerrainNode::ComputeMorphParameter | BGSTerrainNode.obj | debug, object-file gap fill, medium
// pdb params: aViewPosition
// pdb locals: fmorphParam, center2D, fviewDist, viewPos2D
float FnvScaleNode::GetScaleAtPoint(NiPoint2* pPoint)
{
    NiPoint2 aPt(pPoint->x, pPoint->y);
    NiPoint2 inPt(this->m34, this->m38);
    float res = this->ComputeDistanceSquaredToRect(inPt, (float)((double)this->m04 * 4096.0), aPt);
    if (res < this->m4c)
    {
        return 1.0f;
    }
    if (res > this->m48)
    {
        return 0.0f;
    }
    float scale = 1.0f - (res - this->m4c) / (this->m48 - this->m4c);
    return scale;
}

extern double g_dCellHalfSize;

float C6FEC00Abs(float fValue);

struct C6FEC00Point2
{
    float x;
    float y;
};

class C6FEC00Cell
{
  public:
    int unk00;
    unsigned int m_uiSize;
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
    float m_fCenterX;
    float m_fCenterY;

    bool BGSTerrainNode_GetPointIsInNode(const C6FEC00Point2* pkPoint);
};

// Returns true if pkPoint lies within m_uiSize * g_dCellHalfSize of the cell center on both axes.
// @fnv 0x006fec00
// src: COMMUNITY 0x006fec00
// pdb: BGSTerrainNode::ComputeMorphParameter | BGSTerrainNode.obj | retail, object-file run extension, low
// pdb note: debug build links it to BGSTerrainNode::GetPointIsInNode
// pdb params: aViewPosition
// pdb locals: fmorphParam, center2D, fviewDist, viewPos2D
bool C6FEC00Cell::BGSTerrainNode_GetPointIsInNode(const C6FEC00Point2* pkPoint)
{
    float fRadius = m_uiSize * g_dCellHalfSize;
    if (C6FEC00Abs(pkPoint->y - m_fCenterY) > fRadius)
        return false;
    if (C6FEC00Abs(pkPoint->x - m_fCenterX) > fRadius)
        return false;
    return true;
}

struct SteamCallbackA
{
    int unk00, unk04, unk08, unk0C, unk10;
    SteamCallbackA(void*, void (*)());
    ~SteamCallbackA();
};
struct SteamCallbackB
{
    int unk00, unk04, unk08, unk0C, unk10;
    SteamCallbackB(void*, void (*)());
    ~SteamCallbackB();
};
struct SteamCallbackC
{
    int unk00, unk04, unk08, unk0C, unk10;
    SteamCallbackC(void*, void (*)());
    ~SteamCallbackC();
};
void OnEvent();
void OnSteamCallback();
struct SteamUserInterface
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int GetId();
};
struct SteamStatsInterface
{
    virtual void Init();
};
extern "C" __declspec(dllimport) bool __cdecl SteamAPI_Init();
extern "C" __declspec(dllimport) SteamUserInterface* __cdecl SteamUser();
extern "C" __declspec(dllimport) SteamStatsInterface* __cdecl SteamUserStats();
struct ConstructSteamAPICallbacks_Class
{
    SteamCallbackA callbackA;
    SteamCallbackB callbackB;
    SteamCallbackC callbackC;
    bool initialized, unk3D, enabled;
    int userId;
    bool BSSteamSystemUtility_OnUserAuthenticated();
    ConstructSteamAPICallbacks_Class();
};
// Initializes the Steam API, stores the user id from SteamUser, and initializes user stats when ready.
// @fnv 0x006ff690
// src: GUESS 0x006ff690 (confidence: high)
ConstructSteamAPICallbacks_Class::ConstructSteamAPICallbacks_Class()
    : callbackA(this, OnEvent), callbackB(this, OnSteamCallback), callbackC(this, OnSteamCallback), initialized(false),
      unk3D(false), enabled(true), userId(0)
{
    initialized = SteamAPI_Init();
    if (initialized)
    {
        bool ready = BSSteamSystemUtility_OnUserAuthenticated();
        if (SteamUser())
            userId = SteamUser()->GetId();
        if (ready && SteamUserStats())
            SteamUserStats()->Init();
    }
}

// DestroySteamAPICallbacks - destructor of the game's Steam callback holder.
//
// The object is a plain (NON-polymorphic) hub that owns three VSteam::CCallback<>
// sub-objects, each 0x14 bytes wide:
//
//     +0x00  CCallback<UserStatsReceived_t>       (dtor 0x6ff9a0)
//     +0x14  CCallback<UserStatsStored_t>         (dtor 0x6ffa40)
//     +0x28  CCallback<UserAchievementStored_t>   (dtor 0x6ffac0)
//
// The destructor shuts the Steam API down and then lets the compiler tear the
// three members down in reverse declaration order.  Because the holder itself is
// not polymorphic it has no vptr of its own, so no vtable store appears here -
// only the sub-objects' own destructors install theirs.
//
// The three sub-object destructors are only DECLARED here: they live in the game
// image and the checker binds the three call relocations from the original's own
// bytes.  They need three DIFFERENT class names - if two sub-objects shared a
// class they would share one relocation symbol and only one binding would
// survive.

extern "C" __declspec(dllimport) void __cdecl SteamAPI_Shutdown();

// Stand-in for VSteam::CCallback<UserStatsReceived_t>: 0x14 bytes.
struct SteamCallbackReceived
{
    int* m_pCallback;     // +0x00
    char m_bEnableState;  // +0x04
    int m_nCallbackSize;  // +0x08
    int m_nCallbackId;    // +0x0c
    int m_nB;             // +0x10
    ~SteamCallbackReceived();
};

// Stand-in for VSteam::CCallback<UserStatsStored_t>: 0x14 bytes.
struct SteamCallbackStored
{
    int* m_pCallback;     // +0x00
    char m_bEnableState;  // +0x04
    int m_nCallbackSize;  // +0x08
    int m_nCallbackId;    // +0x0c
    int m_nB;             // +0x10
    ~SteamCallbackStored();
};

// Stand-in for VSteam::CCallback<UserAchievementStored_t>: 0x14 bytes.
struct SteamCallbackAchieved
{
    int* m_pCallback;     // +0x00
    char m_bEnableState;  // +0x04
    int m_nCallbackSize;  // +0x08
    int m_nCallbackId;    // +0x0c
    int m_nB;             // +0x10
    ~SteamCallbackAchieved();
};

struct DestroySteamAPICallbacks_Class
{
    SteamCallbackReceived m_received;  // +0x00
    SteamCallbackStored m_stored;      // +0x14
    SteamCallbackAchieved m_achieved;  // +0x28
    ~DestroySteamAPICallbacks_Class();
};

// Destructor that shuts down the Steam API via SteamAPI_Shutdown().
// @fnv 0x006ff7b0
// src: GUESS 0x006ff7b0 (confidence: high)
DestroySteamAPICallbacks_Class::~DestroySteamAPICallbacks_Class()
{
    SteamAPI_Shutdown();
}

// InvokeHandler: thiscall wrapper that forwards to a handler stored in the object.
//   ecx = this
//   [ebp+8] = int argument, pushed for the handler
//   handler is called as handler(this->m_pFlagTarget, a1): the target object goes in
//   ecx, the int argument on the stack, and the handler pops it (ret 4).
typedef void(__thiscall* RunCallbackWithFlag_Handler)(void* self, int a1);

struct RunCallbackWithFlag_Class : public ConstructCallbackBase_Class
{
    void* m_pFlagTarget;
    RunCallbackWithFlag_Handler m_pHandler;
    void InvokeHandler(int a1);
};

// @fnv 0x006ff9d0
// src: GUESS 0x006ff9d0 (confidence: medium)
void RunCallbackWithFlag_Class::InvokeHandler(int aiArg)
{
    m_pHandler(m_pFlagTarget, aiArg);
}

struct RunCallbackResult_Class
{
    int m_iWordAt00;
    int m_iWordAt04;
    int m_8;
    void* m_0c;
    void(__thiscall* m_10)(void*, int);

    void __thiscall ForwardToCallback(int a1, int a2, int a3, int a4);
};

// @fnv 0x006ffaf0
// src: GUESS 0x006ffaf0 (confidence: medium)
void __thiscall RunCallbackResult_Class::ForwardToCallback(int aiValue, int a2, int a3, int a4)
{
    m_10(m_0c, aiValue);
}

extern "C" __declspec(dllimport) void __cdecl B6FFB20Notify(void* pvObject, int iMessage);

class B6FFB20Request
{
  public:
    int unk00;
    unsigned char m_ucFlags;
    unsigned char unk05;
    unsigned char unk06;
    unsigned char unk07;
    int unk08;
    void* m_pvSource;
    void* m_pvTarget;

    void UnregisterSteamCallback();
    void SetSourceAndTarget(void* pvSource, void* pvTarget);
};

// @fnv 0x006ffb20
void B6FFB20Request::SetSourceAndTarget(void* pvSource, void* pvTarget)
{
    if (!pvSource || !pvTarget)
        return;
    if (m_ucFlags & 1)
        UnregisterSteamCallback();
    if (false)
        m_ucFlags |= 2;
    m_pvSource = pvSource;
    m_pvTarget = pvTarget;
    B6FFB20Notify(this, 0x44d);
}

struct FFB90Request;

extern void(__cdecl* g_pfnFFB90Notify)(FFB90Request* request, int message);

struct FFB90Request
{
    int unk00;
    unsigned char m_ucFlags;
    unsigned char unk05;
    unsigned char unk06;
    unsigned char unk07;
    int unk08;
    int m_iParam1;
    int m_iParam2;

    void UnregisterSteamCallback();
    void SetParams(int param1, int param2);
};

// @fnv 0x006ffb90
// src: XBOX_RETAIL_PDB 0x006ffb90
// pdb: ImageSpaceEffectCinematic::SetParams | ImageSpaceEffectCinematic.obj | retail, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays; only the method name matches, on a class other than the PDB class, so its parameter names are not applied
// pdb params (unverified): apfData, auiEnables
void FFB90Request::SetParams(int param1, int param2)
{
    if (!param1 || !param2)
        return;
    if (m_ucFlags & 1)
        UnregisterSteamCallback();
    if (false)
        m_ucFlags |= 2;
    m_iParam1 = param1;
    m_iParam2 = param2;
    g_pfnFFB90Notify(this, 0x44e);
}

extern "C" __declspec(dllimport) void __cdecl SteamAPI_RegisterCallback(void* callback, int callbackId);

struct RegisterSteamCallback_Class : ConstructCallbackBase_Class
{
    int callbackObject;
    int callbackTarget;
    enum
    {
        kGameServerCallback = 0
    };
    void RegisterSteamCallback(int object, int target);
};

// @fnv 0x006ffc20
// src: GUESS 0x006ffc20 (confidence: high)
void RegisterSteamCallback_Class::RegisterSteamCallback(int object, int target)
{
    if (object == 0 || target == 0)
        return;

    if ((static_cast<unsigned char>(m_kPointB) & 1) != 0)
        reinterpret_cast<UnregisterSteamCallback_Class*>(this)->UnregisterSteamCallback();

    if (kGameServerCallback)
        m_kPointB = static_cast<unsigned char>(m_kPointB) | 2;

    callbackObject = object;
    callbackTarget = target;
    SteamAPI_RegisterCallback(this, 0x44f);
}

struct BSStringT_char
{
    int m_i0;
    int m_i4;
    int m_i8;
    int m_ic;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1c;
    int m_i20;
    int m_i24;
    unsigned char m_ca28;
    unsigned char m_cb29;

    void AnimatingText_ResetBuffer();
    int __thiscall Modelloader_GetReferencedThis();
    int __thiscall BSStringT_char_Length();
};

int __cdecl TESFile_FreeDecompressedBuffer(int a);
int __cdecl ourCalloc(int a, int b);

// @fnv 0x006ffda0
// src: XBOX_RETAIL_PDB 0x006ffda0
// pdb: AnimatingText::ResetBuffer | AnimatingText.obj | retail, upstream name already matches, high
void BSStringT_char::AnimatingText_ResetBuffer()
{
    TESFile_FreeDecompressedBuffer(m_i24);
    m_i24 = (Modelloader_GetReferencedThis() != 0) ? ourCalloc(BSStringT_char_Length() + 1, 1) : 0;
    m_cb29 = 0;
    m_i1c = 0;
}

// Vtables 0x0106cf68/0x0106cf88 identify NiTMap<unsigned int, unsigned int> and its DFALL map base.
// @fnv 0x006e2150
// src: XBOX_DEBUG_PDB 0x006e2150
// pdb: NiTMap<unsigned int,unsigned int>::~NiTMap<unsigned int,unsigned int> | PathingLOSMap.obj | debug, call graph (shared callers), high
template <> NiTMap<unsigned int, unsigned int>::~NiTMap()
{
    RemoveAll();
}

TESForm* TESForm_GetFormByNumericID(unsigned int auiFormID);

struct LoadedRefPosition
{
    float x;
    float y;
    float z;
};
class LoadedRefMember
{
  public:
    virtual void v00();
    virtual void LoadGame(BGSLoadFormBuffer* apBuffer);
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
};
class LoadedRefHolder
{
  public:
    unsigned int m_uiValue1;
    LoadedRefMember m_kMember;
    LoadedRefPosition m_kPathOffset;
    TESObjectREFR* m_pReference;

    void PathingNode_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// Reads the holder's id, position and a form reference from the buffer, then loads the member's game data.
// @fnv 0x006e23b0
// src: XBOX_RETAIL_PDB 0x006e23b0
// pdb: PathingNode::LoadGame | PathingNode.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void LoadedRefHolder::PathingNode_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    apLoadGameBuffer->LoadData(&m_uiValue1, 4);
    apLoadGameBuffer->LoadData(&m_kPathOffset, 12);
    m_pReference = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(apLoadGameBuffer->LoadFormID()));
    m_kMember.LoadGame(apLoadGameBuffer);
}

extern double lengthThreshold;
float __cdecl FloatAbs_00408840(float value);

class PathCheck
{
  public:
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
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    int unk68;
    int unk6C;
    int unk70;
    float m_spacing;

    bool __thiscall TraceWithLiftAndExtension(const NiPoint3* from, const NiPoint3* to, NiPoint3* result);
    bool __thiscall CheckPathClear(NiPoint3* start, NiPoint3* end);
};

// Steps from start toward end in m_spacing increments, testing each segment with TraceWithLiftAndExtension and finally comparing the height difference against lengthThreshold.
// @fnv 0x006e6e40
// pdb: PathingSearchRayCast::RayCast | PathingSearchRayCast.obj | retail, object-file run extension, low
// pdb note: debug build links it to PathingSearchRayCast::RayCastRecurse
// pdb params: aStart, aGoal, aRetLoc
// pdb locals: horizontalPickEnd, finitialOffset, horizontalPickStart, verticalPickEnd, pickEnd
bool __thiscall PathCheck::CheckPathClear(NiPoint3* start, NiPoint3* end)
{
    NiPoint3 diff2 = *end - *start;
    float fLength2 = ((NiPoint3*)&diff2)->NiPoint3_UnitizeGetLength();
    int count = (int)(fLength2 / m_spacing);
    NiPoint3 current_pos_2 = *(NiPoint3*)start;
    for (int i4 = 0; i4 < count; i4++)
    {
        NiPoint3 next_point = current_pos_2 + ((NiPoint3*)&diff2)->operator*(m_spacing);
        next_point.z = current_pos_2.z;
        NiPoint3 hit_point4;
        if (!TraceWithLiftAndExtension((NiPoint3*)&current_pos_2, (NiPoint3*)&next_point, (NiPoint3*)&hit_point4))
            return false;
        *(NiPoint3*)&current_pos_2 = *(NiPoint3*)&hit_point4;
    }
    NiPoint3 hit_point2;
    NiPoint3 target2 = *(NiPoint3*)end;
    target2.z = current_pos_2.z;
    if (!TraceWithLiftAndExtension((NiPoint3*)&current_pos_2, (NiPoint3*)&target2, (NiPoint3*)&hit_point2))
        return false;
    else
        return FloatAbs_00408840(hit_point2.z - end->z) < lengthThreshold;
}

struct TraceVector
{
    float x;
    float y;
    float z;
    TraceVector ApplyScaled(float) const;
    TraceVector ProjectileLaunched_00439e90(const TraceVector&) const;
    TraceVector SubtractIntoVector(const TraceVector&) const;
};
extern TraceVector xkUp_011a9484;
struct TraceReset
{
    void hkpWorldRayCastOutput_reset();
};
struct TraceRequest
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
    TraceReset state;
    void bhkPickData_SetFrom(const TraceVector&);
    void bhkPickData_SetTo(const TraceVector&);
};
struct TraceFraction
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    float fraction;
};
struct TraceResult
{
    void hkpClosestRayHitCollector_reset();
    TraceFraction* TESDataHandler_GetWorldSpaceList();
};
struct TraceWorld
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual bool Trace(TraceRequest*);
};
struct TraceOwner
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
    TraceWorld* world;
    TraceRequest* request;
    TraceResult* result;
    unsigned int count;
    float distance;
    float height;
    bool TraceWithLiftAndExtension(const TraceVector&, const TraceVector&, TraceVector&);
};
// @fnv 0x006e6f90
// pdb: PathingSearchRayCast::UnderWaterRayCast | PathingSearchRayCast.obj | retail, object-file run extension, low
// pdb note: debug build links it to PathingSearchRayCast::RayCast
// pdb params: aStart, aGoal
bool TraceOwner::TraceWithLiftAndExtension(const TraceVector& from, const TraceVector& to, TraceVector& output)
{
    float lift2 = height;
    TraceVector start3 = from.ProjectileLaunched_00439e90(xkUp_011a9484.ApplyScaled(lift2));
    TraceVector end3 = to.ProjectileLaunched_00439e90(xkUp_011a9484.ApplyScaled(lift2));
    request->state.hkpWorldRayCastOutput_reset();
    result->hkpClosestRayHitCollector_reset();
    count++;
    request->bhkPickData_SetFrom(start3);
    request->bhkPickData_SetTo(end3);
    if (world->Trace(request))
    {
        return false;
    }
    else
    {
        count++;
        TraceVector extended = end3.SubtractIntoVector(xkUp_011a9484.ApplyScaled(distance + height));
        request->state.hkpWorldRayCastOutput_reset();
        result->hkpClosestRayHitCollector_reset();
        request->bhkPickData_SetFrom(end3);
        request->bhkPickData_SetTo(extended);
        if (world->Trace(request))
        {
            TraceVector hit =
                end3.ProjectileLaunched_00439e90(extended.SubtractIntoVector(end3).ApplyScaled(result->TESDataHandler_GetWorldSpaceList()->fraction));
            output = hit;
            return true;
        }
        else
        {
            return false;
        }
    }
}

namespace fnv_ComputeBounds {
extern float g_fMaxFallDistance80F_01015f5c;

struct BSSimpleArray_NavMeshEdgeLocation_1024_GetAt_Node
{
    int unk00;
    int unk04;
    int unk08;
    NiPoint3 pt;
};

struct BSSimpleArray_NavMeshEdgeLocation_1024_View
{
    unsigned int GetSize();
    char* __thiscall BSSimpleArray_NavMeshEdgeLocation_1024_GetAt(int index);
};

float __cdecl BSMIN(float a, float b);
float __cdecl PrjMax_00404010(float a, float b);

struct ComputeBounds_Class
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
    PathingLocation m_loc;  // offset 0x2c
    int unk54;
    int unk58;
    NiPoint3 min;  // offset 0x5c
    NiPoint3 max;  // offset 0x68

    void __thiscall ComputeBounds(BSSimpleArray_NavMeshEdgeLocation_1024_View* list);
};

// Initializes min/max to extreme values, then expands them over each node's point in list and over m_loc's location.
// @fnv 0x006e7230
// pdb: PathingSearchRayCast::ComputeBounds | PathingSearchRayCast.obj | debug, object-file run extension, low
// pdb params: aEdges
// pdb locals: i
void __thiscall ComputeBounds_Class::ComputeBounds(BSSimpleArray_NavMeshEdgeLocation_1024_View* pNodeList)
{
    reinterpret_cast<NiPoint3&>(min) = reinterpret_cast<const NiPoint3&>(static_cast<const NiPoint3&>(NiPoint3(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F)));
    reinterpret_cast<NiPoint3&>(max) = reinterpret_cast<const NiPoint3&>(static_cast<const NiPoint3&>(NiPoint3(g_fMaxFallDistance80F_01015f5c, g_fMaxFallDistance80F_01015f5c, g_fMaxFallDistance80F_01015f5c)));

    for (unsigned int i = 0; i < pNodeList->GetSize(); i++)
    {
        min.x = BSMIN(((BSSimpleArray_NavMeshEdgeLocation_1024_GetAt_Node*)pNodeList->BSSimpleArray_NavMeshEdgeLocation_1024_GetAt(i))->pt.x, min.x);
        min.y = BSMIN(((BSSimpleArray_NavMeshEdgeLocation_1024_GetAt_Node*)pNodeList->BSSimpleArray_NavMeshEdgeLocation_1024_GetAt(i))->pt.y, min.y);
        min.z = BSMIN(((BSSimpleArray_NavMeshEdgeLocation_1024_GetAt_Node*)pNodeList->BSSimpleArray_NavMeshEdgeLocation_1024_GetAt(i))->pt.z, min.z);
        max.x = PrjMax_00404010(((BSSimpleArray_NavMeshEdgeLocation_1024_GetAt_Node*)pNodeList->BSSimpleArray_NavMeshEdgeLocation_1024_GetAt(i))->pt.x, max.x);
        max.y = PrjMax_00404010(((BSSimpleArray_NavMeshEdgeLocation_1024_GetAt_Node*)pNodeList->BSSimpleArray_NavMeshEdgeLocation_1024_GetAt(i))->pt.y, max.y);
        max.z = PrjMax_00404010(((BSSimpleArray_NavMeshEdgeLocation_1024_GetAt_Node*)pNodeList->BSSimpleArray_NavMeshEdgeLocation_1024_GetAt(i))->pt.z, max.z);
    }

    min.x = BSMIN(m_loc.GetLocation().x, min.x);
    min.y = BSMIN(m_loc.GetLocation().y, min.y);
    min.z = BSMIN(m_loc.GetLocation().z, min.z);
    max.x = PrjMax_00404010(m_loc.GetLocation().x, max.x);
    max.y = PrjMax_00404010(m_loc.GetLocation().y, max.y);
    max.z = PrjMax_00404010(m_loc.GetLocation().z, max.z);
}
}  // namespace fnv_ComputeBounds

struct SAElement
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

struct SAArray
{
    virtual void v00();
    virtual SAElement* Allocate(unsigned int auiCount);

    SAElement* pBuffer;
    unsigned int uiSize;
    unsigned int uiAllocSize;

    bool ShouldShrink();
    unsigned int GetShrinkSize();
    void Move(SAElement* apDest, const SAElement* apSrc, unsigned int auiCount);
    void Destroy(SAElement* apItems, unsigned int auiCount);
    void Free();
    void BSSimpleArray_NavMeshEdgeLocation_1024_Remove(unsigned int auiIndex, bool abShrink);
};

// Removes the element at auiIndex, optionally shrinking the buffer, then decrements uiSize.
// @fnv 0x006e7500
// src: COMMUNITY 0x006e7500
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::Remove | PathingSearchRayCast.obj | debug, object-file run extension, low
// pdb params: aiIndex, abShrink
// pdb locals: inewSize, pnewBuffer
void SAArray::BSSimpleArray_NavMeshEdgeLocation_1024_Remove(unsigned int auiIndex, bool abShrink)
{
    if (abShrink && ShouldShrink())
    {
        unsigned int uiNewAlloc = GetShrinkSize();
        SAElement* pNewBuffer6 = Allocate(uiNewAlloc);
        Move(pNewBuffer6, pBuffer, auiIndex);
        Destroy(&pBuffer[auiIndex], 1);
        Move(&pNewBuffer6[auiIndex], pBuffer + auiIndex + 1, uiSize - 1);
        Free();
        pBuffer = pNewBuffer6;
        uiAllocSize = uiNewAlloc;
    }
    else
    {
        Destroy(&pBuffer[auiIndex], 1);
        Move(&pBuffer[auiIndex], pBuffer + auiIndex + 1, uiSize - auiIndex - 1);
    }
    --uiSize;
}

struct AssignFields_Class
{
    int unk00;
    int unk04;
    AssignFields_Class(AssignFields_Class* other);
};

struct TutorialMenu_Empty
{
    void __thiscall Clear();
};

// Clears the object, then placement-constructs an AssignFields_Class copy from value into this object.
// @fnv 0x006ece00
void AssignFrom_Class::AssignFrom(int apSource)
{
    ((TutorialMenu_Empty*)this)->Clear();
    new (this) AssignFields_Class((AssignFields_Class*)apSource);
}

struct TutorialMenu_Elem
{
    int unk00;
    int unk04;
    int unk08;
    ~TutorialMenu_Elem();
};

struct SetPathingMessageFreeListVtable_Base
{
    virtual ~SetPathingMessageFreeListVtable_Base();
};

struct DestroyActorMessageFreeList_Class : SetPathingMessageFreeListVtable_Base
{
    int unk04;
    int unk08;
    TutorialMenu_Elem elements[256];
    ~DestroyActorMessageFreeList_Class();
};

// Destructor for the object holding an array of 256 elements; the body is empty.
// @fnv 0x006ecfa0
// src: GUESS 0x006ecfa0 (confidence: medium)
// pdb: BSTStaticFreeList<ActorPathingMessage,256>::~BSTStaticFreeList<ActorPathingMessage,256> | PathManager.obj | debug, object-file run extension, low
DestroyActorMessageFreeList_Class::~DestroyActorMessageFreeList_Class()
{}

// Create a path entry at this position for the current navmesh triangle and register it in both lists.

struct EDBC0Location
{
    NavMesh* m_pkNavMesh;
    unsigned short m_usTriangle;
};

class EDBC0Source
{
  public:
    EDBC0Location* GetLocation();
};

struct EDBC0Entry
{
    NiPoint3 m_kPathOffset;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    void* m_pkNavMeshInfo;
    unsigned short m_usTriangle;
};

class EDBC0EntryArray
{
  public:
    unsigned int Add(EDBC0Entry*& rpkEntry);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

class EDBC0Builder
{
  public:
    int unk00;
    int unk04;
    NiPoint3 m_kPathOffset;
    int unk14;
    int unk18;
    int unk1C;
    EDBC0Source* m_pkSource;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    EDBC0EntryArray m_kAll;
    EDBC0EntryArray m_kOpen;

    EDBC0Entry* CreateEntry();
    void AddLocationToOpenAndAllArrays();
};

// Creates an entry from the source location's nav mesh info and triangle, copies the builder's point, and adds it to both the all and open arrays.
// @fnv 0x006edbc0
// src: XBOX_DEBUG_PDB 0x006edbc0
// pdb: PathSmoother::AddStartVert | PathSmoother.obj | debug, object-file gap fill, medium
// pdb locals: node, pstartVert
void EDBC0Builder::AddLocationToOpenAndAllArrays()
{
    EDBC0Entry* pkEntry = CreateEntry();
    EDBC0Location* pkLocation = m_pkSource->GetLocation();
    pkEntry->m_pkNavMeshInfo = reinterpret_cast<void* (__thiscall*)(NavMesh*)>(&GetNavMeshInfo_0068efb0)(pkLocation->m_pkNavMesh);
    pkEntry->m_usTriangle = pkLocation->m_usTriangle;
    reinterpret_cast<NiPoint3&>(pkEntry->m_kPathOffset) = reinterpret_cast<const NiPoint3&>(m_kPathOffset);
    m_kAll.Add(pkEntry);
    m_kOpen.Add(pkEntry);
}

struct PBTriangle
{
    unsigned char GetEdgeFlags(unsigned int auiEdge);
};

struct PBNavMesh
{
    unsigned int GetStamp();
    PBTriangle* GetTriangle(unsigned short ausIndex);
};

struct PBContext
{
    PBNavMesh* m_pLocationNavMesh;
    unsigned short usIndex;
    unsigned short usFlags;
    int m_iEdgeNumber;
};

struct PBContextArray
{
    PBContext* GetAt(int aiIndex);
};

struct PBList
{
    void* pEntries;
    unsigned int uiCapacity;
    unsigned int uiSize;
    unsigned int uiFlags;
    unsigned int uiRevision;

    unsigned int* GetLast();
    unsigned int GetSize();
    void Add(void** appItem);
};

struct PBBuilder
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    BSSimpleArray_UnreachableLocation_1024_PositionCollection* pPositions;
    PBContextArray* m_pContextArray;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3C;
    PBList kStarts;
    PBList kEnds;
    PBList kStartEdges;
    PBList kEndEdges;
    PBList kPaths;

    PathSmoother_Location* NewLocation();
    PathSmoother_PathEdge* NewEdge();
    PathSmoother_Path* NewPath();
    void AddPathFromContext(const NiPoint3* apPosition, int aiIndex);
};

// Creates a location, edge and path from the context at aiIndex, links them, computes the path distance and appends them to the builder's lists.
// @fnv 0x006ee150
// src: XBOX_DEBUG_PDB 0x006ee150
// pdb: PathSmoother::AddLeftVert | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: aLocation, aiEdgeIndex
// pdb locals: pleftVert, pnewEdge, prevTriNormal, pnewPathEdge, link, nextTriNormal
void PBBuilder::AddPathFromContext(const NiPoint3* apPosition, int aiIndex)
{
    PathSmoother_Location* pLocation = NewLocation();
    PBContext* pContext9 = m_pContextArray->GetAt(aiIndex);
    pLocation->stamp = pContext9->m_pLocationNavMesh->GetStamp();
    pLocation->index = pContext9->usIndex;
    reinterpret_cast<NiPoint3&>(pLocation->position) = *reinterpret_cast<const NiPoint3*>(apPosition);

    PathSmoother_PathEdge* pRetrievedObject = NewEdge();
    pRetrievedObject->nodeKey = *kStarts.GetLast();
    pRetrievedObject->location = pLocation;
    pRetrievedObject->stamp = pContext9->m_pLocationNavMesh->GetStamp();
    pRetrievedObject->index = pContext9->usIndex;
    pRetrievedObject->nextIndex = (pContext9->m_iEdgeNumber + 1) % 3;
    pRetrievedObject->active =
        pContext9->m_pLocationNavMesh->GetTriangle(pContext9->usIndex)->GetEdgeFlags(pRetrievedObject->nextIndex);
    pRetrievedObject->state = kStartEdges.GetSize();

    PathSmoother_Path* pPath2 = NewPath();
    pPath2->start = pLocation;
    pPath2->finish = (PathSmoother_Location*)*kEnds.GetLast();
    pPath2->stamp = pContext9->m_pLocationNavMesh->GetStamp();
    pPath2->index = pContext9->usIndex;
    pPath2->formID = pContext9->m_iEdgeNumber;
    pPath2->state = kPaths.GetSize();
    pPath2->startEdge = pRetrievedObject;
    pPath2->finishEdge = (PathSmoother_PathEdge*)*kEndEdges.GetLast();
    pLocation->relatedPaths.AddUninitialized((void**)&pPath2);
    ((PathSmoother_Location*)*kEnds.GetLast())->relatedPaths.AddUninitialized((void**)&pPath2);

    float kStart2[3];
    pPositions->BSSimpleArray_CombatMember_1024_GetAt(aiIndex)->source->GetNormal(reinterpret_cast<NiPoint3*>(kStart2), pPositions->BSSimpleArray_CombatMember_1024_GetAt(aiIndex)->itemIndex);
    float kEnd[3];
    pPositions->BSSimpleArray_CombatMember_1024_GetAt(aiIndex + 1)
        ->source->GetNormal(reinterpret_cast<NiPoint3*>(kEnd), pPositions->BSSimpleArray_CombatMember_1024_GetAt(aiIndex + 1)->itemIndex);
    pPath2->distance = reinterpret_cast<const NiPoint3*>(kStart2)->DotProduct(*reinterpret_cast<const NiPoint3*>(kEnd));

    kStarts.Add((void**)&pLocation);
    kStartEdges.Add((void**)&pRetrievedObject);
    kPaths.Add((void**)&pPath2);
}

struct Vec390
{
    float x, y, z;
    float Dot(const Vec390&) const;
};
struct Info390;
struct Tri390
{
    unsigned char EdgeFlag(int);
};
struct Mesh390
{
    Info390* Info();
    Tri390* Triangle(unsigned short);
    Vec390 Position(unsigned short);
};
struct Parent390
{
    Mesh390* mesh;
    unsigned short triangle;
    int edge;
};
struct Parents390
{
    Parent390& GetAt(int);
};
struct Search390
{
    Parent390* Get(unsigned) const;
};
template <class T> struct List390
{
    int unk00, unk04, unk08, unk0c, unk10;
    T& GetLast();
    unsigned Add(T&);
    unsigned Size();
};
struct Path390;
struct PathList390
{
    int unk00, unk04, unk08;
    unsigned Add(Path390*&);
};
struct Location390
{
    Vec390 position;
    int unk0c, unk10, unk14, unk18, unk1c, unk20;
    Info390* info;
    unsigned short triangle;
    PathList390 paths;
};
struct Link390
{
    Location390* previous;
    Location390* location;
    Info390* info;
    unsigned short triangle;
    int edge;
    unsigned char flag;
    unsigned index;
};
struct Path390
{
    Path390* previous;
    Location390* location;
    int unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28;
    PathList390 paths;
    float dot;
    Info390* info;
    unsigned short triangle;
    int edge;
    unsigned index;
    Path390* prior;
    Link390* link;
};
struct Builder390
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    Search390* search;
    Parents390* parents;
    int unk28, unk2c, unk30, unk34, unk38, unk3c;
    List390<Path390*> paths;
    List390<Location390*> locations;
    List390<Path390*> other;
    List390<Link390*> links;
    List390<Path390*> allPaths;
    Location390* NewLocation();
    Link390* NewLink();
    Path390* NewPath();
    void AddPathFromEdge(const Vec390* position, int index);
};
// Creates a location, link and path from the parent edge at index, computes the dot of the two search positions, and appends them to the builder's lists.
// @fnv 0x006ee390
// src: XBOX_DEBUG_PDB 0x006ee390
// pdb: PathSmoother::AddRightVert | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: aLocation, aiEdgeIndex
// pdb locals: prightVert, pnewEdge, prevTriNormal, pnewPathEdge, link, nextTriNormal
void Builder390::AddPathFromEdge(const Vec390* position, int index)
{
    Location390* location5 = NewLocation();
    Parent390* parent = &parents->GetAt(index);
    location5->info = parent->mesh->Info();
    location5->triangle = parent->triangle;
    location5->position = *position;
    Link390* link = NewLink();
    link->previous = locations.GetLast();
    link->location = location5;
    link->info = parent->mesh->Info();
    link->triangle = parent->triangle;
    link->edge = (parent->edge + 2) % 3;
    link->flag = parent->mesh->Triangle(parent->triangle)->EdgeFlag(link->edge);
    link->index = links.Size();
    Path390* path8 = NewPath();
    path8->previous = paths.GetLast();
    path8->location = location5;
    path8->info = parent->mesh->Info();
    path8->triangle = parent->triangle;
    path8->edge = parent->edge;
    path8->index = allPaths.Size();
    path8->prior = other.GetLast();
    path8->link = link;
    location5->paths.Add(path8);
    paths.GetLast()->paths.Add(path8);
    Vec390 first2 = search->Get(index)->mesh->Position(search->Get(index)->triangle);
    Vec390 second = search->Get(index + 1)->mesh->Position(search->Get(index + 1)->triangle);
    path8->dot = first2.Dot(second);
    locations.Add(location5);
    links.Add(link);
    allPaths.Add(path8);
}

struct NodeS;
struct EdgeS;
struct ArrE
{
    int unk0, unk4, unk8, unkC, unk10;
    EdgeS*& BSSimpleArray_NiAVObject_1024_GetAt(unsigned int);
    EdgeS*& GetFirstForm();
    EdgeS*& BSSimpleArray_NavMeshInfo_const_1024_View();
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
};
struct ArrN
{
    int unk0, unk4, unk8, unkC, unk10;
    void Insert(unsigned int, NodeS*&);
};
struct NodeS
{
    NiPoint3 origin, position, direction;
    FUN_FNVH_Class info;
    ArrE edges;
};
struct EdgeS
{
    NodeS* first;
    NodeS* second;
    EH info;
    unsigned char flag;
    int unk18, unk1C, unk20, unk24, unk28, unk2C, unk30, unk34;
    float weight;
    EH bound;
    unsigned int index;
    EdgeS* left;
    EdgeS* right;
};
struct HostS
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    ArrN nodesA, nodesB;
    ArrE edgesA, edgesB, edgesC;
    NodeS* CreateVert();
    EdgeS* CreateSize28();
    EdgeS* CreateObject();
    void SetEntry(unsigned int, EdgeS*, bool);
    void AssignRecordIndices(unsigned int, EdgeS*);
    NodeS* SplitEdge(unsigned int aiEdgeIndex, bool abLeft);
};
// Splits the edge at index on the chosen side, creating a new node and two edges and inserting them into the node and edge arrays.
// @fnv 0x006eed30
// src: XBOX_DEBUG_PDB 0x006eed30
// pdb: PathSmoother::SplitBoundsEdge | PathSmoother.obj | debug, call graph, high
// pdb params: aiEdgeIndex, abLeft
// pdb locals: pedge, pnewPathEdge, pedgeList, pnewVert, pstartVert, pboundsEdge, ppathEdge, pendVert
NodeS* HostS::SplitEdge(unsigned int aiEdgeIndex, bool abLeft)
{
    ArrE* arr3 = abLeft ? &edgesA : &edgesB;
    EdgeS* cur3 = arr3->BSSimpleArray_NiAVObject_1024_GetAt(aiEdgeIndex);
    NodeS* first7 = cur3->first;
    NodeS* second6 = cur3->second;
    EdgeS* exist = first7->edges.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() ? second6->edges.GetFirstForm() : first7->edges.BSSimpleArray_NavMeshInfo_const_1024_View();
    NodeS* nn = CreateVert();
    reinterpret_cast<NiPoint3&>(nn->origin) = reinterpret_cast<const NiPoint3&>(first7->origin);
    nn->info.FUN_FNVH(&first7->info);
    if (abLeft)
        nodesA.Insert(aiEdgeIndex + 1, nn);
    else
        nodesB.Insert(aiEdgeIndex + 1, nn);
    EdgeS* e6 = CreateSize28();
    e6->first = first7;
    e6->second = nn;
    e6->info = arr3->BSSimpleArray_NiAVObject_1024_GetAt(aiEdgeIndex)->info;
    e6->flag = arr3->BSSimpleArray_NiAVObject_1024_GetAt(aiEdgeIndex)->flag;
    arr3->BSSimpleArray_NiAVObject_1024_GetAt(aiEdgeIndex)->first = nn;
    SetEntry(aiEdgeIndex, e6, abLeft);
    EdgeS* e9 = CreateObject();
    e9->weight = 1.0f;
    e9->bound = exist->bound;
    if (abLeft)
    {
        e9->first = nn;
        e9->second = exist->second;
        e9->right = exist->right;
        e9->left = e6;
    }
    else
    {
        e9->first = exist->first;
        e9->left = exist->left;
        e9->second = nn;
        e9->right = e6;
    }
    if (first7->edges.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
        AssignRecordIndices(second6->edges.GetFirstForm()->index, e9);
    else
        AssignRecordIndices(first7->edges.BSSimpleArray_NavMeshInfo_const_1024_View()->index + 1, e9);
    return nn;
}

namespace fnv_ComputeShrunkPoint {

struct InfoP059
{
    int unk00, unk04;
    InfoP059(const InfoP059&);
};
struct NodeP059;
struct EdgeP059
{
    NodeP059* first;
    NodeP059* second;
    int unk08, unk0c, unk10;
    bool active;
};
template <class T> struct ArrayP059
{
    int unk00, unk04, unk08, unk0c, unk10;
    T& BSSimpleArray_NiAVObject_1024_GetAt(unsigned int);
    T& NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int);
    unsigned int GetFlags_0044ddc0_2();
};
struct NodeP059 : NiPoint3
{
    NiPoint3 position, direction;
    InfoP059 info;
    ArrayP059<EdgeP059*> edges;
};
struct HostP059
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    ArrayP059<NodeP059*> nodesA, nodesB;
    ArrayP059<EdgeP059*> edgesA, edgesB;
    unsigned int UpdateNodeDirection(unsigned int, float, bool);
    NodeP059* SplitNode(unsigned int, bool, const NiPoint3&, const NiPoint3&);
    bool FindOffsetSightPosition(const NiPoint3&, const NiPoint3&, InfoP059, const NiPoint3&, const NiPoint3&,
                      const NiPoint3&);
};
extern const NiPoint3 ZERO_011f426c;
extern const NiPoint3 xkUp_011a9484;
float atan2_004b5570(float, float);
float tan_0057dd70(float);
// Computes a node's direction from its neighbours' positions and radius, optionally spawning a new node, and returns the next index.
// @fnv 0x006ef0c0
// src: XBOX_DEBUG_PDB 0x006ef0c0
// pdb: PathSmoother::ComputeShrunkPoint | PathSmoother.obj | debug, object-file gap fill, medium
// pdb params: aiCurrentVertIndex, afDistance, abLeftEdge
// pdb locals: edge, normalToLastVec, fdelta, pcurrentVert, pVertList, normalToNextVec, pBoundsEdgeList, NextToCurrentVec, LastToCurrentVec, x, y, fangle, newVertLoc, prevVertNewLoc, bCheckFlippedPoints, delta, center
unsigned int HostP059::UpdateNodeDirection(unsigned int index, float radius, bool side)
{
    ArrayP059<NodeP059*>* l = side ? &nodesA : &nodesB;
    ArrayP059<EdgeP059*>* g = side ? &edgesA : &edgesB;
    NiPoint3 f;
    NiPoint3 b;
    f = *l->BSSimpleArray_NiAVObject_1024_GetAt(index - 1) - *l->BSSimpleArray_NiAVObject_1024_GetAt(index);
    b = *l->BSSimpleArray_NiAVObject_1024_GetAt(index + 1) - *l->BSSimpleArray_NiAVObject_1024_GetAt(index);
    if (f.HasEqualComponents(ZERO_011f426c) && index > 1)
        f = *l->BSSimpleArray_NiAVObject_1024_GetAt(index - 2) - *l->BSSimpleArray_NiAVObject_1024_GetAt(index);
    if (b.HasEqualComponents(ZERO_011f426c) && index < l->GetFlags_0044ddc0_2() - 2)
        b = *l->BSSimpleArray_NiAVObject_1024_GetAt(index + 2) - *l->BSSimpleArray_NiAVObject_1024_GetAt(index);
    f.z = 0.0f;
    b.z = 0.0f;
    f.Unitize_004a0c10();
    b.Unitize_004a0c10();
    NiPoint3 k = b.Cross(xkUp_011a9484);
    NiPoint3 e = f.Cross(xkUp_011a9484);
    float i = f.Dot(k);
    float a = f.Dot(b);
    float h = (3.1415927410125732 - atan2_004b5570(i, a)) * 0.5;
    float d = tan_0057dd70(h) * radius;
    NodeP059* c = l->BSSimpleArray_NiAVObject_1024_GetAt(index);
    NiPoint3 j;
    if (side)
        j = *c->edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0)->second - *c->edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0)->first;
    else
        j = *c->edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0)->first - *c->edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0)->second;
    if (a >= 0.800000011920929 && e.Dot(j) * k.Dot(j) > 0.0)
    {
        NiPoint3 n;
        NiPoint3 m;
        if (side)
        {
            n = (*c - radius * e) - (radius * 1.5) * f;
            m = (*c + radius * k) - (radius * 1.5) * b;
        }
        else
        {
            n = (*c + radius * e) - (radius * 1.5) * f;
            m = (*c - radius * k) - (radius * 1.5) * b;
        }
        SplitNode(index, side, n, m);
        return index + 2;
    }
    else
    {
        if (side)
            c->direction = b * d + k * radius;
        else
            c->direction = b.GetNegatedVector() * d - k * radius;
        bool o = false;
        if (g->BSSimpleArray_NiAVObject_1024_GetAt(index - 1)->active && g->BSSimpleArray_NiAVObject_1024_GetAt(index)->active)
            o = FindOffsetSightPosition(*c, c->position, c->info, c->direction, l->BSSimpleArray_NiAVObject_1024_GetAt(index - 1)->position,
                             *l->BSSimpleArray_NiAVObject_1024_GetAt(index + 1));
        else
        {
            c->position = *c + c->direction;
            o = true;
        }
        if (o && NavMeshMath_Find2DIntersection(&l->BSSimpleArray_NiAVObject_1024_GetAt(index - 1)->position, l->BSSimpleArray_NiAVObject_1024_GetAt(index - 1),
                              &l->BSSimpleArray_NiAVObject_1024_GetAt(index)->position, l->BSSimpleArray_NiAVObject_1024_GetAt(index)))
        {
            NiPoint3 q = l->BSSimpleArray_NiAVObject_1024_GetAt(index)->position - l->BSSimpleArray_NiAVObject_1024_GetAt(index - 1)->position;
            NiPoint3 p = (l->BSSimpleArray_NiAVObject_1024_GetAt(index - 1)->position + l->BSSimpleArray_NiAVObject_1024_GetAt(index)->position) * 0.5f;
            l->BSSimpleArray_NiAVObject_1024_GetAt(index - 1)->position = p + q * 0.01f;
            l->BSSimpleArray_NiAVObject_1024_GetAt(index)->position = p - q * 0.01f;
        }
        return index + 1;
    }
}
}  // namespace fnv_ComputeShrunkPoint

struct PathSmoother_FNV_Vertex
{
    unsigned int unk00, unk04, unk08;
    NiPoint3 position;
};
struct PathSmoother_FNV_Nodes
{
    PathSmoother_FNV_Vertex* first;
    PathSmoother_FNV_Vertex* second;
};
struct ImageSpaceManager_FNV_Temporary
{
    unsigned int handle;
    ImageSpaceManager_FNV_Temporary()
    {
        NavMeshPtr_Class();
    }
    ~ImageSpaceManager_FNV_Temporary()
    {
        NavMeshPtr_Destruct();
    }
    void NavMeshPtr_Class();
    void NavMeshPtr_Destruct();
    void* Modelloader_GetReferencedThis();
};
struct NavMeshInfo_FNV_Serializer
{
    bool GetNavMesh(ImageSpaceManager_FNV_Temporary*);
};
struct PathSmoother_FNV_Entry
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    NavMeshInfo_FNV_Serializer* serializer;
    unsigned short identifier;
    unsigned short unk42;
    void* extra;
    unsigned int unk48;
    PathSmoother_FNV_Nodes* sideA;
    PathSmoother_FNV_Nodes* sideB;
};
struct NavMeshSearchEdge_FNV_Record
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    void NavMeshSearchEdge();
};
struct PathSmoother_FNV_RecordFields
{
    void* handle;
    unsigned short identifier;
    unsigned short unk06;
    void* extra;
};
struct PathSmoother_FNV_Receiver
{
    void BSSimpleArray_ParentSpaceNode_1024_Add(NavMeshSearchEdge_FNV_Record*);
};
struct PathSmoother_FNV
{
    PathSmoother_FNV_Receiver* receiver;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1c;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2c;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
    unsigned int unk40;
    unsigned int unk44;
    unsigned int unk48;
    unsigned int unk4c;
    unsigned int unk50;
    unsigned int unk54;
    unsigned int unk58;
    unsigned int unk5c;
    unsigned int unk60;
    unsigned int unk64;
    unsigned int unk68;
    unsigned int unk6c;
    unsigned int unk70;
    unsigned int unk74;
    unsigned int unk78;
    unsigned int unk7c;
    unsigned int unk80;
    unsigned int unk84;
    unsigned int unk88;
    unsigned int unk8c;
    IndexCollection edges;
    bool PathSmoother_TestBoundsEdgeAgainstOtherBound(PathSmoother_FNV_Nodes*, PathSmoother_FNV_Nodes*, bool);
    bool PathSmoother_CheckBoundsEdges();
};
// Walks the edges collection twice, checking consecutive side nodes and segment intersections, reporting failures to receiver and returning false on any failure.
// @fnv 0x006ef920
// src: XBOX_DEBUG_PDB 0x006ef920
// pdb: PathSmoother::CheckBoundsEdges | PathSmoother.obj | debug, call graph, high
// pdb locals: pprevRightEdge, pprevLeftEdge, i, prightEdge, pleftEdge, badEdge, spmesh
bool PathSmoother_FNV::PathSmoother_CheckBoundsEdges()
{
    PathSmoother_FNV_Nodes* prevA = reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))->sideA;
    PathSmoother_FNV_Nodes* prevB = reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))->sideB;
    for (unsigned int index = 1; index < edges.GetFlags_0044ddc0_2(); ++index)
    {
        PathSmoother_FNV_Nodes* nextA = reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->sideA;
        PathSmoother_FNV_Nodes* nextB = reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->sideB;
        if (nextA == prevA && !PathSmoother_TestBoundsEdgeAgainstOtherBound(nextB, nextA, false))
        {
            if (receiver)
            {
                NavMeshSearchEdge_FNV_Record record;
                record.NavMeshSearchEdge();
                ImageSpaceManager_FNV_Temporary temp;
                if (reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->serializer->GetNavMesh(&temp))
                {

                    reinterpret_cast<PathSmoother_FNV_RecordFields&>(record).handle = temp.Modelloader_GetReferencedThis();
                    reinterpret_cast<PathSmoother_FNV_RecordFields&>(record).identifier =
                        reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->identifier;
                    reinterpret_cast<PathSmoother_FNV_RecordFields&>(record).extra =
                        reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->extra;
                    receiver->BSSimpleArray_ParentSpaceNode_1024_Add(&record);
                }
            }
            return false;
        }
        if (nextB == prevB && !PathSmoother_TestBoundsEdgeAgainstOtherBound(nextA, nextB, true))
        {
            if (receiver)
            {
                NavMeshSearchEdge_FNV_Record record;
                record.NavMeshSearchEdge();
                ImageSpaceManager_FNV_Temporary temp;
                if (reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->serializer->GetNavMesh(&temp))
                {

                    reinterpret_cast<PathSmoother_FNV_RecordFields&>(record).handle = temp.Modelloader_GetReferencedThis();
                    reinterpret_cast<PathSmoother_FNV_RecordFields&>(record).identifier =
                        reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->identifier;
                    reinterpret_cast<PathSmoother_FNV_RecordFields&>(record).extra =
                        reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->extra;
                    receiver->BSSimpleArray_ParentSpaceNode_1024_Add(&record);
                }
            }
            return false;
        }
        prevA = nextA;
        prevB = nextB;
    }
    for (unsigned int index = 0; index < edges.GetFlags_0044ddc0_2(); ++index)
    {
        PathSmoother_FNV_Nodes* nodesA = reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->sideA;
        PathSmoother_FNV_Nodes* nodesB = reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->sideB;
        if (NavMeshMath_Find2DIntersection(&nodesA->first->position, &nodesA->second->position, &nodesB->first->position,
                         &nodesB->second->position))
        {
            if (receiver)
            {
                NavMeshSearchEdge_FNV_Record record;
                record.NavMeshSearchEdge();
                ImageSpaceManager_FNV_Temporary temp;
                if (reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->serializer->GetNavMesh(&temp))
                {

                    reinterpret_cast<PathSmoother_FNV_RecordFields&>(record).handle = temp.Modelloader_GetReferencedThis();
                    reinterpret_cast<PathSmoother_FNV_RecordFields&>(record).identifier =
                        reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->identifier;
                    reinterpret_cast<PathSmoother_FNV_RecordFields&>(record).extra =
                        reinterpret_cast<PathSmoother_FNV_Entry*>(*edges.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index))->extra;
                    receiver->BSSimpleArray_ParentSpaceNode_1024_Add(&record);
                }
            }
            return false;
        }
    }
    return true;
}

struct Mesh;
struct Location
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20, unk24;
    Location(const NiPoint3&, const Mesh*);
    ~Location();
};
// pdb: structure Segment, size 0x18, 2 members
struct Segment
{
    NiPoint3 Start, End; // src: XBOX_RETAIL_PDB End +0xc (old: end); Start +0x0 (old: start)
};
struct Vertex
{
    NiPoint3 origin, position, direction;
    const Mesh* mesh;
};
struct Link
{
    Vertex* first;
    Vertex* second;
    int unk08, unk0c, unk10, unk14;
    unsigned index;
};
bool __cdecl Cross(const NiPoint3*, const NiPoint3*, const NiPoint3*, const NiPoint3*);
bool __cdecl Reach(Location*, const NiPoint3&, int, int);
extern const float scale;
struct Owner
{
    Segment* Allocate(unsigned, bool);
    bool PathSmoother_TestBoundsEdgeAgainstOtherBound(Link* apEdge1, Link* apEdge2, bool abLeft);
};
// @fnv 0x006efd80
// src: XBOX_DEBUG_PDB 0x006efd80
// pdb: PathSmoother::TestBoundsEdgeAgainstOtherBound | PathSmoother.obj | debug, call graph, high
// pdb params: apEdge1, apEdge2, abLeft
// pdb locals: pEdge2EndVert, edgeStart, edgeEnd, delta, pathingLocation, pathingLocation2, pathingLocation1, pnewVert
bool Owner::PathSmoother_TestBoundsEdgeAgainstOtherBound(Link* apEdge1, Link* apEdge2, bool abLeft)
{
    NiPoint3 startTmp = apEdge1->first->position;
    NiPoint3 end3 = apEdge1->second->position;
    Vertex* vertex2 = apEdge2->second;
    if (Cross(&startTmp, &end3, &vertex2->origin, &vertex2->position))
    {
        NiPoint3 delta9 = vertex2->position - vertex2->origin;
        Location centerB(vertex2->position, vertex2->mesh);
        if (Reach(&centerB, vertex2->position + delta9, 0, 0))
        {
            Location first4(vertex2->position + delta9, vertex2->mesh);
            Location second3(vertex2->position + delta9, vertex2->mesh);
            if (Reach(&first4, startTmp, 0, 0) && Reach(&second3, end3, 0, 0))
            {
                Segment* result = Allocate(apEdge1->index, abLeft);
                result->Start = vertex2->position;
                result->End = vertex2->position + delta9 * scale;
                return true;
            }
        }
        return false;
    }
    else
    {
        if (Cross(&startTmp, &end3, &apEdge2->first->position, &apEdge2->second->position))
            return false;
        return true;
    }
}

struct TargetNavInfo
{
    TESWorldSpace* NavMeshInfo_GetWorldSpace();
    TESObjectCELL* GetCell();
};
extern NiPoint3 g_kOBUnitX_011a946c;
bool __cdecl Pathing_CheckLineOfSight(PathingLocation&, PathingLocation&, PathingLocation*, void*);
bool __cdecl CheckLineOfSight(PathingLocation&, PathingLocation&, void*, void*);
struct TargetHost
{
    bool FindOffsetSightPosition(const NiPoint3&, NiPoint3&, TargetNavInfo*, int, const NiPoint3&, PathingLocation&,
                      PathingLocation&);
};
// @fnv 0x006f0050
// src: GUESS 0x006f0050 (confidence: medium)
bool TargetHost::FindOffsetSightPosition(const NiPoint3& start, NiPoint3& output, TargetNavInfo* nav, int unused,
                              const NiPoint3& offset, PathingLocation& first, PathingLocation& second)
{
    PathingLocation endLocation(start + offset * 0.01f + g_kOBUnitX_011a946c, nav->GetCell(), nav->NavMeshInfo_GetWorldSpace());
    PathingLocation startLocation(start - offset + g_kOBUnitX_011a946c, nav->GetCell(), nav->NavMeshInfo_GetWorldSpace());
    PathingLocation hitLocation;
    if (Pathing_CheckLineOfSight(endLocation, startLocation, &hitLocation, 0))
    {
        output = start;
        bool visible = true;
        if (!CheckLineOfSight(startLocation, first, 0, 0))
            visible = false;
        else if (!CheckLineOfSight(startLocation, second, 0, 0))
            visible = false;
        if (!visible)
        {
            output = start + offset;
            return true;
        }
    }
    else
    {
        output = hitLocation.GetLocation_005c3420<NiPoint3>() + offset;
        return true;
    }
    return false;
}

struct HeightVec
{
    float x, y, z;
    HeightVec operator-(const HeightVec&) const;
    float NiPoint3_XYLength() const;
};
struct HeightTriangle
{
    bool NavMeshTriangle_IsWater();
};
struct HeightMesh
{
    HeightTriangle* NavMesh_GetTriangle(unsigned short);
};
struct HeightPtr
{
    HeightMesh* ptr;
    HeightPtr();
    ~HeightPtr();
    operator HeightMesh*() const;
};
struct HeightInfo
{
    bool Resolve(HeightPtr&);
};
struct HeightEntry
{
    int unk00, unk04, unk08, unk0c, unk10;
    HeightVec position;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38;
    HeightInfo* info;
    unsigned short triangle;
    unsigned short unk42;
    int unk44, unk48, unk4c, unk50;
    int boundary;
};
struct HeightArray
{
    unsigned GetSize();
    HeightEntry*& GetAt(unsigned);
};
struct HeightFlags
{
    int unk00, unk04, unk08, unk0c, unk10;
    HeightFlags(unsigned);
    ~HeightFlags();
    unsigned GetSize();
    bool& GetAt(unsigned);
    unsigned Find(const bool&, unsigned, bool(__cdecl*)(const unsigned char*, const unsigned char*));
};
bool __cdecl AreBytesEqual(const unsigned char*, const unsigned char*);
struct HeightPath
{
    int unk00, unk04;
    HeightVec start, end;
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
    HeightArray points;
    void FlattenPathPoints();
};
// @fnv 0x006f0d20
// pdb: PathSmoother::HandleWaterTriangles | PathSmoother.obj | debug, object-file run extension, low
// pdb locals: ifirstWaterTri, waterTris, i, spmesh, fdeltaZ, firstLoc, lastLoc, pfirstEdge, plastEdge, ilastWaterTri, fdeltaXY, fthisEdgeDeltaXY
void HeightPath::FlattenPathPoints()
{
    HeightFlags flags9(points.GetSize());
    for (unsigned index4 = 0; index4 < points.GetSize(); ++index4)
    {
        HeightPtr mesh6;
        if (points.GetAt(index4)->info->Resolve(mesh6))
            flags9.GetAt(index4) = ((HeightMesh*)mesh6)->NavMesh_GetTriangle(points.GetAt(index4)->triangle)->NavMeshTriangle_IsWater();
        points.GetAt(index4)->boundary = 0;
    }
    unsigned firstB = flags9.Find(true, 0, AreBytesEqual);
    while (firstB != -1)
    {
        unsigned last5 = flags9.Find(false, firstB + 1, AreBytesEqual);
        if (last5 == -1)
            last5 = flags9.GetSize() - 1;
        else
            --last5;
        HeightEntry* beforeB = firstB == 0 ? 0 : points.GetAt(firstB - 1);
        HeightEntry* after5 = last5 == flags9.GetSize() - 1 ? 0 : points.GetAt(last5 + 1);
        if (beforeB)
            beforeB->boundary = 1;
        if (after5)
            after5->boundary = 2;
        HeightVec fromB = beforeB ? beforeB->position : start;
        HeightVec _to = after5 ? after5->position : end;
        float delta5 = _to.z - fromB.z;
        float lengthVal = (_to - fromB).NiPoint3_XYLength();
        for (unsigned cursorA = firstB; cursorA <= last5; ++cursorA)
        {
            float distance4 = (points.GetAt(cursorA)->position - fromB).NiPoint3_XYLength();
            points.GetAt(cursorA)->position.z = fromB.z + delta5 * distance4 / lengthVal;
        }
        if (last5 != flags9.GetSize() - 1)
        {
            firstB = flags9.Find(true, last5 + 1, AreBytesEqual);
        }
        else
            firstB = -1;
    }
}

struct PSPoint3
{
    float x;
    float y;
    float z;
};

struct PSNavMeshInfo;

struct PSNavMesh
{
    PSNavMeshInfo* GetNavMeshInfo();
};

struct PSRequest
{
    PSNavMesh*& GetStartNavMesh();
    PSNavMesh*& GetEndNavMesh();
};

struct PSLocation
{
    int unk00[10];

    PSLocation(const PSPoint3& aLocation, const PSNavMeshInfo* apNavMeshInfo);
    ~PSLocation();
};

struct PSLocationArray
{
    unsigned int Add(const PSLocation& arLocation);
};

struct PSNode
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    PSPoint3 kPosition;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    float m_fPathingCostCur;
    PSNavMeshInfo* m_pNavigationMesh;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    void* pPathNodeDoor;
};

struct PSNodeArray
{
    int GetSize();
    PSNode*& GetAt(unsigned int auiIndex);
};

struct PSSolution
{
    int unk00;
    int unk04;
    PSPoint3 kStart;
    PSPoint3 kEnd;
    PSRequest* pRequest;
    int unk24[27];
    PSNodeArray kNodes;
    int unk94[4];
    PSLocationArray kLocations;

    bool IsStraightPath(int aiFirst, int aiLast, PSPoint3& arFrom, PSPoint3& arTo);
    void BuildLocations();
};

// @fnv 0x006f10d0
// pdb: PathSmoother::BuildStraightenedPath | PathSmoother.obj | debug, object-file run extension, low
// pdb locals: ftotalNormalDelta, icurrentEdge, inextEdge, startLoc, bAddNode, pnextEdge, testStartPoint, testEndPoint, loc, goalLoc
void PSSolution::BuildLocations()
{
    {
        PSLocation kStartLocation(kStart, pRequest->GetStartNavMesh()->GetNavMeshInfo());
        kLocations.Add(kStartLocation);
    }

    int iPreviousNodeIndex = -1;
    int i = 1;
    float fAccum = 0.0f;
    while (i < kNodes.GetSize() + 1)
    {
        if (i != kNodes.GetSize())
            fAccum += 1.0f - kNodes.GetAt(i - 1)->m_fPathingCostCur;

        bool bAdd = false;
        if (fAccum > (double)0.2f)
        {
            bAdd = true;
        }
        else
        {
            PSNode* pNode = (i == kNodes.GetSize()) ? 0 : kNodes.GetAt(i);
            if (pNode && pNode->pPathNodeDoor)
            {
                bAdd = true;
            }
            else
            {
                PSPoint3 kFrom = (iPreviousNodeIndex == -1) ? kStart : kNodes.GetAt(iPreviousNodeIndex)->kPosition;
                PSPoint3 kTo = (i == kNodes.GetSize()) ? kEnd : kNodes.GetAt(i)->kPosition;
                if (!IsStraightPath(iPreviousNodeIndex + 1, i - 1, kFrom, kTo))
                    bAdd = true;
            }
        }

        if (bAdd)
        {
            PSLocation kTargetPoint(kNodes.GetAt(i - 1)->kPosition, kNodes.GetAt(i - 1)->m_pNavigationMesh);
            kLocations.Add(kTargetPoint);
            fAccum = 0.0f;
            iPreviousNodeIndex = i - 1;
        }
        i++;
    }

    {
        PSLocation kEndLocation(kEnd, pRequest->GetEndNavMesh()->GetNavMeshInfo());
        kLocations.Add(kEndLocation);
    }
}

struct AvoidObject
{
    float x, y, z, radius;
    void* object;
    int unk14, unk18, unk1c, unk20;
    const NiPoint3* GetItem_Class_006815c0();
    float GetRadius();
};
struct AvoidObjects
{
    unsigned int GetFlags_0044ddc0_2();
    const AvoidObject& BSSimpleArray_PathingAvoidNode_1024_GetAt(unsigned int);
};
struct AvoidOwner
{
    AvoidObjects* GetString();
};
// NiBound.h does not declare the pathing containment operation.
// This extension adds only that operation and uses the shared bound layout.
struct PathingBound : NiBound
{
    PathingBound();
    bool ContainsPoint(const NiPoint3&);
};
struct ConstructAvoidNodeScrapArray_Class
{
    void* table;
    PathingBound* data;
    unsigned int size, capacity;
    void* allocator;
    ConstructAvoidNodeScrapArray_Class();
    ~ConstructAvoidNodeScrapArray_Class();
    unsigned int GetFlags_0044ddc0_2();
    PathingBound* GetElementAddress16(unsigned int);
    void AppendElement(const PathingBound&);
};

struct AvoidPoints
{
    unsigned int GetFlags_0044ddc0_2();
    PathingLocation* GetAt_00691750(unsigned int);
    void RemoveRange(unsigned int, unsigned int, int);
    void InsertPathingLocation(unsigned int, const PathingLocation&);
};
struct AvoidPath
{
    void* table;
    AvoidOwner* owner;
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
    AvoidPoints points;
    bool PathSmoother_IsSegmentValid(const NiPoint3&, const NiPoint3&);
    void ClipPathAgainstObstacles();
};
bool NavMeshMath_SegmentCircleIntersection(const NiPoint3&, const NiPoint3&, const NiPoint3&, float);
bool ComputeCircleTangents(const NiPoint3&, float, const NiPoint3&, NiPoint3*, NiPoint3*);
// Builds obstacle spheres from the owner's avoid objects and inserts detour points into the path where segments intersect them.
// @fnv 0x006f1440
// pdb: PathSmoother::HandleAvoidNodes | PathSmoother.obj | debug, object-file run extension, low
// pdb locals: pnodes, nodes, i, curNode, baddNode, newNode, j, ii, btangentInNavmesh, tangents, otherTangents, bgoodTangents, binsertNodes, botherTangentInNavmesh, iotherTangentIndex, ithisTangentIndex, ftangent2sqrDelta, ftangent1sqrDelta, howMany
void AvoidPath::ClipPathAgainstObstacles()
{
    AvoidObjects* objects = owner->GetString();
    if (objects)
    {
        ConstructAvoidNodeScrapArray_Class obstacles;
        for (unsigned int i = 0; i < objects->GetFlags_0044ddc0_2(); ++i)
        {
            AvoidObject object = objects->BSSimpleArray_PathingAvoidNode_1024_GetAt(i);
            bool include = true;
            if (include)
            {
                PathingBound sphere;
                reinterpret_cast<NiPoint3&>(sphere.m_kCenter) = reinterpret_cast<const NiPoint3&>(*object.GetItem_Class_006815c0());
                sphere.m_fRadius = object.GetRadius();
                obstacles.AppendElement(sphere);
            }
        }
        for (unsigned int i = 0; i < obstacles.GetFlags_0044ddc0_2(); ++i)
        {
            for (unsigned int j = 0; j < points.GetFlags_0044ddc0_2() - 1; ++j)
            {
                if (!NavMeshMath_SegmentCircleIntersection(static_cast<const PathingLocation*>(points.GetAt_00691750(j))->GetLocation_005c3420(), static_cast<const PathingLocation*>(points.GetAt_00691750(j + 1))->GetLocation_005c3420(),
                                  obstacles.GetElementAddress16(i)->m_kCenter, obstacles.GetElementAddress16(i)->m_fRadius))
                    continue;
                NiPoint3 entry29[2];
                if (!ComputeCircleTangents(obstacles.GetElementAddress16(i)->m_kCenter, obstacles.GetElementAddress16(i)->m_fRadius,
                                           static_cast<const PathingLocation*>(points.GetAt_00691750(j))->GetLocation_005c3420(), &entry29[0], &entry29[1]))
                    reinterpret_cast<NiPoint3&>(entry29[0]) = reinterpret_cast<NiPoint3&>(entry29[1]) = reinterpret_cast<const NiPoint3&>(static_cast<const NiPoint3&>(static_cast<const PathingLocation*>(points.GetAt_00691750(j))->GetLocation_005c3420()));
                bool entryValid2[2];
                entryValid2[0] = PathSmoother_IsSegmentValid(static_cast<const PathingLocation*>(points.GetAt_00691750(j))->GetLocation_005c3420(), entry29[0]);
                entryValid2[1] = PathSmoother_IsSegmentValid(static_cast<const PathingLocation*>(points.GetAt_00691750(j))->GetLocation_005c3420(), entry29[1]);
                unsigned int end14 = j + 1;
                while (end14 < points.GetFlags_0044ddc0_2())
                {
                    if (!obstacles.GetElementAddress16(i)->ContainsPoint(static_cast<const PathingLocation*>(points.GetAt_00691750(end14))->GetLocation_005c3420()))
                        break;
                    ++end14;
                }
                if (end14 < points.GetFlags_0044ddc0_2())
                {
                    NiPoint3 exit[2];
                    if (ComputeCircleTangents(obstacles.GetElementAddress16(i)->m_kCenter, obstacles.GetElementAddress16(i)->m_fRadius,
                                              static_cast<const PathingLocation*>(points.GetAt_00691750(end14))->GetLocation_005c3420(), &exit[0], &exit[1]))
                    {
                        bool exitValid21[2];
                        exitValid21[0] = PathSmoother_IsSegmentValid(static_cast<const PathingLocation*>(points.GetAt_00691750(end14))->GetLocation_005c3420(), exit[0]);
                        exitValid21[1] = PathSmoother_IsSegmentValid(static_cast<const PathingLocation*>(points.GetAt_00691750(end14))->GetLocation_005c3420(), exit[1]);
                        bool available2[2];
                        available2[0] = entryValid2[0] && exitValid21[1];
                        available2[1] = entryValid2[1] && exitValid21[0];
                        bool found12 = false;
                        int from8 = 0, to12 = 1;
                        if (available2[0] && !available2[1])
                        {
                            from8 = 0;
                            to12 = 1;
                            found12 = true;
                        }
                        else if (available2[1] && !available2[0])
                        {
                            from8 = 1;
                            to12 = 0;
                            found12 = true;
                        }
                        else if (available2[0] && available2[1])
                        {
                            float first = entry29[0].SubtractIntoVector(exit[1]).BSMultiBound_QShape();
                            float second = entry29[1].SubtractIntoVector(exit[0]).BSMultiBound_QShape();
                            if (first < second)
                            {
                                from8 = 0;
                                to12 = 1;
                            }
                            else
                            {
                                from8 = 1;
                                to12 = 0;
                            }
                            found12 = true;
                        }
                        if (found12)
                        {
                            if (end14 > j + 1)
                            {
                                unsigned int count = end14 - j - 1;
                                points.RemoveRange(j + 1, count, 0);
                            }
                            points.InsertPathingLocation(j + 1, PathingLocation(entry29[from8], *points.GetAt_00691750(j)));
                            points.InsertPathingLocation(j + 2, PathingLocation(exit[to12], *points.GetAt_00691750(j)));
                            break;
                        }
                        else
                            j = end14 - 1;
                    }
                }
            }
        }
    }
}

// Whether a point lies strictly inside the sphere.

// Returns whether the squared distance from the point to m_kCenter is less than the squared radius.
// @fnv 0x006f1bc0
// pdb: PathSmoother::AvoidNode::IsPointInNode | PathSmoother.obj | debug, object-file run extension, low
// pdb params: aPoint
bool PathingBound::ContainsPoint(const NiPoint3& akPoint)
{
    return ((const NiPoint3&)(akPoint - m_kCenter)).SqrLength() < m_fRadius * m_fRadius;
}

struct PathPoint3
{
    float x;
    float y;
    float z;
};
struct PathSegment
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
    PathSegment(const PathPoint3& aLocation, int apNavMeshInfo);
    ~PathSegment();
};
struct PathCell
{
    int GetNavMeshInfo_0068efb0();
};
struct PathCellSource
{
    PathCell*& GetFirstElement();
    PathCell*& GetLastElement();
};
struct PathSegmentArray
{
    unsigned int GetFlags_0044ddc0_2();
    PathSegment& GetAt_00691750(unsigned int uiIndex);
};

struct AppendSegments_Path
{
    int unk00;
    int unk04;
    PathPoint3 kStart;
    PathPoint3 kEnd;
    PathCellSource* pCells;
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
    PathSegmentArray kSegments;

    void PathSmoother_AddPathingNode_0(const PathSegment& kSegment);
    void AppendSegments(bool abIncludeStart, bool abIncludeEnd);
};

// Appends a segment for the start point, every interior segment, and the end point to the path, depending on the two flags.
// @fnv 0x006f1c10
void AppendSegments_Path::AppendSegments(bool abIncludeStart, bool abIncludeEnd)
{
    if (abIncludeStart)
    {
        PathSegment kFirst(kStart, pCells->GetFirstElement()->GetNavMeshInfo_0068efb0());
        PathSmoother_AddPathingNode_0(kFirst);
    }
    for (unsigned int i = 1; i < kSegments.GetFlags_0044ddc0_2() - 1; i++)
        PathSmoother_AddPathingNode_0(kSegments.GetAt_00691750(i));
    if (abIncludeEnd)
    {
        PathSegment kLast(kEnd, pCells->GetLastElement()->GetNavMeshInfo_0068efb0());
        PathSmoother_AddPathingNode_0(kLast);
    }
}

// Whether the segment a-b crosses none of the area's border edges (both edge lists).

struct F1ED0Vertex
{
    int unk00;
    int unk04;
    int unk08;
    NiPoint3 m_kPos;
};

struct F1ED0Edge
{
    F1ED0Vertex* m_pkStart;
    F1ED0Vertex* m_pkEnd;
};

class F1ED0EdgeArray
{
  public:
    unsigned int GetSize();
    F1ED0Edge*& GetAt(unsigned int uiIndex) const;
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
};

bool __cdecl F1ED0SegmentsIntersect(const NiPoint3& kA0, const NiPoint3& kA1, const NiPoint3& kB0,
                                    const NiPoint3& kB1);

class F1ED0Area
{
  public:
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
    int unk50;
    int unk54;
    int unk58;
    int unk5C;
    int unk60;
    int unk64;
    F1ED0EdgeArray m_kOuterEdges;
    F1ED0EdgeArray m_kInnerEdges;

    bool PathSmoother_StraightLineTest(const NiPoint3& aStart, const NiPoint3& aEnd);
};

// Returns false if the segment from kStart to kEnd intersects any outer or inner edge; otherwise returns true.
// @fnv 0x006f1ed0
// src: XBOX_RETAIL_PDB 0x006f1ed0
// pdb: PathSmoother::StraightLineTest | PathSmoother.obj | retail, object-file run extension, high
// pdb params: aStart, aEnd
// pdb locals: i
bool F1ED0Area::PathSmoother_StraightLineTest(const NiPoint3& aStart, const NiPoint3& aEnd)
{
    for (unsigned int i = 0; i < m_kOuterEdges.GetSize(); i++)
    {
        if (F1ED0SegmentsIntersect(aStart, aEnd, m_kOuterEdges.GetAt(i)->m_pkStart->m_kPos,
                                   m_kOuterEdges.GetAt(i)->m_pkEnd->m_kPos))
            return false;
    }
    for (unsigned int j = 0; j < m_kInnerEdges.GetSize(); j++)
    {
        if (F1ED0SegmentsIntersect(aStart, aEnd, m_kInnerEdges.GetAt(j)->m_pkStart->m_kPos,
                                   m_kInnerEdges.GetAt(j)->m_pkEnd->m_kPos))
            return false;
    }
    return true;
}

extern float kFloat_180;
struct PtObj1fc0
{
    int u0;
    int u4;
    int u8;
    NiPoint3 pt;
};
struct Elem1fc0
{
    PtObj1fc0* first;
    PtObj1fc0* second;
};
struct Arr1fc0
{
    int u0;
    int u4;
    int u8;
    int uc;
    int u10;
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    Elem1fc0** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int);
    unsigned int GetFlags_0044ddc0_2();
    Elem1fc0** BSSimpleArray_NavMeshInfo_const_1024_View();
};
bool __cdecl NavMeshMath_IsPointInsideTriangle(const NiPoint3&, const NiPoint3&, const NiPoint3&, const NiPoint3&, float&, float, float);
struct Host1fc0
{
    int m00;
    int m04;
    NiPoint3 pt08;
    NiPoint3 pt14;
    int m20, m24, m28, m2c, m30, m34, m38, m3c;
    int m40, m44, m48, m4c, m50, m54, m58, m5c;
    int m60, m64, m68, m6c, m70, m74, m78, m7c;
    int m80, m84, m88, m8c;
    Arr1fc0 arr90;
    bool __thiscall PathSmoother_PointInShrunkPath(int);
};
// @fnv 0x006f1fc0
// src: XBOX_RETAIL_PDB 0x006f1fc0
// pdb: PathSmoother::PointInShrunkPath | PathSmoother.obj | retail, upstream name already matches, high
// pdb params: aPoint
// pdb locals: fdontCare, i
bool __thiscall Host1fc0::PathSmoother_PointInShrunkPath(int aPoint)
{
    float f6;
    int i;
    if (arr90.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
        return true;
    if (NavMeshMath_IsPointInsideTriangle(pt08, (*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))->second->pt, (*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(0))->first->pt,
                     *(const NiPoint3*)aPoint, f6, kFloat_180, kFloat_180))
        return true;
    for (i = 0; i < arr90.GetFlags_0044ddc0_2() - 1; i++)
    {
        if ((*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->first == (*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i + 1))->first)
        {
            if (NavMeshMath_IsPointInsideTriangle((*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->first->pt, (*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->second->pt,
                             (*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i + 1))->second->pt, *(const NiPoint3*)aPoint, f6, kFloat_180,
                             kFloat_180))
                return true;
        }
        else if ((*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->second == (*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i + 1))->second)
        {
            if (NavMeshMath_IsPointInsideTriangle((*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->first->pt, (*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i))->second->pt,
                             (*arr90.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i + 1))->first->pt, *(const NiPoint3*)aPoint, f6, kFloat_180,
                             kFloat_180))
                return true;
        }
    }
    if (NavMeshMath_IsPointInsideTriangle(pt14, (*arr90.BSSimpleArray_NavMeshInfo_const_1024_View())->first->pt, (*arr90.BSSimpleArray_NavMeshInfo_const_1024_View())->second->pt,
                     *(const NiPoint3*)aPoint, f6, kFloat_180, kFloat_180))
        return true;
    return false;
}

class Base6F2
{
  public:
    Base6F2();
    virtual ~Base6F2();

    int unk04;
    int unk08;
    int unk0C;
    ScrapHeapBuffer* m_pkHeap;

    void Initialize(unsigned int uiA, unsigned int uiB);
};

class ConstructArrayOnScrapHeap_Class : public Base6F2
{
  public:
    ConstructArrayOnScrapHeap_Class(unsigned int uiA, unsigned int uiB, ScrapHeapBuffer* pkHeap);
    virtual ~ConstructArrayOnScrapHeap_Class();
};

// Stores the given allocator, or the general allocator when none is given, then calls Initialize with the two values.
// @fnv 0x006f2630
// src: GUESS 0x006f2630 (confidence: medium)
ConstructArrayOnScrapHeap_Class::ConstructArrayOnScrapHeap_Class(unsigned int uiA, unsigned int uiB, ScrapHeapBuffer* pkHeap)
{
    m_pkHeap = pkHeap ? pkHeap : MemoryManager::Instance().GetGeneralAllocator();
    Initialize(uiA, uiB);
}

namespace fnv_BSScrapArray_PathingLocation_1024 {
struct BSSimpleArray_PathingLocation_1024
{
    BSSimpleArray_PathingLocation_1024();
    virtual void unk00();
    ~BSSimpleArray_PathingLocation_1024();
    void BSSimpleArray_PathingLocation_1024__InitialSetup(int aiReserveSize, int aiInitialSize);
};

struct BSScrapArray_PathingLocation_1024 : BSSimpleArray_PathingLocation_1024
{
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    BSScrapArray_PathingLocation_1024();
    virtual void unk00();
};

// Stores the general allocator in unk10 and calls ResizeAndConstruct with 0, 0.
// @fnv 0x006f2b30
// src: XBOX_DEBUG_PDB 0x006f2b30
// pdb: BSScrapArray<PathingLocation,1024>::BSScrapArray<PathingLocation,1024> | PathSmoother.obj | debug, call graph, high
BSScrapArray_PathingLocation_1024::BSScrapArray_PathingLocation_1024()
{
    unk10 = reinterpret_cast<int>(MemoryManager::Instance().GetGeneralAllocator());
    BSSimpleArray_PathingLocation_1024__InitialSetup(0, 0);
}
}  // namespace fnv_BSScrapArray_PathingLocation_1024

inline void* __cdecl operator new(unsigned int, void* pvWhere)
{
    return pvWhere;
}
inline void __cdecl operator delete(void*, void*)
{}

class C6F3280Allocator
{
  public:
    void ConstructBounds(NiBound* pkElements, unsigned int ItemUpdateArray);
};

// @fnv 0x006f3280
// pdb: BSSimpleArray<PathSmoother::AvoidNode,1024>::_ConstructItems | PathSmoother.obj | debug, call graph (shared callers), low
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void C6F3280Allocator::ConstructBounds(NiBound* pkElements, unsigned int ItemUpdateArray)
{
    for (unsigned int i = 0; i < ItemUpdateArray; i++)
        new (&pkElements[i]) NiBound;
}

struct SearchNode
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c, unk20;
    SearchNode* parent;
    float Heuristic();
};
struct Neighbours
{
    int unk00, unk04, unk08, unk0c, unk10;
    Neighbours();
    ~Neighbours();
    void Clear(bool);
    unsigned int Count();
    SearchNode*& At(unsigned int);
};
struct OpenNodes
{
    SearchNode* Pop();
    void Remove(SearchNode*);
    void Add(SearchNode*);
};
void __cdecl Yield(unsigned long);
struct Search
{
    virtual void Unused();
    virtual void Expand(SearchNode*, Neighbours*);
    virtual bool IsGoal(SearchNode*);
    int unk0004, unk0008, unk000c, unk0010, unk0014, unk0018, unk001c, unk0020, unk0024, unk0028, unk002c, unk0030,
        unk0034, unk0038, unk003c, unk0040, unk0044, unk0048, unk004c, unk0050, unk0054, unk0058, unk005c, unk0060,
        unk0064, unk0068, unk006c, unk0070, unk0074, unk0078, unk007c, unk0080, unk0084, unk0088, unk008c, unk0090,
        unk0094, unk0098, unk009c, unk00a0, unk00a4, unk00a8, unk00ac, unk00b0, unk00b4, unk00b8, unk00bc, unk00c0,
        unk00c4, unk00c8, unk00cc, unk00d0, unk00d4, unk00d8, unk00dc, unk00e0, unk00e4, unk00e8, unk00ec, unk00f0,
        unk00f4, unk00f8, unk00fc, unk0100, unk0104, unk0108, unk010c, unk0110, unk0114, unk0118, unk011c, unk0120,
        unk0124, unk0128, unk012c, unk0130, unk0134, unk0138, unk013c, unk0140, unk0144, unk0148, unk014c, unk0150,
        unk0154, unk0158, unk015c, unk0160, unk0164, unk0168, unk016c, unk0170, unk0174, unk0178, unk017c, unk0180,
        unk0184, unk0188, unk018c, unk0190, unk0194, unk0198, unk019c, unk01a0, unk01a4, unk01a8, unk01ac, unk01b0,
        unk01b4, unk01b8, unk01bc, unk01c0, unk01c4, unk01c8, unk01cc, unk01d0, unk01d4, unk01d8, unk01dc, unk01e0,
        unk01e4, unk01e8, unk01ec, unk01f0, unk01f4, unk01f8, unk01fc, unk0200, unk0204, unk0208, unk020c, unk0210,
        unk0214, unk0218, unk021c, unk0220, unk0224, unk0228, unk022c, unk0230, unk0234, unk0238, unk023c, unk0240,
        unk0244, unk0248, unk024c, unk0250, unk0254, unk0258, unk025c, unk0260, unk0264, unk0268, unk026c, unk0270,
        unk0274, unk0278, unk027c, unk0280, unk0284, unk0288, unk028c, unk0290, unk0294, unk0298, unk029c, unk02a0,
        unk02a4, unk02a8, unk02ac, unk02b0, unk02b4, unk02b8, unk02bc, unk02c0, unk02c4, unk02c8, unk02cc, unk02d0,
        unk02d4, unk02d8, unk02dc, unk02e0, unk02e4, unk02e8, unk02ec, unk02f0, unk02f4, unk02f8, unk02fc, unk0300,
        unk0304, unk0308, unk030c, unk0310, unk0314, unk0318, unk031c, unk0320, unk0324, unk0328, unk032c, unk0330,
        unk0334, unk0338, unk033c, unk0340, unk0344, unk0348, unk034c, unk0350, unk0354, unk0358, unk035c, unk0360,
        unk0364, unk0368, unk036c, unk0370, unk0374, unk0378, unk037c, unk0380, unk0384, unk0388, unk038c, unk0390,
        unk0394, unk0398, unk039c, unk03a0, unk03a4, unk03a8, unk03ac, unk03b0, unk03b4, unk03b8, unk03bc, unk03c0,
        unk03c4, unk03c8, unk03cc, unk03d0, unk03d4, unk03d8, unk03dc, unk03e0, unk03e4, unk03e8, unk03ec, unk03f0,
        unk03f4, unk03f8, unk03fc, unk0400, unk0404, unk0408, unk040c, unk0410, unk0414, unk0418, unk041c, unk0420,
        unk0424, unk0428, unk042c, unk0430, unk0434, unk0438, unk043c, unk0440, unk0444, unk0448, unk044c, unk0450,
        unk0454, unk0458, unk045c, unk0460, unk0464, unk0468, unk046c, unk0470, unk0474, unk0478, unk047c, unk0480,
        unk0484, unk0488, unk048c, unk0490, unk0494, unk0498, unk049c, unk04a0, unk04a4, unk04a8, unk04ac, unk04b0,
        unk04b4, unk04b8, unk04bc, unk04c0, unk04c4, unk04c8, unk04cc, unk04d0, unk04d4, unk04d8, unk04dc, unk04e0,
        unk04e4, unk04e8, unk04ec, unk04f0, unk04f4, unk04f8, unk04fc, unk0500, unk0504, unk0508, unk050c, unk0510,
        unk0514, unk0518, unk051c, unk0520, unk0524, unk0528, unk052c, unk0530, unk0534, unk0538, unk053c, unk0540,
        unk0544, unk0548, unk054c, unk0550, unk0554, unk0558, unk055c, unk0560, unk0564, unk0568, unk056c, unk0570,
        unk0574, unk0578, unk057c, unk0580, unk0584, unk0588, unk058c, unk0590, unk0594, unk0598, unk059c, unk05a0,
        unk05a4, unk05a8, unk05ac, unk05b0, unk05b4, unk05b8, unk05bc, unk05c0, unk05c4, unk05c8, unk05cc, unk05d0,
        unk05d4, unk05d8, unk05dc, unk05e0, unk05e4, unk05e8, unk05ec, unk05f0, unk05f4, unk05f8, unk05fc, unk0600,
        unk0604, unk0608, unk060c, unk0610, unk0614, unk0618, unk061c, unk0620, unk0624, unk0628, unk062c, unk0630,
        unk0634, unk0638, unk063c, unk0640, unk0644, unk0648, unk064c, unk0650, unk0654, unk0658, unk065c, unk0660,
        unk0664, unk0668, unk066c, unk0670, unk0674, unk0678, unk067c, unk0680, unk0684, unk0688, unk068c, unk0690,
        unk0694, unk0698, unk069c, unk06a0, unk06a4, unk06a8, unk06ac, unk06b0, unk06b4, unk06b8, unk06bc, unk06c0,
        unk06c4, unk06c8, unk06cc, unk06d0, unk06d4, unk06d8, unk06dc, unk06e0, unk06e4, unk06e8, unk06ec, unk06f0,
        unk06f4, unk06f8, unk06fc, unk0700, unk0704, unk0708, unk070c, unk0710, unk0714, unk0718, unk071c, unk0720,
        unk0724, unk0728, unk072c, unk0730, unk0734, unk0738, unk073c, unk0740, unk0744, unk0748, unk074c, unk0750,
        unk0754, unk0758, unk075c, unk0760, unk0764, unk0768, unk076c, unk0770, unk0774, unk0778, unk077c, unk0780,
        unk0784, unk0788, unk078c, unk0790, unk0794, unk0798, unk079c, unk07a0, unk07a4, unk07a8, unk07ac, unk07b0,
        unk07b4, unk07b8, unk07bc, unk07c0, unk07c4, unk07c8, unk07cc, unk07d0, unk07d4, unk07d8, unk07dc, unk07e0,
        unk07e4, unk07e8, unk07ec, unk07f0, unk07f4, unk07f8, unk07fc, unk0800, unk0804, unk0808, unk080c, unk0810,
        unk0814, unk0818, unk081c, unk0820, unk0824, unk0828, unk082c, unk0830, unk0834, unk0838, unk083c, unk0840,
        unk0844, unk0848, unk084c, unk0850, unk0854, unk0858, unk085c, unk0860, unk0864, unk0868, unk086c, unk0870,
        unk0874, unk0878, unk087c, unk0880, unk0884, unk0888, unk088c, unk0890, unk0894, unk0898, unk089c, unk08a0,
        unk08a4, unk08a8, unk08ac, unk08b0, unk08b4, unk08b8, unk08bc, unk08c0, unk08c4, unk08c8, unk08cc, unk08d0,
        unk08d4, unk08d8, unk08dc, unk08e0, unk08e4, unk08e8, unk08ec, unk08f0, unk08f4, unk08f8, unk08fc, unk0900,
        unk0904, unk0908, unk090c, unk0910, unk0914, unk0918, unk091c, unk0920, unk0924, unk0928, unk092c, unk0930,
        unk0934, unk0938, unk093c, unk0940, unk0944, unk0948, unk094c, unk0950, unk0954, unk0958, unk095c, unk0960,
        unk0964, unk0968, unk096c, unk0970, unk0974, unk0978, unk097c, unk0980, unk0984, unk0988, unk098c, unk0990,
        unk0994, unk0998, unk099c, unk09a0, unk09a4, unk09a8, unk09ac, unk09b0, unk09b4, unk09b8, unk09bc, unk09c0,
        unk09c4, unk09c8, unk09cc, unk09d0, unk09d4, unk09d8, unk09dc, unk09e0, unk09e4, unk09e8, unk09ec, unk09f0,
        unk09f4, unk09f8, unk09fc, unk0a00, unk0a04, unk0a08, unk0a0c, unk0a10, unk0a14, unk0a18, unk0a1c, unk0a20,
        unk0a24, unk0a28, unk0a2c, unk0a30, unk0a34, unk0a38, unk0a3c, unk0a40, unk0a44, unk0a48, unk0a4c, unk0a50,
        unk0a54, unk0a58, unk0a5c, unk0a60, unk0a64, unk0a68, unk0a6c, unk0a70, unk0a74, unk0a78, unk0a7c, unk0a80,
        unk0a84, unk0a88, unk0a8c, unk0a90, unk0a94, unk0a98, unk0a9c, unk0aa0, unk0aa4, unk0aa8, unk0aac, unk0ab0,
        unk0ab4, unk0ab8, unk0abc, unk0ac0, unk0ac4, unk0ac8, unk0acc, unk0ad0, unk0ad4, unk0ad8, unk0adc, unk0ae0,
        unk0ae4, unk0ae8, unk0aec, unk0af0, unk0af4, unk0af8, unk0afc, unk0b00, unk0b04, unk0b08, unk0b0c, unk0b10,
        unk0b14, unk0b18, unk0b1c, unk0b20, unk0b24, unk0b28, unk0b2c, unk0b30, unk0b34, unk0b38, unk0b3c, unk0b40,
        unk0b44, unk0b48, unk0b4c, unk0b50, unk0b54, unk0b58, unk0b5c, unk0b60, unk0b64, unk0b68, unk0b6c, unk0b70,
        unk0b74, unk0b78, unk0b7c, unk0b80, unk0b84, unk0b88, unk0b8c, unk0b90, unk0b94, unk0b98, unk0b9c, unk0ba0,
        unk0ba4, unk0ba8, unk0bac, unk0bb0, unk0bb4, unk0bb8, unk0bbc, unk0bc0, unk0bc4, unk0bc8, unk0bcc, unk0bd0,
        unk0bd4, unk0bd8, unk0bdc, unk0be0, unk0be4, unk0be8, unk0bec, unk0bf0, unk0bf4, unk0bf8, unk0bfc, unk0c00,
        unk0c04, unk0c08, unk0c0c, unk0c10, unk0c14, unk0c18, unk0c1c, unk0c20, unk0c24, unk0c28, unk0c2c, unk0c30,
        unk0c34, unk0c38, unk0c3c, unk0c40, unk0c44, unk0c48, unk0c4c, unk0c50, unk0c54, unk0c58, unk0c5c, unk0c60,
        unk0c64, unk0c68, unk0c6c, unk0c70, unk0c74, unk0c78, unk0c7c, unk0c80, unk0c84, unk0c88, unk0c8c, unk0c90,
        unk0c94, unk0c98, unk0c9c, unk0ca0, unk0ca4, unk0ca8, unk0cac, unk0cb0, unk0cb4, unk0cb8, unk0cbc, unk0cc0,
        unk0cc4, unk0cc8, unk0ccc, unk0cd0, unk0cd4, unk0cd8, unk0cdc, unk0ce0, unk0ce4, unk0ce8, unk0cec, unk0cf0,
        unk0cf4, unk0cf8, unk0cfc, unk0d00, unk0d04, unk0d08, unk0d0c, unk0d10, unk0d14, unk0d18, unk0d1c, unk0d20,
        unk0d24, unk0d28, unk0d2c, unk0d30, unk0d34, unk0d38, unk0d3c, unk0d40, unk0d44, unk0d48, unk0d4c, unk0d50,
        unk0d54, unk0d58, unk0d5c, unk0d60, unk0d64, unk0d68, unk0d6c, unk0d70, unk0d74, unk0d78, unk0d7c, unk0d80,
        unk0d84, unk0d88, unk0d8c, unk0d90, unk0d94, unk0d98, unk0d9c, unk0da0, unk0da4, unk0da8, unk0dac, unk0db0,
        unk0db4, unk0db8, unk0dbc, unk0dc0, unk0dc4, unk0dc8, unk0dcc, unk0dd0, unk0dd4, unk0dd8, unk0ddc, unk0de0,
        unk0de4, unk0de8, unk0dec, unk0df0, unk0df4, unk0df8, unk0dfc, unk0e00, unk0e04, unk0e08, unk0e0c, unk0e10,
        unk0e14, unk0e18, unk0e1c, unk0e20, unk0e24, unk0e28, unk0e2c, unk0e30, unk0e34, unk0e38, unk0e3c, unk0e40,
        unk0e44, unk0e48, unk0e4c, unk0e50, unk0e54, unk0e58, unk0e5c, unk0e60, unk0e64, unk0e68, unk0e6c, unk0e70,
        unk0e74, unk0e78, unk0e7c, unk0e80, unk0e84, unk0e88, unk0e8c, unk0e90, unk0e94, unk0e98, unk0e9c, unk0ea0,
        unk0ea4, unk0ea8, unk0eac, unk0eb0, unk0eb4, unk0eb8, unk0ebc, unk0ec0, unk0ec4, unk0ec8, unk0ecc, unk0ed0,
        unk0ed4, unk0ed8, unk0edc, unk0ee0, unk0ee4, unk0ee8, unk0eec, unk0ef0, unk0ef4, unk0ef8, unk0efc, unk0f00,
        unk0f04, unk0f08, unk0f0c, unk0f10, unk0f14, unk0f18, unk0f1c, unk0f20, unk0f24, unk0f28, unk0f2c, unk0f30,
        unk0f34, unk0f38, unk0f3c, unk0f40, unk0f44, unk0f48, unk0f4c, unk0f50, unk0f54, unk0f58, unk0f5c, unk0f60,
        unk0f64, unk0f68, unk0f6c, unk0f70, unk0f74, unk0f78, unk0f7c, unk0f80, unk0f84, unk0f88, unk0f8c, unk0f90,
        unk0f94, unk0f98, unk0f9c, unk0fa0, unk0fa4, unk0fa8, unk0fac, unk0fb0, unk0fb4, unk0fb8, unk0fbc, unk0fc0,
        unk0fc4, unk0fc8, unk0fcc, unk0fd0, unk0fd4, unk0fd8, unk0fdc, unk0fe0, unk0fe4, unk0fe8, unk0fec, unk0ff0,
        unk0ff4, unk0ff8, unk0ffc, unk1000, unk1004, unk1008, unk100c, unk1010, unk1014, unk1018, unk101c, unk1020,
        unk1024, unk1028, unk102c, unk1030, unk1034, unk1038, unk103c, unk1040, unk1044, unk1048, unk104c, unk1050,
        unk1054, unk1058, unk105c, unk1060, unk1064, unk1068, unk106c, unk1070, unk1074, unk1078, unk107c, unk1080,
        unk1084, unk1088, unk108c, unk1090, unk1094, unk1098, unk109c, unk10a0, unk10a4, unk10a8, unk10ac, unk10b0,
        unk10b4, unk10b8, unk10bc, unk10c0, unk10c4, unk10c8, unk10cc, unk10d0, unk10d4, unk10d8, unk10dc, unk10e0,
        unk10e4, unk10e8, unk10ec, unk10f0, unk10f4, unk10f8, unk10fc, unk1100, unk1104, unk1108, unk110c, unk1110,
        unk1114, unk1118, unk111c, unk1120, unk1124, unk1128, unk112c, unk1130, unk1134, unk1138, unk113c, unk1140,
        unk1144, unk1148, unk114c, unk1150, unk1154, unk1158, unk115c, unk1160, unk1164, unk1168, unk116c, unk1170,
        unk1174, unk1178, unk117c, unk1180, unk1184, unk1188, unk118c, unk1190, unk1194, unk1198, unk119c, unk11a0,
        unk11a4, unk11a8, unk11ac, unk11b0, unk11b4, unk11b8, unk11bc, unk11c0, unk11c4, unk11c8, unk11cc, unk11d0,
        unk11d4, unk11d8, unk11dc, unk11e0, unk11e4, unk11e8, unk11ec, unk11f0, unk11f4, unk11f8, unk11fc, unk1200,
        unk1204, unk1208, unk120c, unk1210, unk1214, unk1218, unk121c, unk1220, unk1224, unk1228, unk122c, unk1230,
        unk1234, unk1238, unk123c, unk1240, unk1244, unk1248, unk124c, unk1250, unk1254, unk1258, unk125c, unk1260,
        unk1264, unk1268, unk126c, unk1270, unk1274, unk1278, unk127c, unk1280, unk1284, unk1288, unk128c, unk1290,
        unk1294, unk1298, unk129c, unk12a0, unk12a4, unk12a8, unk12ac, unk12b0, unk12b4, unk12b8, unk12bc, unk12c0,
        unk12c4, unk12c8, unk12cc, unk12d0, unk12d4, unk12d8, unk12dc, unk12e0, unk12e4, unk12e8, unk12ec, unk12f0,
        unk12f4, unk12f8, unk12fc, unk1300, unk1304, unk1308, unk130c, unk1310, unk1314, unk1318, unk131c, unk1320,
        unk1324, unk1328, unk132c, unk1330, unk1334, unk1338, unk133c, unk1340, unk1344, unk1348, unk134c, unk1350,
        unk1354, unk1358, unk135c, unk1360, unk1364, unk1368, unk136c, unk1370, unk1374, unk1378, unk137c, unk1380,
        unk1384, unk1388, unk138c, unk1390, unk1394, unk1398, unk139c, unk13a0, unk13a4, unk13a8, unk13ac, unk13b0,
        unk13b4, unk13b8, unk13bc, unk13c0, unk13c4, unk13c8, unk13cc, unk13d0, unk13d4, unk13d8, unk13dc, unk13e0,
        unk13e4, unk13e8, unk13ec, unk13f0, unk13f4, unk13f8, unk13fc, unk1400, unk1404, unk1408, unk140c, unk1410,
        unk1414, unk1418, unk141c, unk1420, unk1424, unk1428, unk142c, unk1430, unk1434, unk1438, unk143c, unk1440,
        unk1444, unk1448, unk144c, unk1450, unk1454, unk1458, unk145c, unk1460, unk1464, unk1468, unk146c, unk1470,
        unk1474, unk1478, unk147c, unk1480, unk1484, unk1488, unk148c, unk1490, unk1494, unk1498, unk149c, unk14a0,
        unk14a4, unk14a8, unk14ac, unk14b0, unk14b4, unk14b8, unk14bc, unk14c0, unk14c4, unk14c8, unk14cc, unk14d0,
        unk14d4, unk14d8, unk14dc, unk14e0, unk14e4, unk14e8, unk14ec, unk14f0, unk14f4, unk14f8, unk14fc, unk1500,
        unk1504, unk1508, unk150c, unk1510, unk1514, unk1518, unk151c, unk1520, unk1524, unk1528, unk152c, unk1530,
        unk1534, unk1538, unk153c, unk1540, unk1544, unk1548, unk154c, unk1550, unk1554, unk1558, unk155c, unk1560,
        unk1564, unk1568, unk156c, unk1570, unk1574, unk1578, unk157c, unk1580, unk1584, unk1588, unk158c, unk1590,
        unk1594, unk1598, unk159c, unk15a0, unk15a4, unk15a8, unk15ac, unk15b0, unk15b4, unk15b8, unk15bc, unk15c0,
        unk15c4, unk15c8, unk15cc, unk15d0, unk15d4, unk15d8, unk15dc, unk15e0, unk15e4, unk15e8, unk15ec, unk15f0,
        unk15f4, unk15f8, unk15fc, unk1600, unk1604, unk1608, unk160c, unk1610, unk1614, unk1618, unk161c, unk1620,
        unk1624, unk1628, unk162c, unk1630, unk1634, unk1638, unk163c, unk1640, unk1644, unk1648, unk164c, unk1650,
        unk1654, unk1658, unk165c, unk1660, unk1664, unk1668, unk166c, unk1670, unk1674, unk1678, unk167c, unk1680,
        unk1684, unk1688, unk168c, unk1690, unk1694, unk1698, unk169c, unk16a0, unk16a4, unk16a8, unk16ac, unk16b0,
        unk16b4, unk16b8, unk16bc, unk16c0, unk16c4, unk16c8, unk16cc, unk16d0, unk16d4, unk16d8, unk16dc, unk16e0,
        unk16e4, unk16e8, unk16ec, unk16f0, unk16f4, unk16f8, unk16fc, unk1700, unk1704, unk1708, unk170c, unk1710,
        unk1714, unk1718, unk171c, unk1720, unk1724, unk1728, unk172c, unk1730, unk1734, unk1738, unk173c, unk1740,
        unk1744, unk1748, unk174c, unk1750, unk1754, unk1758, unk175c, unk1760, unk1764, unk1768, unk176c, unk1770,
        unk1774, unk1778, unk177c, unk1780, unk1784, unk1788, unk178c, unk1790, unk1794, unk1798, unk179c, unk17a0,
        unk17a4, unk17a8, unk17ac, unk17b0, unk17b4, unk17b8, unk17bc, unk17c0, unk17c4, unk17c8, unk17cc, unk17d0,
        unk17d4, unk17d8, unk17dc, unk17e0, unk17e4, unk17e8, unk17ec, unk17f0, unk17f4, unk17f8, unk17fc, unk1800,
        unk1804, unk1808, unk180c, unk1810, unk1814, unk1818, unk181c, unk1820, unk1824, unk1828, unk182c, unk1830,
        unk1834, unk1838, unk183c, unk1840, unk1844, unk1848, unk184c, unk1850, unk1854, unk1858, unk185c, unk1860,
        unk1864, unk1868, unk186c, unk1870, unk1874, unk1878, unk187c, unk1880, unk1884, unk1888, unk188c, unk1890,
        unk1894, unk1898, unk189c, unk18a0, unk18a4, unk18a8, unk18ac, unk18b0, unk18b4, unk18b8, unk18bc, unk18c0,
        unk18c4, unk18c8, unk18cc, unk18d0, unk18d4, unk18d8, unk18dc, unk18e0, unk18e4, unk18e8, unk18ec, unk18f0,
        unk18f4, unk18f8, unk18fc, unk1900, unk1904, unk1908, unk190c, unk1910, unk1914, unk1918, unk191c, unk1920,
        unk1924, unk1928, unk192c, unk1930, unk1934, unk1938, unk193c, unk1940, unk1944, unk1948, unk194c, unk1950,
        unk1954, unk1958, unk195c, unk1960, unk1964, unk1968, unk196c, unk1970, unk1974, unk1978, unk197c, unk1980,
        unk1984, unk1988, unk198c, unk1990, unk1994, unk1998, unk199c, unk19a0, unk19a4, unk19a8, unk19ac, unk19b0,
        unk19b4, unk19b8, unk19bc, unk19c0, unk19c4, unk19c8, unk19cc, unk19d0, unk19d4, unk19d8, unk19dc, unk19e0,
        unk19e4, unk19e8, unk19ec, unk19f0, unk19f4, unk19f8, unk19fc, unk1a00, unk1a04, unk1a08, unk1a0c, unk1a10,
        unk1a14, unk1a18, unk1a1c, unk1a20, unk1a24, unk1a28, unk1a2c, unk1a30, unk1a34, unk1a38, unk1a3c, unk1a40,
        unk1a44, unk1a48, unk1a4c, unk1a50, unk1a54, unk1a58, unk1a5c, unk1a60, unk1a64, unk1a68, unk1a6c, unk1a70,
        unk1a74, unk1a78, unk1a7c, unk1a80, unk1a84, unk1a88, unk1a8c, unk1a90, unk1a94, unk1a98, unk1a9c, unk1aa0,
        unk1aa4, unk1aa8, unk1aac, unk1ab0, unk1ab4, unk1ab8, unk1abc, unk1ac0, unk1ac4, unk1ac8, unk1acc, unk1ad0,
        unk1ad4, unk1ad8, unk1adc, unk1ae0, unk1ae4, unk1ae8, unk1aec, unk1af0, unk1af4, unk1af8, unk1afc, unk1b00,
        unk1b04, unk1b08, unk1b0c, unk1b10, unk1b14, unk1b18, unk1b1c, unk1b20, unk1b24, unk1b28, unk1b2c, unk1b30,
        unk1b34, unk1b38, unk1b3c, unk1b40, unk1b44, unk1b48, unk1b4c, unk1b50, unk1b54, unk1b58, unk1b5c, unk1b60,
        unk1b64, unk1b68, unk1b6c, unk1b70, unk1b74, unk1b78, unk1b7c, unk1b80, unk1b84, unk1b88, unk1b8c, unk1b90,
        unk1b94, unk1b98, unk1b9c, unk1ba0, unk1ba4, unk1ba8, unk1bac, unk1bb0, unk1bb4, unk1bb8, unk1bbc, unk1bc0,
        unk1bc4, unk1bc8, unk1bcc, unk1bd0, unk1bd4, unk1bd8, unk1bdc, unk1be0, unk1be4, unk1be8, unk1bec, unk1bf0,
        unk1bf4, unk1bf8, unk1bfc, unk1c00, unk1c04, unk1c08, unk1c0c, unk1c10, unk1c14, unk1c18, unk1c1c, unk1c20,
        unk1c24, unk1c28, unk1c2c, unk1c30, unk1c34, unk1c38, unk1c3c, unk1c40, unk1c44, unk1c48, unk1c4c, unk1c50,
        unk1c54, unk1c58, unk1c5c, unk1c60, unk1c64, unk1c68, unk1c6c, unk1c70, unk1c74, unk1c78, unk1c7c, unk1c80,
        unk1c84, unk1c88, unk1c8c, unk1c90, unk1c94, unk1c98, unk1c9c, unk1ca0, unk1ca4, unk1ca8, unk1cac, unk1cb0,
        unk1cb4, unk1cb8, unk1cbc, unk1cc0, unk1cc4, unk1cc8, unk1ccc, unk1cd0, unk1cd4, unk1cd8, unk1cdc, unk1ce0,
        unk1ce4, unk1ce8, unk1cec, unk1cf0, unk1cf4, unk1cf8, unk1cfc, unk1d00, unk1d04, unk1d08, unk1d0c, unk1d10,
        unk1d14, unk1d18, unk1d1c, unk1d20, unk1d24, unk1d28, unk1d2c, unk1d30, unk1d34, unk1d38, unk1d3c, unk1d40,
        unk1d44, unk1d48, unk1d4c, unk1d50, unk1d54, unk1d58, unk1d5c, unk1d60, unk1d64, unk1d68, unk1d6c, unk1d70,
        unk1d74, unk1d78, unk1d7c, unk1d80, unk1d84, unk1d88, unk1d8c, unk1d90, unk1d94, unk1d98, unk1d9c, unk1da0,
        unk1da4, unk1da8, unk1dac, unk1db0, unk1db4, unk1db8, unk1dbc, unk1dc0, unk1dc4, unk1dc8, unk1dcc, unk1dd0,
        unk1dd4, unk1dd8, unk1ddc, unk1de0, unk1de4, unk1de8, unk1dec, unk1df0, unk1df4, unk1df8, unk1dfc, unk1e00,
        unk1e04, unk1e08, unk1e0c, unk1e10, unk1e14, unk1e18, unk1e1c, unk1e20, unk1e24, unk1e28, unk1e2c, unk1e30,
        unk1e34, unk1e38, unk1e3c, unk1e40, unk1e44, unk1e48, unk1e4c, unk1e50, unk1e54, unk1e58, unk1e5c, unk1e60,
        unk1e64, unk1e68, unk1e6c, unk1e70, unk1e74, unk1e78, unk1e7c, unk1e80, unk1e84, unk1e88, unk1e8c, unk1e90,
        unk1e94, unk1e98, unk1e9c, unk1ea0, unk1ea4, unk1ea8, unk1eac, unk1eb0, unk1eb4, unk1eb8, unk1ebc, unk1ec0,
        unk1ec4, unk1ec8, unk1ecc, unk1ed0, unk1ed4, unk1ed8, unk1edc, unk1ee0, unk1ee4, unk1ee8, unk1eec, unk1ef0,
        unk1ef4, unk1ef8, unk1efc, unk1f00, unk1f04, unk1f08, unk1f0c, unk1f10, unk1f14, unk1f18, unk1f1c, unk1f20,
        unk1f24, unk1f28, unk1f2c, unk1f30, unk1f34, unk1f38, unk1f3c, unk1f40, unk1f44, unk1f48, unk1f4c, unk1f50,
        unk1f54, unk1f58, unk1f5c, unk1f60, unk1f64, unk1f68, unk1f6c, unk1f70, unk1f74, unk1f78, unk1f7c, unk1f80,
        unk1f84, unk1f88, unk1f8c, unk1f90, unk1f94, unk1f98, unk1f9c, unk1fa0, unk1fa4, unk1fa8, unk1fac, unk1fb0,
        unk1fb4, unk1fb8, unk1fbc, unk1fc0, unk1fc4, unk1fc8, unk1fcc, unk1fd0, unk1fd4, unk1fd8, unk1fdc, unk1fe0,
        unk1fe4, unk1fe8, unk1fec, unk1ff0;
    OpenNodes open;
    int unk1ff8, unk1ffc, unk2000, unk2004, unk2008, unk200c, unk2010, unk2014, unk2018, unk201c, unk2020, unk2024,
        unk2028, unk202c, unk2030, unk2034, unk2038, unk203c, unk2040, unk2044;
    SearchNode* best;
    SearchNode* current;
    int unk2050;
    bool yielding;
    SearchNode* StepSearch();
};
// Pops the next open node, expands it, reparents and re-adds its neighbours, tracks the best node, and returns a goal node or null.
// @fnv 0x006f3fb0
// src: XBOX_DEBUG_PDB 0x006f3fb0
// pdb: AStarSearch<ParentSpaceNode,TeleportLink>::BuildNodePath | TeleportDoorSearch.obj | debug, call graph, medium
// pdb locals: iloopCount, ConnectedNodes, ptempLastSearchedNode, i, pconnectedNode
SearchNode* Search::StepSearch()
{
    Neighbours neighbours5;
    SearchNode* previous = current;
    current = open.Pop();
    if (!current)
        return 0;
    best = current;
    int count2 = 0;
    while (current)
    {
        if (IsGoal(current))
        {
            best = current;
            return current;
        }
        neighbours5.Clear(false);
        Expand(current, &neighbours5);
        for (unsigned int index = 0; index < neighbours5.Count(); ++index)
        {
            SearchNode* node = neighbours5.At(index);
            open.Remove(node);
            if (current->parent == node)
                return 0;
            node->parent = current;
            open.Add(node);
            if (node->Heuristic() < best->Heuristic())
                best = node;
        }
        if (yielding)
        {
            ++count2;
            if (count2 == 50)
            {
                count2 = 0;
                Yield(0);
            }
        }
        previous = current;
        current = open.Pop();
    }
    current = previous;
    return 0;
}

struct BSSimpleArray_TESObjectWEAP_1024_View
{
    virtual ~BSSimpleArray_TESObjectWEAP_1024_View();
    void Clear_Class_008454f0(bool);
};

struct BSScrapArray_AStarNode_ParentSpaceNode_TeleportLink_1024 : BSSimpleArray_TESObjectWEAP_1024_View
{
    virtual ~BSScrapArray_AStarNode_ParentSpaceNode_TeleportLink_1024();
};

BSSimpleArray_TESObjectWEAP_1024_View::~BSSimpleArray_TESObjectWEAP_1024_View()
{
    Clear_Class_008454f0(true);
}

// Destructor for the derived class that calls Clear_Class_008454f0 with true.
// @fnv 0x006f4690
// src: XBOX_DEBUG_PDB 0x006f4690
// pdb: BSScrapArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024>::~BSScrapArray<AStarNode<ParentSpaceNode,TeleportLink> *,1024> | TeleportDoorSearch.obj | debug, call graph (shared callers), medium
BSScrapArray_AStarNode_ParentSpaceNode_TeleportLink_1024::~BSScrapArray_AStarNode_ParentSpaceNode_TeleportLink_1024()
{
    Clear_Class_008454f0(true);
}

struct ObjRef
{
    ObjRef* Get() const;
};
struct NodePtr
{
    void* value;
    NodePtr(void* p = 0);
    ~NodePtr();
    NodePtr& operator=(void* p);
};
struct LoadTask;
struct TaskPtr
{
    LoadTask* value;
    TaskPtr(LoadTask* p = 0);
    ~TaskPtr();
    TaskPtr& operator=(LoadTask* p);
    operator LoadTask*() const;
};
struct MemScope
{
    int context;
    MemScope(int, bool, const char*, int);
    ~MemScope();
};
struct BGSDistantObjectBlock_View;
struct LoadTask
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void Start();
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
    LoadTask(BGSDistantObjectBlock_View*, ObjRef*, int, int, int, int, bool, int);
};
struct Reset_NodePtr_d : NodePtr
{
    Reset_NodePtr_d(void* p = 0) : NodePtr(p)
    {}
    ~Reset_NodePtr_d();
    using NodePtr::operator=;
};
struct BGSDistantObjectBlock_View
{
    ObjRef* owner;
    Reset_NodePtr_d node04, node08, node0c, node10, node14;
    TaskPtr task18, task1c;
    bool flag20, flag21, flag22, flag23, flag24;
    int value28;
    BGSDistantObjectBlock_View(ObjRef*, int, short, short, bool);
};
// @fnv 0x006f5160
// src: GUESS 0x006f5160 (confidence: high)
// pdb: BGSDistantObjectBlock::BGSDistantObjectBlock | BGSDistantObjectBlock.obj | debug, object-file run extension, low
// pdb params: apNode, aiLevel, asCellX, asCellY, abLoadLowPriority
// pdb locals: tempMemContext, pworld
BGSDistantObjectBlock_View::BGSDistantObjectBlock_View(ObjRef* apOwner, int lod, short x, short y, bool flag)
{
    MemScope scope(
        0x24, true,
        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Distant Terrain System\\BGSDistantObjectBlock.cpp",
        52);
    owner = apOwner;
    node08 = 0;
    node04 = 0;
    node0c = 0;
    node14 = 0;
    node10 = 0;
    flag20 = 0;
    flag21 = 0;
    flag22 = 0;
    flag23 = !flag;
    flag24 = 0;
    value28 = 0;
    ObjRef* pInnerRef = apOwner->Get()->Get();
    task18 = new LoadTask(this, pInnerRef, x, y, lod, 0, !flag, 0);
    value28 = 0;
    ((LoadTask*)task18)->Start();
}

struct SceneRelease
{
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0a();
    virtual void slot0b();
    virtual void slot0c();
    virtual void slot0d();
    virtual void slot0e();
    virtual void slot0f();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1a();
    virtual void slot1b();
    virtual void slot1c();
    virtual void slot1d();
    virtual void slot1e();
    virtual void slot1f();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot2a();
    virtual void slot2b();
    virtual void slot2c();
    virtual void slot2d();
    virtual void slot2e();
    virtual void slot2f();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void Detach(void*);
};
struct OwnerRef
{
    SceneRelease* GetScene();
};
struct OwnerHandle
{
    OwnerRef* Get() const;
};
struct SceneHandle
{
    void* value;
    operator void*() const;
    SceneHandle& operator=(void*);
    ~SceneHandle();
};
struct QueueHandle
{
    void* value;
    operator void*() const;
    QueueHandle& operator=(void*);
    ~QueueHandle();
};

struct ReleaseGlobals
{
    bool TESRegionData_GetPriority();
};
extern ReleaseGlobals* g_osGlobals;
extern int g_iDistantObjectBlockCount;
void NiObjectGarbage_Add(void*);
void ReleasePending();
struct Dtor_Class
{
    OwnerHandle* owner;
    SceneHandle scene04, scene08, scene0c, scene10, scene14;
    QueueHandle queue18, queue1c;
    void RunLoop();
    ~Dtor_Class();
};
// @fnv 0x006f5370
// pdb: BGSDistantObjectBlock::~BGSDistantObjectBlock | BGSDistantObjectBlock.obj | debug, object-file run extension, low
Dtor_Class::~Dtor_Class()
{
    RunLoop();
    if ((void*)scene08 || (void*)scene04)
    {
        --g_iDistantObjectBlockCount;
        owner->Get()->GetScene()->Detach(scene08);
        owner->Get()->GetScene()->Detach(scene04);
    }
    if ((void*)scene10)
    {
        --g_iDistantObjectBlockCount;
        owner->Get()->GetScene()->Detach(scene10);
    }
    if ((void*)queue18)
        reloadAudio_01202d98->Fn((unsigned int)(void*)queue18, 0);
    if ((void*)queue1c)
        reloadAudio_01202d98->Fn((unsigned int)(void*)queue1c, 0);
    NiObjectGarbage_Add(scene08);
    NiObjectGarbage_Add(scene10);
    queue18 = 0;
    scene04 = 0;
    scene0c = 0;
    scene08 = 0;
    queue1c = 0;
    scene14 = 0;
    scene10 = 0;
    if (g_osGlobals->TESRegionData_GetPriority())
        ReleasePending();
}

struct BGSDistantTreeBlock_TreeType
{
    int unk;
    int unkCur;
    int unkValue;
    int unk0c;
    int uNewnk;
    int uTmpnk;
    int unk18;
    int unk1c;
    BGSDistantTreeBlock_TreeType();
};

// Placement-constructs auiCount BGSDistantTreeBlock_TreeType objects in the buffer at apBuffer.
// @fnv 0x006f9ff0
// src: GUESS 0x006f9ff0 (confidence: medium)
// pdb: BSSimpleArray<BGSDistantTreeBlock::InstanceData,1024>::_ReallocateBuffer | BGSDistantTreeBlock.obj | debug, object-file run extension, low
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void InitialSetupTreeTypeArray_Class_006fa180::ConstructElementsInPlace(int apBuffer, unsigned int auiCount)
{
    for (unsigned int i = 0; i < auiCount; i++)
        new ((BGSDistantTreeBlock_TreeType*)apBuffer + i) BGSDistantTreeBlock_TreeType;
}

struct Init_GlobalObject_00633c90
{
    void* object;
    Init_GlobalObject_00633c90(int value);
    ~Init_GlobalObject_00633c90();
    Init_GlobalObject_00633c90& operator=(void* value);
    Init_GlobalObject_00633c90& Assign(const Init_GlobalObject_00633c90& other);
};
struct WorldData
{
};
struct WorldPointer
{
    WorldData* Modelloader_GetReferencedThis();
};
struct OwnerPointer
{
    WorldPointer* Modelloader_GetReferencedThis();
};
struct ConstructTerrainLODBlock_Class;
struct ConstructTerrainChunkLoadTask_Class
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void Start();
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
    bool active30;
    int x34;
    int y38;
    int lod3c;
    ConstructTerrainLODBlock_Class* owner40;
    WorldData* world44;
    void* node48;
    void* node4c;
    void* node50;
    void* node54;
    bool flag58;
    int unk5c;
    ConstructTerrainChunkLoadTask_Class(ConstructTerrainLODBlock_Class*, WorldData*, int, int, int);
};
struct ImageSpaceManager_GlobalObject
{
    ConstructTerrainChunkLoadTask_Class* object;
    ImageSpaceManager_GlobalObject(int value);
    ~ImageSpaceManager_GlobalObject();
    void AssignTaskReference(ConstructTerrainChunkLoadTask_Class* value);
    ConstructTerrainChunkLoadTask_Class* Modelloader_GetReferencedThis();
};
extern const char str_DFallout3PlatformsCommonCodeFallout[];
struct ConstructTerrainLODBlock_Class
{
    OwnerPointer* owner;
    Init_GlobalObject_00633c90 node04, node08, node0c, node10, node14, node18;
    int state1c, state20;
    ImageSpaceManager_GlobalObject queued;
    bool flag28, flag29, flag2a;
    Init_GlobalObject_00633c90 node2c;
    ConstructTerrainLODBlock_Class(OwnerPointer* input, int lod, short x, short y);
};
// @fnv 0x006fa210
// src: GUESS 0x006fa210 (confidence: medium)
ConstructTerrainLODBlock_Class::ConstructTerrainLODBlock_Class(OwnerPointer* apOwner, int lod, short x, short y)
    : node04(0), node08(0), node0c(0), node10(0), node14(0), node18(0), queued(0), node2c(0)
{
    AutoMemContext context(MEM_CONTEXT_MEM_CONTEXT_LODLANDSCAPE, true, str_DFallout3PlatformsCommonCodeFallout, 48);
    owner = apOwner;
    WorldData* world = apOwner->Modelloader_GetReferencedThis()->Modelloader_GetReferencedThis();
    queued.AssignTaskReference(new ConstructTerrainChunkLoadTask_Class(this, world, x, y, lod));
    queued.Modelloader_GetReferencedThis()->Start();
    flag28 = false;
    flag29 = false;
    flag2a = false;
    node04.Assign(node08.Assign(node0c = 0));
    node10 = 0;
    node14.Assign(node18 = 0);
    node2c = 0;
    state1c = 0;
    state20 = 0;
}

extern BSAudio* g_osGlobals_011dea0c;
extern int g_iTerrainChunkCount;
void __cdecl BSTexturePalette_PurgeUnusedTextures();
void __cdecl NiObjectGarbage_Add(NiNode* apObject);
struct BGSTerrainChunk_View
{
    NiPointer<NiNode>* owner;
    NiPointer<NiNode> root;
    NiPointer<NiNode> node08;
    NiPointer<NiNode> node0C;
    NiPointer<NiNode> node10;
    NiPointer<NiNode> node14;
    NiPointer<NiNode> node18;
    int unk1C;
    int unk20;
    NiPointer<QueuedFile> queued;
    int unk28;
    NiPointer<NiNode> node2C;
    void BGSTerrainChunk_RemoveFromTerrainChunksList();
    void BGSTerrainChunk_RemoveWaterFromSystem(int abForce);
    ~BGSTerrainChunk_View();
};
// @fnv 0x006fa420
BGSTerrainChunk_View::~BGSTerrainChunk_View()
{
    if (root)
        BGSTerrainChunk_RemoveFromTerrainChunksList();
    if (root)
    {
        --g_iTerrainChunkCount;
        if (node10)
        {
            reinterpret_cast<NiNode* (__thiscall*)(NiNode*)>(&BGSTerrainManager_GetLODLandRoot)((NiNode*)*owner)->RemoveObject(node10);
        }
        else
        {
            reinterpret_cast<NiNode* (__thiscall*)(NiNode*)>(&BGSTerrainManager_GetLODLandRoot)((NiNode*)*owner)->RemoveObject(root);
        }
    }
    else if (queued)
    {
        reloadAudio_01202d98->Fn((unsigned int)(QueuedFile*)queued, 0);
    }
    BGSTerrainChunk_RemoveWaterFromSystem(0);
    NiObjectGarbage_Add(node10);
    NiObjectGarbage_Add(node14);
    NiObjectGarbage_Add(node18);
    queued = 0;
    root = 0;
    node08 = 0;
    node10 = 0;
    node14 = 0;
    node18 = 0;
    node2C = 0;
    if (g_osGlobals_011dea0c->TESRegionData_GetPriority())
        BSTexturePalette_PurgeUnusedTextures();
}

namespace fnv_UpdateSceneEntryRadii {
struct ScenePosition
{
    float x;
    float y;
    float z;
    const ScenePosition& NiAVObject_GetWorldTranslate() const;
};
struct SceneRenderable
{
    bool GetByteAt5D();
};
struct SceneHandle
{
    SceneRenderable* value;
    SceneRenderable* Modelloader_GetReferencedThis();
};
struct SceneEntry : SceneHandle
{
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    SceneHandle second;
    SceneHandle third;
    SceneRenderable* bhkNiCollisionObject_GetWorldObject();
};
struct SceneEntryLink
{
    SceneEntry** GetItem_Class_006815c0();
    SceneEntryLink* BSstrcat_00726070();
};

struct SceneRadiusUpdater
{
    void ProcessTargetIfEligible(SceneRenderable*, ScenePosition, unsigned int);
};
SceneRadiusUpdater* GetShadowSceneNodeForIndex_00450b80(unsigned int);
// @fnv 0x006fa6d0
void UpdateSceneEntryRadii(const ScenePosition& aPosition, unsigned int radius)
{
    unsigned int scale = radius;
    ScenePosition position8 = aPosition.NiAVObject_GetWorldTranslate();
    SceneEntryLink* link6 = reinterpret_cast<SceneEntryLink*>(&g_kSelfRegisteredList_011d8624);
    while (link6)
    {
        SceneEntry* entry = *link6->GetItem_Class_006815c0();
        if (entry && !entry->Modelloader_GetReferencedThis()->GetByteAt5D())
        {
            SceneRenderable* node = entry->bhkNiCollisionObject_GetWorldObject();
            if (node)
                GetShadowSceneNodeForIndex_00450b80(0)->ProcessTargetIfEligible(node, position8, scale);
            node = entry->second.Modelloader_GetReferencedThis();
            if (node)
                GetShadowSceneNodeForIndex_00450b80(0)->ProcessTargetIfEligible(node, position8, scale);
            node = entry->third.Modelloader_GetReferencedThis();
            if (node)
                GetShadowSceneNodeForIndex_00450b80(0)->ProcessTargetIfEligible(node, position8, scale);
        }
        link6 = link6->BSstrcat_00726070();
    }
}
}  // namespace fnv_UpdateSceneEntryRadii

struct Assign_Class
{
    void __thiscall Assign(void* a1);
};
// @fnv 0x006faa70
// src: COMMUNITY 0x006faa70
void __thiscall BGSDistantObjectBlockLoadTask_GetRootNode_Class::BGSDistantObjectBlockLoadTask_GetRootNode(void* pTarget)
{
    ((Assign_Class*)pTarget)->Assign((char*)this + 0x54);
}

namespace fnv_retn8 {
// @fnv 0x006fe510
// src: COMMUNITY 0x006fe510
int __cdecl retn8()
{
    return (int)8u;
}
}  // namespace fnv_retn8

struct AStarQueue_ParentSpaceNode_TeleportLink_Node
{
    float m_key0;
    float m_key4;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    AStarQueue_ParentSpaceNode_TeleportLink_Node** m_link;
    AStarQueue_ParentSpaceNode_TeleportLink_Node* m_next;

    double __thiscall GetSum();
};

struct AStarQueue_ParentSpaceNode_TeleportLink_Map
{
    int m_hashSize;
    AStarQueue_ParentSpaceNode_TeleportLink_Node* m_buckets[20];

    int __thiscall GetScaledValue(AStarQueue_ParentSpaceNode_TeleportLink_Node* node);
    void __thiscall InsertNode(AStarQueue_ParentSpaceNode_TeleportLink_Node* node);
};

// Computes the bucket for node, walks the bucket list to the first entry with a lower key, then links node in before it.
// @fnv 0x006f4390
// src: XBOX_DEBUG_PDB 0x006f4390
// pdb: AStarQueue<ParentSpaceNode,TeleportLink>::AddNode | TeleportDoorSearch.obj | debug, call graph, medium
// pdb params: apNode
// pdb locals: ppcurrent, ibucket, bucket
void AStarQueue_ParentSpaceNode_TeleportLink_Map::InsertNode(AStarQueue_ParentSpaceNode_TeleportLink_Node* node)
{
    int bucket = GetScaledValue(node);
    AStarQueue_ParentSpaceNode_TeleportLink_Node** headX = &m_buckets[bucket];
    AStarQueue_ParentSpaceNode_TeleportLink_Node** cur = headX;
    while (*cur != 0 && (*cur)->GetSum() < node->GetSum())
        cur = &(*cur)->m_next;
    if (*cur != 0)
        (*cur)->m_link = &node->m_next;
    node->m_next = *cur;
    node->m_link = cur;
    *cur = node;
}

struct BSSimpleArray_unsigned_int_1024
{
    BSSimpleArray_unsigned_int_1024();
    ~BSSimpleArray_unsigned_int_1024();
    int unk00[4];
};

struct BSSimpleArray_NiPoint3_1024_View
{
    BSSimpleArray_NiPoint3_1024_View();
    int unk00[4];
};

extern NiPoint3 ZERO_011f426c;

struct PathingRequestCoveredMove_View : public PathingRequest
{
    float m_fB0;
    float m_fB4;
    float m_fB8;
    float m_fBC;
    float m_fC0;
    int m_iC4;
    NiPoint3 m_kPosC8;
    NiPoint3 m_kPosD4;
    bool m_bE0;
    bool m_bE1;
    BSSimpleArray_unsigned_int_1024 m_kE4;
    BSSimpleArray_NiPoint3_1024_View m_kF4;
    int m_i104;
    int m_i108;

    PathingRequestCoveredMove_View();
    virtual ~PathingRequestCoveredMove_View();
};

// @fnv 0x006e4a50
// src: XBOX_DEBUG_PDB 0x006e4a50
// pdb: PathingRequestCoveredMove::PathingRequestCoveredMove | PathingRequestCoveredMove.obj | debug, call graph, medium
PathingRequestCoveredMove_View::PathingRequestCoveredMove_View()
{
    m_fB4 = 1.0f;
    m_fB0 = 0.0f;
    m_fB8 = 0.0f;
    m_fBC = 0.0f;
    m_fC0 = 1.0f;
    m_iC4 = 0;
    m_kPosC8 = ZERO_011f426c;
    m_kPosD4 = ZERO_011f426c;
    m_bE0 = false;
    m_bE1 = false;
    m_i104 = 0;
    m_i108 = 0;
}

struct ConstructPackedFields_Class
{
    unsigned int w00 : 32;
    unsigned int lo : 20;
    unsigned int mid : 4;
    unsigned int hi : 8;
    void SetPackedFields(long a1, int a2, int a3, int a4);
};

// Packs the four arguments into the bitfield: w00 gets a1, hi gets a3, mid gets a4, lo gets a2.
// @fnv 0x006ffd20
void ConstructPackedFields_Class::SetPackedFields(long aValue, int aLow, int aHigh, int aMid)
{
    w00 = aValue;
    hi = aHigh;
    mid = aMid;
    lo = aLow;
}

struct LockEC7E
{
    int unk00[2];
    void BSSpinLock_Lock(const char* pcName);
    void BSSpinLock_Unlock();
};

struct EntryEC7E
{
    bool InsertOrReplaceNode();
};

class LockFreeMap_char_const_T_Data_SetAt_Class
{
  public:
    int unk00[8];
    LockEC7E m_kLock;

    EntryEC7E* LockFreeMap_GetInterface_0(void* a1, void* a2, void* a3, bool a4);
    bool LockFreeMap_char_const_T_Data_SetAt(void* a1, void* a2, void* a3, bool a4);
};

// Locks the container, inserts or replaces a node via LockFreeMap_GetInterface_0, unlocks, and returns the result.
// @fnv 0x006ec7e0
// src: COMMUNITY 0x006ec7e0
// pdb: LockFreeMap<PathingRequest *,PathingTaskData *>::GetAt | PathManager.obj | debug, object-file run extension, low
// pdb params: aKey, arData
// pdb locals: bResult
bool LockFreeMap_char_const_T_Data_SetAt_Class::LockFreeMap_char_const_T_Data_SetAt(void* a1, void* a2, void* a3, bool a4)
{
    m_kLock.BSSpinLock_Lock(0);
    bool bResult = LockFreeMap_GetInterface_0(a1, a2, a3, a4)->InsertOrReplaceNode();
    m_kLock.BSSpinLock_Unlock();
    return bResult;
}

struct SearchNodeArray
{
    PathNode* GetAt(unsigned int i) const;
};

struct PointList
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    NiPoint3** GetLast();
};

struct PathSmoother
{
    int unk00;
    int unk04;
    NiPoint3 m08;
    int unk14;
    int unk18;
    int unk1C;
    SearchNodeArray* m20;
    PathNodeArray* m24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    PointList m40;
    PointList m54;

    void AddLocationToOpenAndAllArrays();
    void AddFirstEdge(NiPoint3& a, NiPoint3& b);
    void AddPathFromEdge(NiPoint3& p, unsigned int i);
    void AddPathFromContext(NiPoint3& p, unsigned int i);
    void CreateNavMeshEdges();
    void BuildInternalArrays();
};

// Iterates path nodes, resolves adjacent mesh edges, and adds path segments from edge or context points to build a smoothed path.
// @fnv 0x006ed850
// src: XBOX_RETAIL_PDB 0x006ed850
// pdb: PathSmoother::BuildInternalArrays | PathSmoother.obj | retail, upstream name already matches, high
// pdb locals: i, vert2, vert1, cross, pNewMesh, newLeftVert, newRightVert, iedgeIndex, newEdgeVert2, usNewTriangle, newEdgeVert1
void PathSmoother::BuildInternalArrays()
{
    AddLocationToOpenAndAllArrays();
    for (unsigned int i8 = 0; i8 < m24->Size(); i8++)
    {
        NiPoint3 a;
        NiPoint3 b;
        m24->GetAt(static_cast<int>(i8)).mesh->GetEdgeVertices(m24->GetAt(static_cast<int>(i8)).tri, m24->GetAt(static_cast<int>(i8)).edge, reinterpret_cast<NiPoint3&>(a), reinterpret_cast<NiPoint3&>(b));
        if (i8 == 0)
        {
            NiPoint3 crTmp = (a - b).Cross(a - m08);
            if (crTmp.z > 0.0)
            {
                AddFirstEdge(b, a);
            }
            else
            {
                AddFirstEdge(a, b);
            }
        }
        else if (a.HasEqualComponents(**m40.GetLast()))
        {
            AddPathFromEdge(b, i8);
        }
        else if (a.HasEqualComponents(**m54.GetLast()))
        {
            AddPathFromContext(b, i8);
        }
        else if (b.HasEqualComponents(**m40.GetLast()))
        {
            AddPathFromEdge(a, i8);
        }
        else if (b.HasEqualComponents(**m54.GetLast()))
        {
            AddPathFromContext(a, i8);
        }
        else
        {
            NavMesh* mesh9 = 0;
            unsigned short tri = 0xFFFF;
            int edge9 = -1;
            m20->GetAt(i8 - 1)->mesh->FindAdjacentTriangle(m20->GetAt(i8 - 1)->tri, m24->GetAt(static_cast<int>(i8 - 1)).edge, mesh9, tri,
                                                       edge9);
            if (0)
            {
            }
            NiPoint3 c;
            NiPoint3 d4;
            mesh9->GetEdgeVertices(tri, edge9, reinterpret_cast<NiPoint3&>(c), reinterpret_cast<NiPoint3&>(d4));
            NiPoint3 left3;
            NiPoint3 rightB;
            if ((*m54.GetLast())->HasEqualComponents(c))
            {
                left3 = d4;
                rightB = c;
            }
            else
            {
                left3 = c;
                rightB = d4;
            }
            if (a.HasEqualComponents(left3))
            {
                AddPathFromEdge(b, i8);
            }
            else if (a.HasEqualComponents(rightB))
            {
                AddPathFromContext(b, i8);
            }
            else if (b.HasEqualComponents(left3))
            {
                AddPathFromEdge(a, i8);
            }
            else if (b.HasEqualComponents(rightB))
            {
                AddPathFromContext(a, i8);
            }
        }
    }
    CreateNavMeshEdges();
}

extern unsigned int g_navTag_010a2720;
void* __cdecl operator new(unsigned int size, void* place);
void __cdecl operator delete(void* object, void* place);

struct ScrapHeap_Allocator
{
    void* __thiscall Allocate(unsigned int size, unsigned int flags);
    int __thiscall GetItem_Class_006815c0();
};

struct CreateVert_Class
{
    int unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C;
    int unk20, unk24, unk28, unk2C, unk30, unk34, unk38, unk3C;
    CreateVert_Class(int value);
};

struct PathSmoother_View
{
    int unk00, unk04, unk08, unk0C, unk10, unk14;
    int unk18, unk1C, unk20, unk24, unk28, unk2C;
    ScrapHeap_Allocator allocator;
    void* __thiscall CreateVert();
};

// Allocates 0x40 bytes from the allocator and constructs an CreateVert_Class in that memory, returning the pointer.
// @fnv 0x006edc40
// src: XBOX_DEBUG_PDB 0x006edc40
// pdb: PathSmoother::CreateVert | PathSmoother.obj | debug, object-file gap fill, medium
// pdb locals: pvert
void* __thiscall PathSmoother_View::CreateVert()
{
    void* memory = allocator.Allocate(0x40, g_navTag_010a2720);
    new (memory) CreateVert_Class(allocator.GetItem_Class_006815c0());
    return memory;
}

class SMPPoint
{
  public:
    float x, y, z;
    SMPPoint(float fX, float fY, float fZ);
    SMPPoint& operator+=(const SMPPoint& kOther);
    SMPPoint& operator/=(float fScalar);
    SMPPoint operator-(const SMPPoint& kOther) const;
    SMPPoint operator+(const SMPPoint& kOther) const;
    SMPPoint operator*(float fScalar) const;
    bool operator==(const SMPPoint& kOther) const;
    void Unitize();
    float Dot(const SMPPoint& kOther) const;
    float Length() const;
};
SMPPoint operator*(float fScalar, const SMPPoint& kPoint);
SMPPoint ClosestPointOnSegmentToLine(const SMPPoint* aSegmentStart, const SMPPoint* aSegmentEnd, const SMPPoint* aLineStart, const SMPPoint* aLineEnd);
float FloatAbs_00408840(float fValue);

struct SMPNode
{
    int unk00;
    int unk04;
    SMPPoint m_kPos;       // +0x08
    SMPPoint m_kSmoothed;  // +0x14
    SMPPoint m_kLeft;      // +0x20
    SMPPoint m_kRight;     // +0x2c
};

struct SMPNodeArray
{
    int GetFlags_0044ddc0_2();
    SMPNode*& NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(int iIndex);
};

struct SMPSide
{
    float GetGoalZDelta();
};

class SMPPath
{
  public:
    int unk00;
    SMPSide* m_pkSide;       // +0x04
    SMPPoint m_kStartPoint;  // +0x08
    SMPPoint m_kEnd;         // +0x14
    int unk20[28];
    SMPNodeArray m_kNodeArray;  // +0x90

    void SmoothNodes();
};

// Computes m_kSmoothed for each node in m_kNodeArray using surrounding positions, then adjusts it toward the side offset.
// @fnv 0x006f0450
// pdb: PathSmoother::BuildBestPointOnEdge | PathSmoother.obj | debug, object-file run extension, low
// pdb locals: i, averagePointAfter, frandomness, deltaToVert, ipointCountAfter, averagePointBefore, ipointCountBefore, offset, iedgeIndex, segmentDelta, averagePointDelta, fsqrDistFromRightToPrevious, fsqrDistFromLeftToPrevious, delta
void SMPPath::SmoothNodes()
{
    for (int i = 0; i < m_kNodeArray.GetFlags_0044ddc0_2(); i++)
    {
        SMPPoint kBeforeNew(0.0f, 0.0f, 0.0f);
        unsigned int uiBeforeNext = 0;
        for (int j = -4; j < 0; j++)
        {
            int iIndex = i + j;
            if (iIndex == -1)
            {
                uiBeforeNext++;
                kBeforeNew += m_kStartPoint;
            }
            else if (iIndex == m_kNodeArray.GetFlags_0044ddc0_2())
            {
                uiBeforeNext++;
                kBeforeNew += m_kEnd;
            }
            else if (iIndex >= 0 && iIndex < m_kNodeArray.GetFlags_0044ddc0_2())
            {
                uiBeforeNext++;
                kBeforeNew += m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(iIndex)->m_kPos;
            }
        }
        if (uiBeforeNext)
            kBeforeNew /= (float)uiBeforeNext;
        else
            kBeforeNew = m_kStartPoint;
        SMPPoint kAfterIn(0.0f, 0.0f, 0.0f);
        unsigned int uiAfter = 0;
        for (int k = 1; k <= 4; k++)
        {
            int iIndex2 = i + k;
            if (iIndex2 == -1)
            {
                uiAfter++;
                kAfterIn += m_kStartPoint;
            }
            else if (iIndex2 == m_kNodeArray.GetFlags_0044ddc0_2())
            {
                uiAfter++;
                kAfterIn += m_kEnd;
            }
            else if (iIndex2 >= 0 && iIndex2 < m_kNodeArray.GetFlags_0044ddc0_2())
            {
                uiAfter++;
                kAfterIn += m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(iIndex2)->m_kPos;
            }
        }
        if (uiAfter)
            kAfterIn /= (float)uiAfter;
        else
            kAfterIn = m_kEnd;
        m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed = ClosestPointOnSegmentToLine(
            &m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft, &m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight, &kBeforeNew, &kAfterIn);
        if (m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed == m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft ||
            m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed == m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight)
        {
            SMPPoint kTravel = kAfterIn - kBeforeNew;
            kTravel.Unitize();
            SMPPoint kSpan = m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft - m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight;
            kSpan.Unitize();
            if (i > 0 && FloatAbs_00408840(kTravel.Dot(kSpan)) > 0.8f)
            {
                float fLeftDistPtr =
                    (m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft - m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i - 1)->m_kSmoothed).Length();
                float fRightDist =
                    (m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight - m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i - 1)->m_kSmoothed).Length();
                if (fLeftDistPtr < fRightDist)
                    m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed =
                        m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft * 0.99f + m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight * 0.01f;
                else
                    m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed =
                        m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft * 0.01f + m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight * 0.99f;
            }
            else if (m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed == m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft)
            {
                SMPPoint kToRight = m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight - m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft;
                m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed += kToRight * 0.01f;
            }
            else if (m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed == m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight)
            {
                SMPPoint kToLeft = m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft - m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight;
                m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed += kToLeft * 0.01f;
            }
        }
        float fSideOffset = m_pkSide->GetGoalZDelta();
        SMPPoint kOffsetVal = fSideOffset > 0.0
                                  ? m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kRight - m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed
                                  : m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kLeft - m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed;
        fSideOffset = FloatAbs_00408840(fSideOffset);
        m_kNodeArray.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i)->m_kSmoothed += fSideOffset * 0.5f * kOffsetVal;
    }
}

class ConstructBoundsEdgeArray_Class
{
  public:
    ConstructBoundsEdgeArray_Class();
    virtual ~ConstructBoundsEdgeArray_Class();

    int unk04;
    int unk08;
    int unk0C;
    void* m_pkHeap;
};

class ConstructScrapArrayFromHeap_Class : public ConstructBoundsEdgeArray_Class
{
  public:
    ConstructScrapArrayFromHeap_Class(unsigned int uiA, unsigned int uiB, void* pkHeap);
    virtual ~ConstructScrapArrayFromHeap_Class();
};

// @fnv 0x006f2750
// src: GUESS 0x006f2750 (confidence: medium)
ConstructScrapArrayFromHeap_Class::ConstructScrapArrayFromHeap_Class(unsigned int uiA, unsigned int uiB, void* pkHeap)
{
    m_pkHeap = pkHeap ? pkHeap : MemoryManager::Instance().GetGeneralAllocator();
    ((AX*)this)->BSSimpleArray_float_1024_InitialSetup(uiA, uiB);
}

class LoadMember6F51
{
  public:
    virtual void v00();
    virtual void LoadGame(BGSLoadFormBuffer* apBuffer);
    int unk04[9];
};

class LoadHolder6F51
{
  public:
    unsigned int m_uiValue1;
    LoadMember6F51 m_kMember;
    TESObjectREFR* m_pReference;

    void VirtualPathingNode_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);
};

// Calls LoadData(this, 4) on apBuffer, sets m_pReference via GetFormByNumericID and a dynamic_cast to TESObjectREFR, then calls m_kMember.LoadGame.
// @fnv 0x006f5100
// src: XBOX_RETAIL_PDB 0x006f5100
// pdb: VirtualPathingNode::LoadGame | VirtualPathingNode.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
void LoadHolder6F51::VirtualPathingNode_LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    apLoadGameBuffer->LoadData(this, 4);
    m_pReference = dynamic_cast<TESObjectREFR*>(TESForm_GetFormByNumericID(apLoadGameBuffer->LoadFormID()));
    m_kMember.LoadGame(apLoadGameBuffer);
}

class DeleteTerrainNode_Class
{
  public:
    ~DeleteTerrainNode_Class();
    int unk0;
};
// Deletes the terrain root and releases the LOD roots and reference array.
// @fnv 0x006fc980
// src: XBOX_RETAIL_PDB 0x006fc980
// pdb: BGSTerrainManager::~BGSTerrainManager | BGSTerrainManager.obj | retail, upstream name already matches, high
BGSTerrainManager::~BGSTerrainManager()
{
    delete reinterpret_cast<DeleteTerrainNode_Class*>(pRootNode);
    spLODRoot = 0;
    spLODWaterRoot = 0;
}

struct EventArg6FF
{
    unsigned __int64 m_uiKey;
    int m_iType;
};

class Owner6FF
{
  public:
    int unk00[15];
    char unk3C;
    bool m_bFlag;
    char unk3E[2];
    unsigned int m_uiKey;

    void OnEvent(EventArg6FF* pkArg);
};

// If the event key matches m_uiKey, sets m_bFlag to true when the event type is 1, otherwise false.
// @fnv 0x006ff8a0
void Owner6FF::OnEvent(EventArg6FF* pkArg)
{
    if (m_uiKey == pkArg->m_uiKey)
        m_bFlag = (pkArg->m_iType == 1);
}

struct SteamParam
{
    unsigned __int64 unk00;
};

struct OnSteamCallback_Class
{
    char unk00[0x40];
    unsigned int unk40;

    void OnSteamCallback(SteamParam* a1);
};

// @fnv 0x006ff8f0
// src: GUESS 0x006ff8f0 (confidence: low)
void OnSteamCallback_Class::OnSteamCallback(SteamParam* a1)
{
    if ((unsigned __int64)unk40 == a1->unk00)
    {
    }
}

struct ThreadOwner
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual bool IsOwnerThread(unsigned long id);
};
ThreadOwner* __cdecl BSTaskletManager_QInstance();
unsigned long __cdecl gm_GetCurrentThreadId_0040fc90();
struct PathSearch : public Search
{
    bool CopyNodeListToArrays(SearchNode* node, int a, int b);
    bool FindPath(int a, int b, bool useBest);
};
// Steps the search, picks the target node (best or none), copies its node list into arrays, and returns whether a path was found.
// @fnv 0x006f3d90
// src: XBOX_DEBUG_PDB 0x006f3d90
// pdb: AStarSearch<ParentSpaceNode,TeleportLink>::Search | TeleportDoorSearch.obj | debug, object-file gap fill, medium
// pdb params: apReturnArray, apReturnLinkArray, abReturnBestPathIfFailed
// pdb locals: pbestNode, psolutionNode, bretValue
bool PathSearch::FindPath(int a, int b, bool useBest)
{
    yielding = BSTaskletManager_QInstance()->IsOwnerThread(gm_GetCurrentThreadId_0040fc90());
    bool found;
    SearchNode* target;
    SearchNode* node2 = StepSearch();
    if (node2)
    {
        found = true;
        target = node2;
    }
    else if (useBest)
    {
        found = false;
        target = best;
    }
    else
    {
        found = false;
        target = 0;
    }
    if (target)
        CopyNodeListToArrays(target, a, b);
    return found;
}

class NiTMap_unsigned_int_PathingLOSGrid_base
{
  public:
    virtual ~NiTMap_unsigned_int_PathingLOSGrid_base();
    int unk04;
};

class NiTMap_unsigned_int_PathingLOSGrid : public NiTMap_unsigned_int_PathingLOSGrid_base
{
  public:
    virtual ~NiTMap_unsigned_int_PathingLOSGrid();
    void unk08();
};

// Destructor that calls its own unk08 method.
// @fnv 0x006e0f90
// src: XBOX_DEBUG_PDB 0x006e0f90
// pdb: NiTMap<unsigned int,PathingLOSGrid *>::~NiTMap<unsigned int,PathingLOSGrid *> | PathingLOSGridMap.obj | debug, call graph (shared callers), high
NiTMap_unsigned_int_PathingLOSGrid::~NiTMap_unsigned_int_PathingLOSGrid()
{
    this->unk08();
}

struct BSSimpleArray_PathingAvoidNode_1024_Class
{
    ~BSSimpleArray_PathingAvoidNode_1024_Class();
};
struct BSSimpleArray_PathingAvoidNode_1024 : public BSSimpleArray_PathingAvoidNode_1024_Class
{
    virtual ~BSSimpleArray_PathingAvoidNode_1024();
};
// @fnv 0x006e3c60
// src: EXE 0x006e3c60
// pdb: BSSimpleArray<PathingAvoidNode,1024>::`scalar deleting destructor' | PathingRequest.obj | retail, vtable slot, high
BSSimpleArray_PathingAvoidNode_1024::~BSSimpleArray_PathingAvoidNode_1024()
{}

// DeleteAvoidNodeViaRefObjectBase (0x006e3f10, 8 bytes): `sub ecx,0x10 ; jmp ScalarDeletingDestructor`
// This is a compiler-generated adjustor thunk: the second base of a multiply
// inherited class sits 0x10 bytes into the object, so the slot inherited from
// that base has to move `this` back to the start of the derived object before
// jumping to the implementation of the overridden virtual.
struct PrimaryBase
{
    virtual void DeleteAvoidNodeViaRefObjectBase();
    int unk04;
    int unk08;
    int unk0C;
};

struct SecondaryBase
{
    virtual void DeleteAvoidNodeViaRefObjectBase();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x006e3f10
// src: GUESS 0x006e3f10 (confidence: low)
    virtual void DeleteAvoidNodeViaRefObjectBase();
};

Derived::Derived()
{}

void __cdecl operator delete(void*, void*);

// Places a2 instances of ConstructDualMemberEntry_Class into the memory block at a1 by calling the constructor at each offset.
// @fnv 0x006e9700
// src: XBOX_DEBUG_PDB 0x006e9700
// pdb: BSSimpleArray<PathingNode,1024>::_ConstructItems | PathingSolution.obj | debug, call graph, high
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void __thiscall ConstructItems_Class::BSSimpleArray_PathingNode_1024__ConstructItems(int apFirstAddr, unsigned int aiCount)
{
    for (unsigned int i = 0; i < aiCount; i++)
    {
        new ((ConstructDualMemberEntry_Class*)apFirstAddr + i) ConstructDualMemberEntry_Class;
    }
}

struct DrainAndDestroyMessageQueue_Local
{
    DrainAndDestroyMessageQueue_Local();
    ~DrainAndDestroyMessageQueue_Local();
    int m_iOwnerObjectOffset;
    int m_uiContentCount;
};

struct DrainAndDestroyMessageQueue_Base
{
    int m_unk00;
    int m_unk04;
    virtual ~DrainAndDestroyMessageQueue_Base();
};

struct BSTCommonMessageQueue_ActorPathingMessage : DrainAndDestroyMessageQueue_Base
{
    bool BSTCommonMessageQueue_MobileObjectMessage_TryPop(void* aMessage);
    virtual ~BSTCommonMessageQueue_ActorPathingMessage();
};

// @fnv 0x006ec130
// src: GUESS 0x006ec130 (confidence: high)
BSTCommonMessageQueue_ActorPathingMessage::~BSTCommonMessageQueue_ActorPathingMessage()
{
    DrainAndDestroyMessageQueue_Local item;
    while (BSTCommonMessageQueue_MobileObjectMessage_TryPop(&item))
    {
    }
}

struct BSSimpleArray_RayCastPathRequest_1024
{
    virtual ~BSSimpleArray_RayCastPathRequest_1024();
};
// Empty virtual destructor for the BSSimpleArray_RayCastPathRequest_1024 class.
// @fnv 0x006eca20
// src: EXE 0x006eca20
// pdb: BSSimpleArray<RayCastPathRequest *,1024>::`scalar deleting destructor' | PathManager.obj | retail, vtable slot, high
BSSimpleArray_RayCastPathRequest_1024::~BSSimpleArray_RayCastPathRequest_1024()
{}

struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Arr2
{
    ~NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Arr2();
};
struct BSSimpleArray_RayCastPath_1024 : NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_Arr2
{
    virtual ~BSSimpleArray_RayCastPath_1024();
};
// @fnv 0x006eca50
// src: EXE 0x006eca50
// pdb: BSSimpleArray<RayCastPath *,1024>::`scalar deleting destructor' | PathManager.obj | retail, vtable slot, high
BSSimpleArray_RayCastPath_1024::~BSSimpleArray_RayCastPath_1024()
{}

int __cdecl BSAtomicCompareExchange(long volatile* a1, long a2, long a3);
void ProgramFlow();
struct NodeX
{
    int unk00;
    int unk04;
    NodeX* pNext;
};
struct QueueX
{
    int unk00;
    long volatile lLock;
    NodeX* pHead;
    bool BSTFreeList_DoAllocate(NodeX** ppOut);
};
// Removes and returns the head node from the queue under a spin lock, returning true if a node was found.
// @fnv 0x006ecd60
// src: COMMUNITY 0x006ecd60
bool QueueX::BSTFreeList_DoAllocate(NodeX** ppOut)
{
    bool bResult;
    while (true)
    {
        if (!BSAtomicCompareExchange(&lLock, 0, 1))
        {
            ProgramFlow();
            if (pHead)
            {
                *ppOut = pHead;
                pHead = (*ppOut)->pNext;
                (*ppOut)->pNext = 0;
                bResult = true;
            }
            else
            {
                bResult = false;
                *ppOut = 0;
            }
            ProgramFlow();
            BSAtomicCompareExchange(&lLock, 1, 0);
            break;
        }
    }
    return bResult;
}

struct BSTFreeList_ActorPathingMessage
{
    virtual ~BSTFreeList_ActorPathingMessage();
};
// Empty destructor for BSTFreeList_ActorPathingMessage.
// @fnv 0x006ecf70
// src: EXE 0x006ecf70
// pdb: BSTStaticFreeList<ActorPathingMessage,256>::`scalar deleting destructor' | PathManager.obj | debug, vtable slot, medium
BSTFreeList_ActorPathingMessage::~BSTFreeList_ActorPathingMessage()
{}

struct BSSimpleArray_PathSmoother_BoundsEdge_1024
{
    virtual ~BSSimpleArray_PathSmoother_BoundsEdge_1024();
};
struct BSScrapArray_PathSmoother_BoundsEdge_1024 : BSSimpleArray_PathSmoother_BoundsEdge_1024
{
    const char* m_p;
    ~BSScrapArray_PathSmoother_BoundsEdge_1024();
};
// Destructor that calls Clear(true) on this, viewed as a ConstructNavMeshArray_GlobalObject.
// @fnv 0x006f2810
// src: XBOX_DEBUG_PDB 0x006f2810
// pdb: BSScrapArray<PathSmoother::BoundsEdge *,1024>::~BSScrapArray<PathSmoother::BoundsEdge *,1024> | PathSmoother.obj | debug, call graph, medium
BSScrapArray_PathSmoother_BoundsEdge_1024::~BSScrapArray_PathSmoother_BoundsEdge_1024()
{
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}

struct ResetVirtualTableAndClear_Base
{
    virtual ~ResetVirtualTableAndClear_Base();
};

struct BSSimpleArray_TESObjectWEAP_1024 : ResetVirtualTableAndClear_Base
{
    virtual ~BSSimpleArray_TESObjectWEAP_1024();
    void Clear_Class_008454f0(int value);
};

// Destructor that calls Clear_Class_008454f0 with 1.
// @fnv 0x006f2e40
// src: GUESS 0x006f2e40 (confidence: high)
// pdb: BSScrapArray<PathSmoother::AvoidNode,1024>::~BSScrapArray<PathSmoother::AvoidNode,1024> | PathSmoother.obj | debug, call graph (shared callers), low
BSSimpleArray_TESObjectWEAP_1024::~BSSimpleArray_TESObjectWEAP_1024()
{
    Clear_Class_008454f0(1);
}

struct InitBuffer_Arr16Helper
{
    void __thiscall ConstructBounds(void* a1, int a2);
};

struct InitBuffer_Fields
{
    void* m_pBuffer;
    int m_bufferPosition;
    int m_iBufferSize;
};

struct InitBuffer_VTable
{
    virtual void InitBuffer_Alloc0();
    virtual void* InitBuffer_Alloc(int a1);
};

// Zeroes the buffer fields, allocates max(a1, a2) elements, and if a2 is nonzero constructs a2 elements and sets the position to a2.
// @fnv 0x006f3320
// pdb: BSSimpleArray<PathSmoother::AvoidNode,1024>::_InitialSetup | PathSmoother.obj | debug, call graph, low
// pdb params: aiReserveSize, aiInitialSize
void InitBuffer_Class::InitBuffer(int a1, int a2)
{
    reinterpret_cast<InitBuffer_Fields*>(reinterpret_cast<char*>(this) + 4)->m_pBuffer = 0;
    reinterpret_cast<InitBuffer_Fields*>(reinterpret_cast<char*>(this) + 4)->m_bufferPosition = 0;
    reinterpret_cast<InitBuffer_Fields*>(reinterpret_cast<char*>(this) + 4)->m_iBufferSize = 0;

    if ((unsigned int)a2 > (unsigned int)a1)
    {
        a1 = a2;
    }

    if ((unsigned int)a1 > 0)
    {
        reinterpret_cast<InitBuffer_Fields*>(reinterpret_cast<char*>(this) + 4)->m_pBuffer =
            reinterpret_cast<InitBuffer_VTable*>(this)->InitBuffer_Alloc(a1);
        reinterpret_cast<InitBuffer_Fields*>(reinterpret_cast<char*>(this) + 4)->m_iBufferSize = a1;
    }

    if ((unsigned int)a2 > 0)
    {
        reinterpret_cast<InitBuffer_Arr16Helper*>(this)->ConstructBounds(
            reinterpret_cast<InitBuffer_Fields*>(reinterpret_cast<char*>(this) + 4)->m_pBuffer, a2);
        reinterpret_cast<InitBuffer_Fields*>(reinterpret_cast<char*>(this) + 4)->m_bufferPosition = a2;
    }
}

// NiTMap destructor: remove all entries, then the base map destructor frees the hash table.

class F9940MapBase
{
  public:
    virtual ~F9940MapBase();
    void RemoveAll();

    unsigned int m_uiHashSize;
    void** m_ppkHashTable;
    unsigned int m_uiCount;
};

class DestroyInstanceDataMap_Class : public F9940MapBase
{
  public:
    virtual ~DestroyInstanceDataMap_Class();
};

// Destroys the object by calling RemoveAll to clear the hash table entries.
// @fnv 0x006f9940
// src: GUESS 0x006f9940 (confidence: high)
// pdb: BSMap<unsigned int,BGSDistantTreeBlock::InstanceData *>::~BSMap<unsigned int,BGSDistantTreeBlock::InstanceData *> | BGSDistantTreeBlock.obj | debug, call graph, low
DestroyInstanceDataMap_Class::~DestroyInstanceDataMap_Class()
{
    RemoveAll();
}

#include <stdio.h>
namespace fnv_BGSTerrainManager {
// Select the original sized constructor-failure deallocation. NiNode also
// exposes an inherited unsized delete, which would change the unwind code.
class TerrainSceneNode : public NiNode
{
public:
    TerrainSceneNode(unsigned short);
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
};


struct Mem490
{
    int value;
    Mem490(int, bool, const char*, int);
    ~Mem490();
};
struct Stream490
{
    virtual ~Stream490();
    Stream490& ReadDwordToFieldAt148(unsigned&);
    Stream490& ReadFromStream(unsigned short&);
};
// Exist is FileFinder::Exist at 0x00456a20; include/FileFinder.h is not available yet.
struct FileFinder
{
    static int Exist(const char*, char*, unsigned, unsigned);
};
Stream490* __cdecl FileFinder_GetFile_(const char*, int, unsigned);
struct TerrainNode490
{
    unsigned unk00;
    unsigned unk04;
    unsigned unk08;
    unsigned unk0c;
    unsigned unk10;
    unsigned unk14;
    unsigned unk18;
    unsigned unk1c;
    unsigned unk20;
    unsigned unk24;
    unsigned unk28;
    unsigned unk2c;
    unsigned unk30;
    unsigned unk34;
    unsigned unk38;
    unsigned unk3c;
    unsigned unk40;
    unsigned unk44;
    unsigned unk48;
    unsigned unk4c;
    unsigned unk50;
    unsigned unk54;
    unsigned unk58;
    unsigned unk5c;
    TerrainNode490(BGSTerrainManager*, TerrainNode490*, short, short, unsigned, bool);
};
struct Sky490
{
    NiNode* TESMain_GetThread();
    NiNode* GetSection_00825c00();
};
extern Sky490* g_TES_011dea10;
extern NiPointer<NiNode> g_spLODLandRootNode, g_spLODObjectRootNode;
}  // namespace fnv_BGSTerrainManager

// Reads the worldspace LOD settings and creates the terrain and scene roots.
// @fnv 0x006fc490
// src: XBOX_RETAIL_PDB 0x006fc490
// pdb: BGSTerrainManager::BGSTerrainManager | BGSTerrainManager.obj | retail, upstream name already matches, high
// pdb params: apWorld
// pdb locals: pfile, pfilename, tempMemContext
BGSTerrainManager::BGSTerrainManager(TESWorldSpace* apWorld) : spLODRoot(0), spLODWaterRoot(0)
{
    using namespace fnv_BGSTerrainManager;
    Mem490 context(
        34, true,
        "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\Distant Terrain System\\BGSTerrainManager.cpp", 47);
    {
        bHasLOD = false;
        pWorld = apWorld;
        char filename[260];
        {
            sprintf(filename, "Data\\LODSettings\\%s.DLODSettings", reinterpret_cast<TESForm*>(apWorld)->GetName());
            Stream490* stream = 0;
            if (FileFinder::Exist(filename, 0, 6, 256))
                stream = FileFinder_GetFile_(filename, 0, 100);
            if (stream)
            {
                stream->ReadDwordToFieldAt148(iMinLevel)
                    .ReadDwordToFieldAt148(iMaxLevel)
                    .ReadDwordToFieldAt148(iRootLevel)
                    .ReadFromStream(reinterpret_cast<unsigned short&>(sMinCellX))
                    .ReadFromStream(reinterpret_cast<unsigned short&>(sMinCellY))
                    .ReadFromStream(reinterpret_cast<unsigned short&>(sMaxCellX))
                    .ReadFromStream(reinterpret_cast<unsigned short&>(sMaxCellY))
                    .ReadDwordToFieldAt148(iBlockLevel);
                delete stream;
                pRootNode = reinterpret_cast<BGSTerrainNode*>(new TerrainNode490(this, 0, sMinCellX, sMinCellY, iRootLevel, false));
                bHasLOD = true;
            }
            else
                pRootNode = 0;
            spLODRoot = g_TES_011dea10->TESMain_GetThread();
            if ((NiNode*)spLODRoot)
            {
                spLODWaterRoot = g_TES_011dea10->GetSection_00825c00();
                reinterpret_cast<void (__thiscall*)(NiNode*, bool)>(&NiAVObject_SetAlwaysDraw)((NiNode*)spLODRoot, true);
                reinterpret_cast<void (__thiscall*)(NiNode*, bool)>(&NiAVObject_SetAlwaysDraw)(
                    reinterpret_cast<NiNode* (__thiscall*)(NiNode*)>(&NiAVObject_GetParent)((NiNode*)spLODRoot), true);
            }
            bNeedsImmediateUpdate = false;
            if (!(NiNode*)g_spLODLandRootNode && (NiNode*)spLODRoot)
            {
                g_spLODLandRootNode = new TerrainSceneNode(0);
                ((NiNode*)spLODRoot)->AttachChildInAvailableSlot((NiAVObject*)(NiNode*)g_spLODLandRootNode, true);
                g_spLODObjectRootNode = new TerrainSceneNode(0);
                ((NiNode*)spLODRoot)->AttachChildInAvailableSlot((NiAVObject*)(NiNode*)g_spLODObjectRootNode, true);
            }
        }
    }
}

// Unregisters this object's Steam callback (GalaxyWrp.dll import).
extern "C" __declspec(dllimport) void __cdecl SteamAPI_UnregisterCallback(void* pCallback);

// @fnv 0x006ffc00
void UnregisterSteamCallback_Class::UnregisterSteamCallback()
{
    SteamAPI_UnregisterCallback(this);
}

namespace fnv_AStarSearch_ParentSpaceNode_TeleportLink {
struct AStarDefaultHeap
{
    unsigned int m_pTreeNode;
    unsigned int m_pRayCursor;
    unsigned int m_uiItemCount;
    unsigned int m_uiFirstValue;
    ~AStarDefaultHeap();
};

struct DoIdle_Class
{
    unsigned int m_pTreeNode;
    unsigned int m_pRayCursor;
    unsigned int m_uiItemCount;
    unsigned int m_uiFirstValue;
    ~DoIdle_Class();
};

struct EntryTable : DoIdle_Class
{
    unsigned int m_entries[2036];
};

struct AStarSearch_ParentSpaceNode_TeleportLink_View
{
    AStarDefaultHeap m_pStreamAllocator;
    EntryTable m_entries;
    DoIdle_Class m_lookup;
    unsigned int m_uiItemCount;
    unsigned int m_pRayCursor;
    unsigned int m_uiEdgeIndex;
    unsigned char m_sState;
    virtual ~AStarSearch_ParentSpaceNode_TeleportLink_View();
};

// @fnv 0x006f3c80
// src: XBOX_DEBUG_PDB 0x006f3c80
// pdb: AStarSearch<ParentSpaceNode,TeleportLink>::~AStarSearch<ParentSpaceNode,TeleportLink> | TeleportDoorSearch.obj | debug, call graph (shared callers), high
AStarSearch_ParentSpaceNode_TeleportLink_View::~AStarSearch_ParentSpaceNode_TeleportLink_View()
{}
}  // namespace fnv_AStarSearch_ParentSpaceNode_TeleportLink

struct PathingRequestCover : PathingRequest
{
    NiPoint3 pointb0;
    float unkbc, unkc0, unkc4;
    int unkc8;
    bool unkcc, unkcd, unkce, unkcf, unkd0, unkd1;
    NiPoint3 pointd4, pointe0;
    PathingRequestCover();
    virtual ~PathingRequestCover();
};
extern const float kFloat_24_0104e0e8, kFloat_128_0101e704, kFloat_64_0101e6ec, kFloat_1024_010236e0;
// Constructor: sets unk68, unk6c, unkbc, unkc0, unkc4 from globals, unkc8 to 50, unkcc to true, the other flags to false, and two points to zero.
// @fnv 0x006e4080
// src: XBOX_RETAIL_PDB 0x006e4080
// pdb: PathingRequestCover::PathingRequestCover | PathingRequestCover.obj | retail, call graph (shared callers), high
PathingRequestCover::PathingRequestCover()
{
    fActorRadius = kFloat_24_0104e0e8;
    fActorHeight = kFloat_128_0101e704;
    unkc0 = kFloat_64_0101e6ec;
    unkbc = kFloat_1024_010236e0;
    unkc4 = kFloat_180;
    unkc8 = 50;
    unkcc = true;
    unkcd = false;
    unkce = false;
    unkcf = false;
    unkd0 = false;
    unkd1 = false;
    pointd4 = _NiPoint3_ZERO;
    pointe0 = _NiPoint3_ZERO;
}

struct QueueDeletingView : public SetPathingMessageQueueVtable_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006ec230
// src: EXE 0x006ec230
// pdb: BSTMessageQueue<PathingMessage>::`scalar deleting destructor' | PathManager.obj | retail, vtable slot, high
void* QueueDeletingView::ScalarDeletingDestructor(unsigned int flags)
{
    SetPathingMessageQueueVtable();
    if (flags & 1)
        Deallocate(this);
    return this;
}
