
// src/staging/blk_006c0000_od.cpp - STAGING unit created 2026-10-16 by stage_units.py for functions with no attributed unit
// (128 KB address window, od code style). Not a real source path: move functions to their real units once identified.

// Isolate the layout support templates from the declarations in NiAVObject.h.
#include "../../include/layout_support.h"
#include "../../include/BSSimpleArray.h"
#include "../../include/AutoMemContext.h"
#include "../../include/AutoMemHelper.h"
#include "../../include/BGSSaveLoadGame.h"
#include "../../include/BGSSaveFormBuffer.h"
#include "../../include/InterfacedClass.h"
#include "../../include/NavMeshPtr.h"
#include "../../include/GO.h"
#include "../../include/MemoryManager.h"
#include "../../include/PathBuilderDetailedPathInfos.h"
// PathBuilderDetailedPathMeshes_blk__od_PathBuilderDetailedPathMeshes_blk_od: local type (was include/PathBuilderDetailedPathMeshes.h, which had no evidence of one real class); no method of it is bound to a named game function
#include "../../include/NavMeshPtr.h"

class PathBuilderDetailedPathMeshes_blk__od_PathBuilderDetailedPathMeshes_blk_od
{
public:
    void* vtable;
    NavMeshPtr* data;
    unsigned int size;
    unsigned int capacity;

    PathBuilderDetailedPathMeshes_blk__od_PathBuilderDetailedPathMeshes_blk_od();
    ~PathBuilderDetailedPathMeshes_blk__od_PathBuilderDetailedPathMeshes_blk_od();
};
#include "../../include/PathingLocation.h"
#include "../../include/PathingRequest.h"
#include "../../include/PathingRequestClosePoint.h"
#include "../../include/PathingSolution.h"
// PodPoint3: unit-local copy of the former shared stand-in Point3. Same layout as NiPoint3 but constructor-free (an aggregate under VC9): with NiPoint3, 0x006d3b40 does not match (POD construction/return; NiPoint3's user constructors change the code).
#include <stddef.h>
class PodPoint3
{
public:
    float x;
    float y;
    float z;

    // Legacy compilers require an aggregate for brace initialization.
#if !defined(_MSC_VER) || _MSC_VER >= 1800
    PodPoint3()
    {}
    PodPoint3(float fX, float fY, float fZ)
        : x(fX), y(fY), z(fZ)
    {}
#endif

    PodPoint3 operator+(const PodPoint3& other) const;
    PodPoint3 operator-(const PodPoint3& other) const;
    PodPoint3 operator-() const;
    PodPoint3 operator*(float scalar) const;
    float operator*(const PodPoint3& other) const;
    PodPoint3& operator+=(const PodPoint3& other);
    friend PodPoint3 operator*(float scalar, const PodPoint3& point);

    float DotPart(float value, const PodPoint3& point) const;
    float DotProduct(const PodPoint3& point) const;
    double DotProduct(const PodPoint3& point);
    float Length() const;

    PodPoint3& ScaleComponents(float scalar);
    PodPoint3 ProjectileLaunched_00439e90(const PodPoint3& shift) const;
    PodPoint3* ProjectileLaunched_00439e90(PodPoint3* output, const PodPoint3* other) const;
    PodPoint3 SubtractIntoVector(const PodPoint3& other) const;
    void SubtractIntoVector();
    PodPoint3 NiPoint3_Cross(const PodPoint3& pt) const;
    void Unitize_004a0c10();
    float NiPoint3_UnitizeGetLength();
    float Length_00457990() const;
    double BSMultiBound_QShape();
    PodPoint3* GetItem_Class_006815c0();
    PodPoint3* SetComponents(float x, float y, float z);
    void UpdateObjectLighting_Class(float x, int y, int z);
    char* NiPoint3_GetViewerString(const char* text);

    static void* operator new[](size_t size);
    static void operator delete[](void* memory);
    static const PodPoint3 ZERO;
};
#include "../../include/NiPoint3.h"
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
#include "../../include/TwoIntRecord.h"
#include "../../include/TESObjectREFR.h"

void* __cdecl CopyMemoryBlock(char*, char const*, unsigned int);

struct BSSimpleArray_NiColorA_1024_CopyItems_Class
{
    void BSSimpleArray_NiColorA_1024_CopyItems(const char* dst, const char* src, unsigned int count);
};

// @fnv 0x006c8bd0
// src: COMMUNITY 0x006c8bd0
// pdb: BSSimpleArray<ObstacleTaskNavMeshOperation,1024>::_MoveItems | NavMeshObstacleTask.obj | debug, object-file run extension, low
// pdb params: apDestAddr, apSrcAddr, aiCount
// pdb locals: i
void BSSimpleArray_NiColorA_1024_CopyItems_Class::BSSimpleArray_NiColorA_1024_CopyItems(const char* dst, const char* src, unsigned int count)
{
    if (count <= 0)
        return;
    if (dst < src)
    {
        for (unsigned int i = 0; i < count; ++i)
            CopyMemoryBlock(const_cast<char*>(dst) + i * 16, src + i * 16, 16);
    }
    else if (dst > src)
    {
        for (long i = count - 1; i >= 0; --i)
            CopyMemoryBlock(const_cast<char*>(dst) + i * 16, src + i * 16, 16);
    }
}

struct InitialSetupEdgeProxyArray_Class
{
    virtual int vfn();
    int m_iElementCount;
    int m_vContactPosition;
    int m_dataLength;
    virtual int Write(unsigned int);
    void ConstructPlacementObjects(int, unsigned int);
    void InitialSetupEdgeProxyArray(unsigned int requested, unsigned int savedSize);
};

// @fnv 0x006dc1d0
// src: GUESS 0x006dc1d0 (confidence: medium)
void InitialSetupEdgeProxyArray_Class::InitialSetupEdgeProxyArray(unsigned int requested, unsigned int savedSize)
{
    m_iElementCount = 0;
    m_vContactPosition = 0;
    m_dataLength = 0;
    if (savedSize > requested)
    {
        requested = savedSize;
    }
    if (requested > 0)
    {
        m_iElementCount = Write(requested);
        m_dataLength = requested;
    }
    if (savedSize > 0)
    {
        ConstructPlacementObjects(m_iElementCount, savedSize);
        m_vContactPosition = savedSize;
    }
}

extern int bhkObstacleDeactivationListener_vtable;
struct bhkObstacleDeactivationListener
{
    int* m_ptr;
    void ConstructEntityActivationListener();
    bhkObstacleDeactivationListener();
};
// @fnv 0x006c00b0
// src: XBOX_DEBUG_PDB 0x006c00b0
// pdb: bhkObstacleDeactivationListener::bhkObstacleDeactivationListener | NavMeshObstacleManager.obj | debug, call graph, medium
bhkObstacleDeactivationListener::bhkObstacleDeactivationListener()
{
    ConstructEntityActivationListener();
    m_ptr = &bhkObstacleDeactivationListener_vtable;
}

extern int BSSimpleArray_V_NiPointer_VObstacleData_vtable;
struct BSScrapArray_NiPointer_NiAVObject_1024_Caller
{
    void BSSimpleArray_NiPointer_ObstacleUndoData_1024_InitialSetup(unsigned int, bool);
    BSScrapArray_NiPointer_NiAVObject_1024_Caller* BSSimpleArray_NiPointer_ObstacleData_1024_BSSimpleArray();
};
// @fnv 0x006c6160
// src: EXE 0x006c6160
BSScrapArray_NiPointer_NiAVObject_1024_Caller* BSScrapArray_NiPointer_NiAVObject_1024_Caller::BSSimpleArray_NiPointer_ObstacleData_1024_BSSimpleArray()
{
    *reinterpret_cast<int*>(this) = reinterpret_cast<int>(&BSSimpleArray_V_NiPointer_VObstacleData_vtable);
    BSSimpleArray_NiPointer_ObstacleUndoData_1024_InitialSetup(0, false);
    return this;
}

extern int BSSimpleArray_V_NiPointer_VObstacleData_vtable;

struct Arr3520
{
    void RemoveAll(bool clear);
};

struct BSSimpleArray_NiPointer_ObstacleData_1024
{
    void BSSimpleArray_NiPointer_ObstacleData_1024_Destruct();
};

// @fnv 0x006c6190
// src: XBOX_DEBUG_PDB 0x006c6190
// pdb: BSSimpleArray<NiPointer<ObstacleData>,1024>::~BSSimpleArray<NiPointer<ObstacleData>,1024> | NavMeshObstacleManager.obj | debug, call graph (shared callers), medium
void BSSimpleArray_NiPointer_ObstacleData_1024::BSSimpleArray_NiPointer_ObstacleData_1024_Destruct()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_V_NiPointer_VObstacleData_vtable;
    reinterpret_cast<Arr3520*>(this)->RemoveAll(true);
}

struct CreateObj_Class
{
    void CreateObj();
};
struct CreateObjectAtOffsetC_Class
{
    void CreateObjectAtOffsetC();
};
// @fnv 0x006c63e0
// src: GUESS 0x006c63e0 (confidence: low)
void CreateObjectAtOffsetC_Class::CreateObjectAtOffsetC()
{
    ((CreateObj_Class*)((char*)this + 0xc))->CreateObj();
}

struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};

struct BSSimpleArray_ObstacleTaskData_1024
{
    char* m_ptr;
    void BSSimpleArray_ObstacleTaskData_1024_Destruct();
};

// @fnv 0x006c6c40
// src: XBOX_DEBUG_PDB 0x006c6c40
// pdb: BSSimpleArray<ObstacleTaskData *,1024>::~BSSimpleArray<ObstacleTaskData *,1024> | NavMeshObstacleManager.obj | debug, call graph (shared callers), medium
void BSSimpleArray_ObstacleTaskData_1024::BSSimpleArray_ObstacleTaskData_1024_Destruct()
{
    m_ptr = "0rl";
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}

struct ConstructNullHolderThunk_Class_006c7370
{
    void __thiscall ConstructNullPointerAt08_Class();
    void* __thiscall ConstructNullHolderThunk();
};

// @fnv 0x006c7370
// src: GUESS 0x006c7370 (confidence: low)
void* __thiscall ConstructNullHolderThunk_Class_006c7370::ConstructNullHolderThunk()
{
    ConstructNullPointerAt08_Class();
    return this;
}

struct PruneAllFreeListEntries_Class
{
    void PruneFreeList();
    void PruneAllFreeListEntries();
};

// @fnv 0x006c75f0
// src: GUESS 0x006c75f0 (confidence: high)
void PruneAllFreeListEntries_Class::PruneAllFreeListEntries()
{
    while (*(int*)((char*)this + 0xc))
        PruneFreeList();
}

extern int BSTaskletData_vtable;

struct ConstructTaskletData_Class
{
    void* p;
    char b;
    void* ConstructTaskletData();
};

// @fnv 0x006c78d0
// src: GUESS 0x006c78d0 (confidence: high)
void* ConstructTaskletData_Class::ConstructTaskletData()
{
    p = &BSTaskletData_vtable;
    b = 0;
    return this;
}

extern int BSTaskletData_vtable;

struct DestroyTaskletData_Class
{
    void DestroyTaskletData();
};

// @fnv 0x006c78f0
// src: GUESS 0x006c78f0 (confidence: high)
void DestroyTaskletData_Class::DestroyTaskletData()
{
    *(int*)this = (int)&BSTaskletData_vtable;
}


// @fnv 0x006caa20
bool __thiscall PathingRequest::GetByteAtOffsetA1()
{
    return bGoDirectIfPathingFails;
}

struct EdgeArr
{
    char* GetAt_006a1440(unsigned int);
    char* BSSimpleArray_NiPoint3_1024_GetFirst();
};

// @fnv 0x006ced70
// src: XBOX_DEBUG_PDB 0x006ced70
// pdb: BSSimpleArray<ParentSpaceNode,1024>::GetFirst | PathBuilder.obj | debug, call graph, medium
char* EdgeArr::BSSimpleArray_NiPoint3_1024_GetFirst()
{
    return GetAt_006a1440(0);
}

extern int BSSimpleArray_UVirtualNodeSegment_PathBuilder_vtable;
struct BSSimpleArray_NavMeshSearchLink_1024_Dummy
{
    void BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(int, int);
    BSSimpleArray_NavMeshSearchLink_1024_Dummy* BSSimpleArray_PathBuilder_VirtualNodeSegment_1024_BSSimpleArray_PathBuilder_VirtualNodeSegment_1024();
};
// Sets the object's vtable pointer to BSSimpleArray_UVirtualNodeSegment_PathBuilder_vtable, calls InitialSetup(0, 0), and returns this.
// @fnv 0x006d03a0
// src: COMMUNITY 0x006d03a0
BSSimpleArray_NavMeshSearchLink_1024_Dummy* __thiscall BSSimpleArray_NavMeshSearchLink_1024_Dummy::BSSimpleArray_PathBuilder_VirtualNodeSegment_1024_BSSimpleArray_PathBuilder_VirtualNodeSegment_1024()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_UVirtualNodeSegment_PathBuilder_vtable;
    this->BSSimpleArray_NavMeshPOVSearchNode_1024_InitialSetup(0, 0);
    return this;
}

struct GetField2090_Class
{
    int* __thiscall GetField2090();
};

// @fnv 0x006d1be0
int* __thiscall GetField2090_Class::GetField2090()
{
    return *(int**)((char*)this + 0x2090);
}

struct GetField2094_Class
{
    unsigned int GetField2094();
};
// @fnv 0x006d1c00
unsigned int GetField2094_Class::GetField2094()
{
    return *(unsigned int*)((char*)this + 0x2094);
}

struct GetField2098_Class
{
    int GetField2098();
};

// @fnv 0x006d1c20
int GetField2098_Class::GetField2098()
{
    return *(int*)((char*)this + 0x2098);
}


struct NavMeshSearchLOS
{
    unsigned int NavMeshSearchLOS_GetLOSMap() const;
};

// @fnv 0x006d1c40
// src: XBOX_DEBUG_PDB 0x006d1c40
// pdb: NavMeshSearchLOS::GetLOSMap | Pathfind.obj | debug, call graph, high
unsigned int NavMeshSearchLOS::NavMeshSearchLOS_GetLOSMap() const
{
    return ((const GO*)((const char*)this + 0x2070))->operator unsigned int();
}

// @fnv 0x006d2c20
float PathingRequest::GetFloatAtOffsetB0() const
{
    return *reinterpret_cast<const float*>(reinterpret_cast<const char*>(this) + 0xb0);
}

struct SetFieldAtOffset20A4_Class
{
    void SetFieldAtOffset20A4(float value);
};

// @fnv 0x006d2c60
// src: GUESS 0x006d2c60 (confidence: low)
void SetFieldAtOffset20A4_Class::SetFieldAtOffset20A4(float value)
{
    *(float*)((char*)this + 0x20a4) = value;
}


// @fnv 0x006d30e0
// src: XBOX_PDB 0x006d30e0
void __thiscall PathingRequest::PathingRequestCoveredMove_SetCombatCoverSearchInfo(int value)
{
    *(int*)((char*)this + 0x108) = value;
}


// Sets the two int fields at offsets 0x104 and 0x108 of this object to zero.
// @fnv 0x006d3120
// src: XBOX_PDB 0x006d3120
void PathingRequest::PathingRequestCoveredMove_ClearCombatCoverData()
{
    *(int*)((char*)this + 0x104) = 0;
    *(int*)((char*)this + 0x108) = 0;
}

struct ResetCoverLocationAt14_Class
{
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    int m_f;
    int m_iUnknownValue2;
    int m_uiValueCount;
    int m_o;
    int m_p;
    int m_q;
    int m_r;
    int m_s;
    int m_t;
    int m_u;
    int m_v;
    int m_w;
    int m_uiX;
    int m_uiY;
    int m_uiZ;
    void ResetCoverLocationAt14();
};

struct PathingCoverLocation : public PathingLocation
{
    void PathingCoverLocation_Destruct();
};

// @fnv 0x006d33a0
// src: GUESS 0x006d33a0 (confidence: low)
void ResetCoverLocationAt14_Class::ResetCoverLocationAt14()
{
    reinterpret_cast<PathingCoverLocation*>(reinterpret_cast<char*>(this) + 0x14)->PathingCoverLocation_Destruct();
}

// @fnv 0x006d3ac0
// src: XBOX_DEBUG_PDB 0x006d3ac0
// pdb: PathingRequest::SetOrigin | Pathfind.obj | debug, call graph, high
// pdb params: aOrigin
void PathingRequestClosePoint::SetOrigin(const PathingLocation& aOrigin)
{
    Origin = aOrigin;
}

void* __cdecl Pathing_ComputeApproximatePathingDistance(void*, void*, void*, void*, void*);

// @fnv 0x006d62c0
// src: XBOX_DEBUG_PDB 0x006d62c0
// pdb: Pathing::CanCreatePath | Pathfind.obj | debug, object-file gap fill, medium
// pdb params: aStartLocation, aGoalLocation, apAvoidNodeArray
void* __cdecl CallWithNullArgs(void* apArg1, void* apArg2, void* apArg3)
{
    return Pathing_ComputeApproximatePathingDistance(apArg1, apArg2, apArg3, 0, 0);
}


struct PathingRequestCover
{
    void PathingRequestCover_SetThreat(const NiPoint3& apRef);
};

// Copies the given NiPoint3 into the object at offset 0xb0.
// @fnv 0x006dad40
// src: XBOX_DEBUG_PDB 0x006dad40
// pdb: PathingRequestCover::SetThreat | PathingRequestCover.obj | debug, upstream name already matches, high
// pdb params: apRef
void PathingRequestCover::PathingRequestCover_SetThreat(const NiPoint3& apRef)
{
    *reinterpret_cast<NiPoint3*>(reinterpret_cast<char*>(this) + 0xb0) = apRef;
}

struct Allocate_Class
{
    void* __thiscall Allocate(unsigned int size);
};

// Allocates size * 0x54 bytes via operator new and returns the pointer.
// @fnv 0x006db060
// src: XBOX_DEBUG_PDB 0x006db060
// pdb: BSSimpleArray<PathingCoverLocation,1024>::_Allocate | Pathfind.obj | debug, vtable slot, medium
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* __thiscall Allocate_Class::Allocate(unsigned int size)
{
    void* result = operator new(size * 0x54);
    return result;
}

void* __cdecl _Reallocate(void* base, unsigned int size);

struct Reallocate_Class
{
    void* __thiscall Reallocate_Thunk(void* base, unsigned int count);
};

// @fnv 0x006db0b0
// src: XBOX_DEBUG_PDB 0x006db0b0
// pdb: BSSimpleArray<PathingCoverLocation,1024>::_Reallocate | Pathfind.obj | debug, vtable slot, medium
// pdb params: apBuffer, aiNewSizeInItem
void* __thiscall Reallocate_Class::Reallocate_Thunk(void* base, unsigned int count)
{
    return _Reallocate(base, count * 0x54);
}

namespace fnv_BSSimpleArray_PathingNode_1024 {
extern int BSSimpleArray_PAVPathingNode_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};

struct BSSimpleArray_PathingNode_1024_View
{
    ConstructNavMeshArray_GlobalObject* m_ptr;
    void BSSimpleArray_PathingNode_1024_Destruct();
};

// @fnv 0x006db330
// src: XBOX_DEBUG_PDB 0x006db330
// pdb: BSSimpleArray<PathingNode *,1024>::~BSSimpleArray<PathingNode *,1024> | Pathfind.obj | debug, call graph (shared callers), medium
void BSSimpleArray_PathingNode_1024_View::BSSimpleArray_PathingNode_1024_Destruct()
{
    m_ptr = (ConstructNavMeshArray_GlobalObject*)&BSSimpleArray_PAVPathingNode_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_PathingNode_1024

extern int BSSimpleArray_UFastNavMeshEdgeLocationProxy_vtable;
struct ConstructEdgeLocationProxyArray_Class : public InitialSetupEdgeProxyArray_Class
{
    ConstructEdgeLocationProxyArray_Class* BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_BSSimpleArray_FastNavMeshEdgeLocationProxy_1024();
};
// @fnv 0x006db3b0
// src: GUESS 0x006db3b0 (confidence: high)
// pdb: BSSimpleArray<FastNavMeshEdgeLocationProxy,1024>::BSSimpleArray<FastNavMeshEdgeLocationProxy,1024> | Pathfind.obj | debug, object-file run extension, low
ConstructEdgeLocationProxyArray_Class* ConstructEdgeLocationProxyArray_Class::BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_BSSimpleArray_FastNavMeshEdgeLocationProxy_1024()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_UFastNavMeshEdgeLocationProxy_vtable;
    InitialSetupEdgeProxyArray(0, 0);
    return this;
}

namespace fnv_BSSimpleArray_FastNavMeshEdgeLocationProxy_1024 {
extern int BSSimpleArray_UFastNavMeshEdgeLocationProxy_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct BSSimpleArray_FastNavMeshEdgeLocationProxy_1024
{
    void* m_ptr;
    void BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_dtor();
};
// @fnv 0x006db3e0
// src: XBOX_DEBUG_PDB 0x006db3e0
// pdb: BSSimpleArray<FastNavMeshEdgeLocationProxy,1024>::~BSSimpleArray<FastNavMeshEdgeLocationProxy,1024> | Pathfind.obj | debug, call graph, high
void BSSimpleArray_FastNavMeshEdgeLocationProxy_1024::BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_dtor()
{
    m_ptr = &BSSimpleArray_UFastNavMeshEdgeLocationProxy_vtable;
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_FastNavMeshEdgeLocationProxy_1024

namespace fnv_BSSimpleArray_NavmeshTriFan_1024 {
extern int BSSimpleArray_UNavmeshTriFan_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct BSSimpleArray_NavmeshTriFan_1024_View
{
    void* m_ptr;
    void BSSimpleArray_NavmeshTriFan_1024_dtor();
};
// @fnv 0x006db4d0
// src: XBOX_DEBUG_PDB 0x006db4d0
// pdb: BSSimpleArray<NavmeshTriFan,1024>::~BSSimpleArray<NavmeshTriFan,1024> | Pathfind.obj | debug, call graph, high
void BSSimpleArray_NavmeshTriFan_1024_View::BSSimpleArray_NavmeshTriFan_1024_dtor()
{
    m_ptr = &BSSimpleArray_UNavmeshTriFan_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_BSSimpleArray_NavmeshTriFan_1024

namespace fnv_ResetVirtualTableAndClear {
extern int BSSimpleArray_M_0EAA_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct BSSimpleArray_float_1024
{
    void* vtbl;
    void ResetVirtualTableAndClear();
};
// @fnv 0x006db720
// src: GUESS 0x006db720 (confidence: medium)
void BSSimpleArray_float_1024::ResetVirtualTableAndClear()
{
    vtbl = &BSSimpleArray_M_0EAA_vtable;
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}
}  // namespace fnv_ResetVirtualTableAndClear

namespace fnv_DestroyCrossedTriangleArray {
extern int BSSimpleArray_UCrossedTriangle_vtable;
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};
struct DestroyCrossedTriangleArray_Class_006db930
{
    void DestroyCrossedTriangleArray();
};
// @fnv 0x006db930
// src: GUESS 0x006db930 (confidence: high)
// pdb: BSSimpleArray<CrossedTriangle,1024>::~BSSimpleArray<CrossedTriangle,1024> | Pathfind.obj | debug, call graph (shared callers), low
void DestroyCrossedTriangleArray_Class_006db930::DestroyCrossedTriangleArray()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_UCrossedTriangle_vtable;
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}
}  // namespace fnv_DestroyCrossedTriangleArray

extern int BSSimpleArray_UNavMeshTriHandle_vtable;
struct BSSimpleArray_NavMeshTriHandle_1024_InitialSetup_Class_006dc440
{
    void BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(int, int);
};
struct ConstructTriHandleArray_Class
{
    void* BSSimpleArray_NavMeshTriHandle_1024_BSSimpleArray_NavMeshTriHandle_1024();
};
// Sets the object's vtable pointer to BSSimpleArray_UNavMeshTriHandle_vtable, calls BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(0, 0) on it, and returns this.
// @fnv 0x006db9e0
// src: GUESS 0x006db9e0 (confidence: high)
// pdb: BSSimpleArray<NavMeshTriHandle,1024>::_Allocate | Pathfind.obj | debug, object-file run extension, low
// pdb params: aiSizeInItem
// pdb locals: pnewBuffer
void* ConstructTriHandleArray_Class::BSSimpleArray_NavMeshTriHandle_1024_BSSimpleArray_NavMeshTriHandle_1024()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_UNavMeshTriHandle_vtable;
    reinterpret_cast<BSSimpleArray_NavMeshTriHandle_1024_InitialSetup_Class_006dc440*>(this)->BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(0, 0);
    return this;
}

namespace fnv_InitAndClear {
extern int BSSimpleArray_UNavMeshTriHandle_vtable;

struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};

struct InitAndClear_Class
{
    void InitAndClear();
};

// @fnv 0x006dba10
// pdb: BSSimpleArray<NavMeshTriHandle,1024>::_Deallocate | Pathfind.obj | debug, object-file run extension, low
// pdb params: apBuffer
void InitAndClear_Class::InitAndClear()
{
    *reinterpret_cast<int**>(this) = &BSSimpleArray_UNavMeshTriHandle_vtable;
    reinterpret_cast<ConstructNavMeshArray_GlobalObject*>(this)->Clear(true);
}
}  // namespace fnv_InitAndClear

extern int BSSimpleArray_PAVPathingNode_vtable;
struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
struct ConstructPathingNodeArray_Class
{
    AX* BSSimpleArray_PathingNode_1024_BSSimpleArray_PathingNode_1024();
};
// Sets the object's vtable pointer to BSSimpleArray_PAVPathingNode_vtable, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns the object as an AX pointer.
// @fnv 0x006dc100
// src: GUESS 0x006dc100 (confidence: high)
AX* __thiscall ConstructPathingNodeArray_Class::BSSimpleArray_PathingNode_1024_BSSimpleArray_PathingNode_1024()
{
    *reinterpret_cast<int*>(this) = (int)&BSSimpleArray_PAVPathingNode_vtable;
    reinterpret_cast<AX*>(this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return reinterpret_cast<AX*>(this);
}

namespace fnv_ConstructFloatArray {
extern int BSSimpleArray_M_0EAA_vtable;

struct AX
{
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};

struct ConstructFloatArray_Class
{
    void* BSSimpleArray_float_1024_BSSimpleArray_float_1024();
};

// Sets the object's vtable pointer to BSSimpleArray_M_0EAA_vtable, calls BSSimpleArray_float_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x006dc2f0
// src: GUESS 0x006dc2f0 (confidence: medium)
void* __thiscall ConstructFloatArray_Class::BSSimpleArray_float_1024_BSSimpleArray_float_1024()
{
    *(int*)this = (int)&BSSimpleArray_M_0EAA_vtable;
    ((AX*)this)->BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}
}  // namespace fnv_ConstructFloatArray

struct PathingLOSGridCell_Setup_Class
{
    char m_flag;
    int m_auiShapeKeys;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_field14;
    int m_field18;
    void PathingLOSGridCell_Setup(int a, int b);
};
// Clears m_flag and stores the two arguments into m_field14 and m_field18.
// @fnv 0x006df200
// src: COMMUNITY 0x006df200
void PathingLOSGridCell_Setup_Class::PathingLOSGridCell_Setup(int aiFirst, int aiSecond)
{
    m_flag = 0;
    m_field14 = aiFirst;
    m_field18 = aiSecond;
}

void* __cdecl NiFreeAlias(void*);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray_View
{
    const char* m_str;
    int m_auiShapeKeys;
    void* m_alloc;
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray_dtor();
};
// Sets m_str to "@ql", clears the pointer map contents, and frees m_alloc.
// @fnv 0x006c63b0
// src: XBOX_DEBUG_PDB 0x006c63b0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,NiPointer<ReferenceObstacleArray> > >,unsigned int,NiPointer<ReferenceObstacleArray> >::~NiTMapBase<DFALL<NiTMapItem<unsigned int,NiPointer<ReferenceObstacleArray> > >,unsigned int,NiPointer<ReferenceObstacleArray> > | NavMeshObstacleManager.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray_View::NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray_dtor()
{
    m_str = "@ql";
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFreeAlias(m_alloc);
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_IPAVObstacleTaskData_vtable;
void* __cdecl NiFreeAlias(void*);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_Class
{
    int m_vtbl;
    int m_auiShapeKeys;
    void* m_ptr;
    void NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_dtor();
};
// Sets the vtable, clears the pointer map, and frees m_ptr.
// @fnv 0x006c6be0
// src: XBOX_DEBUG_PDB 0x006c6be0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,ObstacleTaskData *> >,unsigned int,ObstacleTaskData *>::~NiTMapBase<DFALL<NiTMapItem<unsigned int,ObstacleTaskData *> >,unsigned int,ObstacleTaskData *> | NavMeshObstacleManager.obj | debug, call graph (shared callers), high
void NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_Class::NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_dtor()
{
    m_vtbl = (int)&NiTMapBase_V_DFALL_V_NiTMapItem_IPAVObstacleTaskData_vtable;
    ((NiTPointerMap<int, int>*)this)->RemoveAll();
    NiFreeAlias(m_ptr);
}

void __cdecl Deallocate(void*);

struct NiTMap_unsigned_int_NiPointer_ReferenceObstacleArray_View
{
    void __thiscall NiTMap_unsigned_int_NiPointer_ReferenceObstacleArray();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls NiTMap_unsigned_int_NiPointer_ReferenceObstacleArray, then frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006c60d0
// src: EXE 0x006c60d0
// pdb: NiTMap<unsigned int,NiPointer<ReferenceObstacleArray> >::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* __thiscall NiTMap_unsigned_int_NiPointer_ReferenceObstacleArray_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_unsigned_int_NiPointer_ReferenceObstacleArray();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl operator delete(void*);
struct NiTMap_bhkRigidBody_NiPointer_ObstacleData_View
{
    void __thiscall NiTMap_bhkRigidBody_NiPointer_ObstacleData();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMap_bhkRigidBody_NiPointer_ObstacleData, then deletes this if flags has bit 0 set, and returns this.
// @fnv 0x006c6100
// src: EXE 0x006c6100
// pdb: NiTMap<bhkRigidBody *,NiPointer<ObstacleData> >::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* __thiscall NiTMap_bhkRigidBody_NiPointer_ObstacleData_View::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMap_bhkRigidBody_NiPointer_ObstacleData();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);
struct NiTMap_unsigned_int_ObstacleTaskData_View
{
    void NiTMap_unsigned_int_ObstacleTaskData();
};
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMap_unsigned_int_ObstacleTaskData on this, then frees this via Deallocate if flags has bit 0 set, and returns this.
// @fnv 0x006c6130
// src: EXE 0x006c6130
// pdb: NiTMap<unsigned int,ObstacleTaskData *>::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* __thiscall NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((NiTMap_unsigned_int_ObstacleTaskData_View*)this)->NiTMap_unsigned_int_ObstacleTaskData();
    if (flags & 1)
        Deallocate(this);
    return this;
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_IV_NiPointer_VReferenceObstacleArray_vtable;
void* __cdecl NiMalloc(unsigned int);
void* __cdecl memset(void* dst, int c, unsigned int n);
struct ConstructReferenceObstacleMap_Class
{
    int m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    ConstructReferenceObstacleMap_Class(unsigned int count);
};
// Sets the vtable, stores count, allocates count*4 bytes with NiMalloc and zero-fills them.
// @fnv 0x006c6260
// src: GUESS 0x006c6260 (confidence: high)
ConstructReferenceObstacleMap_Class::ConstructReferenceObstacleMap_Class(unsigned int count)
{
    m_vtbl = (int)&NiTMapBase_V_DFALL_V_NiTMapItem_IV_NiPointer_VReferenceObstacleArray_vtable;
    m_uiItemCount = count;
    m_auiShapeKeys = 0;
    int size = m_uiItemCount * 4;
    m_data = NiMalloc(size);
    memset(m_data, 0, m_uiItemCount * 4);
}

struct NiAVObject;
struct Contains_Node
{
    NiPointer<NiAVObject> m_ptr;
    Contains_Node* m_next;
    bool __thiscall Contains(const NiPointer<NiAVObject>&);
};
// Walks the linked list from this node and returns whether any node holds the given NiPointer<NiAVObject>.
// @fnv 0x006c6400
bool __thiscall Contains_Node::Contains(const NiPointer<NiAVObject>& a)
{
    Contains_Node* cur = this;
    while (cur != 0 && cur->m_ptr != a)
        cur = cur->m_next;
    return cur != 0;
}

void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dst, int c, unsigned int count);
extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVbhkRigidBody_vtable;
struct NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_Class
{
    int* m_vtbl;
    int m_uiItemCount;
    void* m_data;
    int m_auiShapeKeys;
    NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_Class* NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData(int count);
};
// Sets the vtable, stores count, allocates count*4 bytes zeroed into m_data and returns this.
// @fnv 0x006c68b0
// src: COMMUNITY 0x006c68b0
NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_Class* NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_Class::NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData(int count)
{
    unsigned int iAllocationSize;
    m_vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_PAVbhkRigidBody_vtable;
    m_uiItemCount = count;
    m_auiShapeKeys = 0;
    iAllocationSize = m_uiItemCount * 4;
    m_data = NiMalloc(iAllocationSize);
    memset(m_data, 0, m_uiItemCount * 4);
    return this;
}

extern int NiTMapBase_V_DFALL_V_NiTMapItem_PAVbhkRigidBody_vtable;
void __cdecl _NiFree(void*);
struct NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData : public NiTPointerMap<int, int>
{
    void __thiscall NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_dtor();
};
// @fnv 0x006c6ae0
// src: XBOX_DEBUG_PDB 0x006c6ae0
// pdb: NiTMapBase<DFALL<NiTMapItem<bhkRigidBody *,NiPointer<ObstacleData> > >,bhkRigidBody *,NiPointer<ObstacleData> >::~NiTMapBase<DFALL<NiTMapItem<bhkRigidBody *,NiPointer<ObstacleData> > >,bhkRigidBody *,NiPointer<ObstacleData> > | NavMeshObstacleManager.obj | debug, call graph (shared callers), high
void __thiscall NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData::NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_dtor()
{
    *(int*)this = (int)&NiTMapBase_V_DFALL_V_NiTMapItem_PAVbhkRigidBody_vtable;
    RemoveAll();
    _NiFree(*(void**)((char*)this + 8));
}

void* __cdecl NiMalloc(unsigned int size);
void* __cdecl memset(void* dst, int val, unsigned int count);
struct NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_Class
{
    int* m_vtbl;
    unsigned int m_uiItemCount;
    void* m_data;
    unsigned int m_uiBufferCapacity;
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_Class* NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData(unsigned int count);
};
// Sets the vtable, stores count, allocates count*4 bytes zeroed into m_data and returns this.
// @fnv 0x006c6b10
// src: COMMUNITY 0x006c6b10
NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_Class* NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_Class::NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData(unsigned int count)
{
    m_vtbl = &NiTMapBase_V_DFALL_V_NiTMapItem_IPAVObstacleTaskData_vtable;
    m_uiItemCount = count;
    m_uiBufferCapacity = 0;
    unsigned int iAllocationSize = m_uiItemCount * 4;
    m_data = NiMalloc(iAllocationSize);
    memset(m_data, 0, m_uiItemCount * 4);
    return this;
}

void __cdecl _Deallocate(void*);
struct BSSimpleArray_NiPointer_ObstacleData_1024_View : BSSimpleArray_NiPointer_ObstacleData_1024
{
    void* ScalarDeletingDestructor(unsigned int);
};
// Calls BSSimpleArray_NiPointer_ObstacleData_1024::~BSSimpleArray_NiPointer_ObstacleData_1024, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006c7110
// src: EXE 0x006c7110
// pdb: BSSimpleArray<NiPointer<ObstacleData>,1024>::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* BSSimpleArray_NiPointer_ObstacleData_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_NiPointer_ObstacleData_1024_Destruct();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct ScalarDeletingDestructor_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006c7140
// src: EXE 0x006c7140
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,NiPointer<ReferenceObstacleArray> > >,unsigned int,NiPointer<ReferenceObstacleArray> >::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class::ScalarDeletingDestructor(unsigned int flags)
{
    reinterpret_cast<NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray_View*>(this)->NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);

struct LockFreeQueue_bhkRigidBody_Class
{
    void LockFreeQueue_bhkRigidBody();
};

struct InterfacedClass_View : public LockFreeQueue_bhkRigidBody_Class
{
    void* ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006c7170
// src: EXE 0x006c7170
// pdb: LockFreeQueue<bhkRigidBody *>::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* InterfacedClass_View::ScalarDeletingDestructor(unsigned int flags)
{
    LockFreeQueue_bhkRigidBody();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct Destroy_Class
{
    void Destroy();
    void* DeleteQueueInterfaceManager(unsigned int flags);
};
// Calls Destroy, then deallocates this when flags has bit 0 set, and returns this.
// @fnv 0x006c71a0
// src: GUESS 0x006c71a0 (confidence: medium)
// pdb: ThreadSpecificInterfaceManager<LockFreeQueue<bhkRigidBody *>::LockFreeQueueInterface>::`scalar deleting destructor' | NavMeshObstacleManager.obj | debug, object-file gap fill, medium
void* __thiscall Destroy_Class::DeleteQueueInterfaceManager(unsigned int flags)
{
    Destroy();
    if (flags & 1)
        Deallocate(this);
    return this;
}

namespace fnv_ScalarDeletingDestructor {
extern "C" void __cdecl Deallocate(void*);

struct NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_View
{
    void NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_dtor();
};

struct ScalarDeletingDestructor_Class_006c71d0 : public NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006c71d0
// src: EXE 0x006c71d0
// pdb: NiTMapBase<DFALL<NiTMapItem<bhkRigidBody *,NiPointer<ObstacleData> > >,bhkRigidBody *,NiPointer<ObstacleData> >::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_006c71d0::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor

void __cdecl operator delete(void*);
struct ScalarDeletingDestructor_Class_006c7200 : public NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_Class
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006c7200
// src: EXE 0x006c7200
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,ObstacleTaskData *> >,unsigned int,ObstacleTaskData *>::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_006c7200::ScalarDeletingDestructor(unsigned int flags)
{
    NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData_dtor();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct BSSimpleArray_ObstacleTaskData_1024_View : public BSSimpleArray_ObstacleTaskData_1024
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// @fnv 0x006c7230
// src: EXE 0x006c7230
// pdb: BSSimpleArray<ObstacleTaskData *,1024>::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_ObstacleTaskData_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_ObstacleTaskData_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

// @fnv 0x006c7260
// src: EXE 0x006c7260
// pdb: BSScrapArray<NavMeshPtr,1024>::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
namespace BSScrapArray_NavMeshPtr_1024 {
struct BSSimpleArray_NavMeshPtr_1024
{
    ~BSSimpleArray_NavMeshPtr_1024();
    void* ScalarDeletingDestructor(unsigned int);
};
}
void _Deallocate(void*);
void* BSScrapArray_NavMeshPtr_1024::BSSimpleArray_NavMeshPtr_1024::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSScrapArray_NavMeshPtr_1024::BSSimpleArray_NavMeshPtr_1024*)this)->BSScrapArray_NavMeshPtr_1024::BSSimpleArray_NavMeshPtr_1024::~BSSimpleArray_NavMeshPtr_1024();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl operator delete(void*);
struct BSScrapArray_TESObjectCELL_1024_View
{
    void BSScrapArray_TESObjectCELL_1024();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSScrapArray_TESObjectCELL_1024, then frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x006c72c0
// pdb: BSScrapArray<TESObjectCELL *,1024>::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* __thiscall BSScrapArray_TESObjectCELL_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSScrapArray_TESObjectCELL_1024();
    if (flags & 1)
        operator delete(this);
    return this;
}

void __cdecl Deallocate(void*);

struct DeleteFreeListOwner_Class_006c75c0 : public PruneAllFreeListEntries_Class
{
    void* __thiscall DeleteFreeListOwner_Class(unsigned int flags);
};

// Calls PruneAllFreeListEntries, frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006c75c0
// src: GUESS 0x006c75c0 (confidence: medium)
void* __thiscall DeleteFreeListOwner_Class_006c75c0::DeleteFreeListOwner_Class(unsigned int flags)
{
    PruneAllFreeListEntries();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct M24
{
    void __thiscall BSSimpleArray_ObstacleTaskNavMeshOperation_1024_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006c89b0
// src: EXE 0x006c89b0
// pdb: BSSimpleArray<ObstacleTaskNavMeshOperation,1024>::`scalar deleting destructor' | NavMeshObstacleTask.obj | retail, vtable slot, high
void* __thiscall M24::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_ObstacleTaskNavMeshOperation_1024_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class
{
    int m_vtbl;
    void* m_data;
    unsigned int m_iElementCount;
    unsigned int m_pRayCursor;
    void BSSimpleArray_ObstacleTaskNavMeshOperation_1024_DestructItems(void* data, unsigned int size);
    void DeallocateBuffer();
    void BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear(bool freeStorage);
};
// @fnv 0x006c8a30
// src: XBOX_PDB 0x006c8a30
// pdb: BSSimpleArray<ObstacleTaskNavMeshOperation,1024>::Clear | NavMeshObstacleTask.obj | debug, object-file run extension, low
// pdb params: abFreeMemory
void BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class::BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear(bool freeStorage)
{
    if (m_data)
    {
        BSSimpleArray_ObstacleTaskNavMeshOperation_1024_DestructItems(m_data, m_iElementCount);
        if (freeStorage)
        {
            DeallocateBuffer();
            m_data = 0;
            m_pRayCursor = 0;
        }
        m_iElementCount = 0;
    }
}

struct DeleteObstacleTask_Class
{
    int f0;
    int f1;
    int f2;
    int f3;
    void __thiscall DeleteObstacleTask(int);
};
struct BSSimpleArray_ObstacleTaskNavMeshOperation_1024_DestructItems_Class
{
    void __thiscall BSSimpleArray_ObstacleTaskNavMeshOperation_1024_DestructItems(DeleteObstacleTask_Class* p, unsigned int n);
};
// Calls DeleteObstacleTask(0) on each of the n elements of the array pointed to by p.
// @fnv 0x006c8b90
// src: XBOX_PDB 0x006c8b90
// pdb: BSSimpleArray<ObstacleTaskNavMeshOperation,1024>::_DestructItems | NavMeshObstacleTask.obj | debug, object-file run extension, low
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void __thiscall BSSimpleArray_ObstacleTaskNavMeshOperation_1024_DestructItems_Class::BSSimpleArray_ObstacleTaskNavMeshOperation_1024_DestructItems(DeleteObstacleTask_Class* p, unsigned int n)
{
    unsigned int i = 0;
    for (; i < n; i++)
        p[i].DeleteObstacleTask(0);
}

struct ObstacleTask
{
    ~ObstacleTask();
    void* DeleteObstacleTask(unsigned int);
};
// Runs the destructor and, when bit 0 of flags is set, frees the object with operator delete; returns this.
// @fnv 0x006c8d00
// src: GUESS 0x006c8d00 (confidence: high)
void* ObstacleTask::DeleteObstacleTask(unsigned int flags)
{
    this->ObstacleTask::~ObstacleTask();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct PathBuilder_FindTriangleForLocationWaterFilter_IsValidTri_Class
{
    char PathBuilder_FindTriangleForLocationWaterFilter_IsValidTri(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
};
// @fnv 0x006ced60
// src: COMMUNITY 0x006ced60
char PathBuilder_FindTriangleForLocationWaterFilter_IsValidTri_Class::PathBuilder_FindTriangleForLocationWaterFilter_IsValidTri(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    return 1;
}

struct DestructItems_Class
{
    void DestructItems(void* p, unsigned int n);
};
struct S5460
{
    void BSSimpleArray_NiPoint2_1024_ReallocateBuffer(unsigned int a, unsigned int b);
};
struct BSSimpleArray_ParentSpaceNode_1024_SetReservedSize_Class
{
    int m_vtbl;
    int m_base;
    unsigned int m_iElementCount;
    unsigned int m_uiBufferCapacity;
    void BSSimpleArray_ParentSpaceNode_1024_SetReservedSize(unsigned int n);
};
// @fnv 0x006cee30
// src: XBOX_PDB 0x006cee30
// pdb: BSSimpleArray<NiPoint3,1024>::SetReservedSize | CombatState.obj | retail, call graph, low
// pdb note: debug build links it to BSSimpleArray<ParentSpaceNode,1024>::SetReservedSize
// pdb params: aiReserveSize
void BSSimpleArray_ParentSpaceNode_1024_SetReservedSize_Class::BSSimpleArray_ParentSpaceNode_1024_SetReservedSize(unsigned int n)
{
    if (n == m_uiBufferCapacity)
        return;
    if (n < m_iElementCount)
    {
        ((DestructItems_Class*)this)->DestructItems((char*)m_base + n * 12, m_iElementCount - n);
        m_iElementCount = n;
    }
    ((S5460*)this)->BSSimpleArray_NiPoint2_1024_ReallocateBuffer(n, m_iElementCount);
    m_uiBufferCapacity = n;
}

namespace fnv_SetReservedSize {
struct ActorAvoidanceEntry
{
    char pad[16];
};
struct DestructItems_Class
{
    void DestructItems(void*, unsigned int);
};
struct BSSimpleArray_SandBoxChoiceListItem_1024
{
    char* m_uiStandInValue;
    char* m_base;
    unsigned int m_iElementCount;
    unsigned int m_uiItemCount;
    void BSSimpleArray_TeleportLink_1024_ReallocateBuffer(unsigned int, unsigned int);
    void BSSimpleArray_TeleportLink_1024_SetReservedSize(unsigned int aiReserveSize);
};
// @fnv 0x006ceea0
// src: XBOX_RETAIL_PDB 0x006ceea0
// pdb: BSSimpleArray<TeleportLink,1024>::SetReservedSize | PathBuilder.obj | retail, call graph, high
// pdb params: aiReserveSize
void BSSimpleArray_SandBoxChoiceListItem_1024::BSSimpleArray_TeleportLink_1024_SetReservedSize(unsigned int aiReserveSize)
{
    if (aiReserveSize == m_uiItemCount)
        return;
    if (aiReserveSize < m_iElementCount)
    {
        ((DestructItems_Class*)this)->DestructItems((char*)m_base + aiReserveSize * 16, m_iElementCount - aiReserveSize);
        m_iElementCount = aiReserveSize;
    }
    BSSimpleArray_TeleportLink_1024_ReallocateBuffer(aiReserveSize, m_iElementCount);
    m_uiItemCount = aiReserveSize;
}
}  // namespace fnv_SetReservedSize

void __cdecl Deallocate(void*);
struct BSSimpleArray_FastNavMeshTriHandle_1024
{
    void BSSimpleArray_FastNavMeshTriHandle_1024_Destruct();
};
struct BSSimpleArray_FastNavMeshTriHandle_1024_View
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006cfda0
// src: EXE 0x006cfda0
// pdb: BSSimpleArray<FastNavMeshTriHandle,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_FastNavMeshTriHandle_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_FastNavMeshTriHandle_1024*)this)->BSSimpleArray_FastNavMeshTriHandle_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct BSScrapArray_FastNavMeshTriHandle_1024
{
    void __thiscall BSScrapArray_FastNavMeshTriHandle_1024_Destruct();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSScrapArray_FastNavMeshTriHandle_1024_Destruct, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006cfdd0
// src: EXE 0x006cfdd0
// pdb: BSScrapArray<FastNavMeshTriHandle,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSScrapArray_FastNavMeshTriHandle_1024::ScalarDeletingDestructor(unsigned int flags)
{
    BSScrapArray_FastNavMeshTriHandle_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);

struct BSScrapArray_int_1024
{
    void __thiscall BSScrapArray_int_1024_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls BSScrapArray_int_1024_Class, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006cfe00
// src: EXE 0x006cfe00
// pdb: BSScrapArray<int,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
void* __thiscall BSScrapArray_int_1024::ScalarDeletingDestructor(unsigned int flags)
{
    BSScrapArray_int_1024_Class();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct PathingRequestCoveredMove_SetCoverLocation_Class2
{
    char _pad[0xC8];
    NiPoint3 m_c8;
    void PathingRequestCoveredMove_SetCoverLocation(const NiPoint3& v);
};
// Stores the given NiPoint3 into the object's m_c8 field.
// @fnv 0x006d30b0
// src: XBOX_PDB 0x006d30b0
void PathingRequestCoveredMove_SetCoverLocation_Class2::PathingRequestCoveredMove_SetCoverLocation(const NiPoint3& aPoint)
{
    m_c8 = aPoint;
}

struct NavMeshSearchSLPoint_GetGoalLocation_Class
{
    void __thiscall NavMeshSearchSLPoint_GetGoalLocation(NiPoint3& a);
};
// Copies the NiPoint3 stored at offset 0x20cc of this object into the given NiPoint3.
// @fnv 0x006d3ff0
// src: COMMUNITY 0x006d3ff0
void __thiscall NavMeshSearchSLPoint_GetGoalLocation_Class::NavMeshSearchSLPoint_GetGoalLocation(NiPoint3& a)
{
    a = *reinterpret_cast<NiPoint3*>(reinterpret_cast<char*>(this) + 0x20cc);
}

struct NavmeshTriFan_View
{
    int m_kPointA;
    unsigned short m_kPointB;
    unsigned char __thiscall Equals(const NavmeshTriFan_View* other);
};
// @fnv 0x006d4ca0
// src: XBOX_DEBUG_PDB 0x006d4ca0
// pdb: NavmeshTriFan::NavmeshTriFan | Pathfind.obj | debug, object-file gap fill, medium
unsigned char __thiscall NavmeshTriFan_View::Equals(const NavmeshTriFan_View* other)
{
    return (m_kPointA == other->m_kPointA && m_kPointB == other->m_kPointB) ? 1 : 0;
}

struct T3
{
    char a;
    char b;
    char c;
};
struct NavmeshTriFan : public TwoIntRecord
{
    T3 t;
    NavmeshTriFan(const NavmeshTriFan&);
};
// @fnv 0x006d4ce0
// src: XBOX_DEBUG_PDB 0x006d4ce0
// pdb: NavmeshTriFan::NavmeshTriFan | Pathfind.obj | debug, object-file gap fill, medium
// pdb params: __that
NavmeshTriFan::NavmeshTriFan(const NavmeshTriFan& o) : TwoIntRecord(o), t(o.t)
{}

struct SetFromFloat3_Class
{
    int m_kPointA;
    int m_kPointB;
    float m_iThirdValue;
    float m_iFourthElementInteger;
    float m_usTrailingValue;
    void __thiscall SetFromFloat3(const float* src);
};
// Copies the first three floats from src into the object's three float fields.
// @fnv 0x006d61b0
void __thiscall SetFromFloat3_Class::SetFromFloat3(const float* src)
{
    m_iThirdValue = src[0];
    m_iFourthElementInteger = src[1];
    m_usTrailingValue = src[2];
}

struct Elem;
struct BSSimpleArray_PathingCoverLocation_1024_View
{
    void DestructItems(Elem* dst, unsigned int count);
};
struct SetReservedSize_Class
{
    void ReallocateBuffer(unsigned int aiNewSize, unsigned int aiCopyCount);
    unsigned int m_auiShapeKeys;
    Elem* m_data;
    unsigned int m_uiBufferCapacity;
    unsigned int m_cap;
    void BSSimpleArray_PathingCoverLocation_1024_SetReservedSize(unsigned int pos);
};
// @fnv 0x006daeb0
// src: XBOX_DEBUG_PDB 0x006daeb0
// pdb: BSSimpleArray<PathingCoverLocation,1024>::SetReservedSize | Pathfind.obj | debug, object-file gap fill, medium
// pdb params: aiReserveSize
void SetReservedSize_Class::BSSimpleArray_PathingCoverLocation_1024_SetReservedSize(unsigned int pos)
{
    if (pos == m_cap)
        return;
    if (pos < m_uiBufferCapacity)
    {
        ((BSSimpleArray_PathingCoverLocation_1024_View*)this)->DestructItems((Elem*)((char*)m_data + pos * 0x54), m_uiBufferCapacity - pos);
        m_uiBufferCapacity = pos;
    }
    ReallocateBuffer(pos, m_uiBufferCapacity);
    m_cap = pos;
}

namespace fnv_SetPosition {
struct DestructItems_Class
{
    void DestructItems(void* dst, unsigned int count);
};
struct UpdateThreat_Class
{
    void UpdateThreat(unsigned int dst, unsigned int count);
};
struct SetPosition_Class
{
    int m_vtbl;
    void* m_ptr;
    unsigned int m_uiItemCount;
    unsigned int m_pRayCursor;
    void SetPosition(unsigned int position);
};
// @fnv 0x006db0d0
// pdb: BSSimpleArray<NavMeshSearchNode,1024>::SetReservedSize | Pathfind.obj | debug, object-file run extension, low
// pdb params: aiReserveSize
void SetPosition_Class::SetPosition(unsigned int position)
{
    if (position == m_pRayCursor)
        return;
    if (position < m_uiItemCount)
    {
        ((DestructItems_Class*)this)->DestructItems((char*)m_ptr + position * 0x14, m_uiItemCount - position);
        m_uiItemCount = position;
    }
    ((UpdateThreat_Class*)this)->UpdateThreat(position, m_uiItemCount);
    m_pRayCursor = position;
}
}  // namespace fnv_SetPosition

struct BSSimpleArray_FastNavMeshEdgeHandle_1024_Dummy
{
    void __thiscall ResetAndWrite(int, int);
};
extern int BSSimpleArray_UNavmeshTriFan_vtable;
struct BSSimpleArray_NavmeshTriFan_1024
{
    int* vtable;
    BSSimpleArray_NavmeshTriFan_1024* __thiscall BSSimpleArray_NavmeshTriFan_1024_BSSimpleArray_NavmeshTriFan_1024();
};
// Sets the vtable to BSSimpleArray_UNavmeshTriFan_vtable, calls ResetAndWrite with 0, 0, and returns this.
// @fnv 0x006db4a0
// src: XBOX_DEBUG_PDB 0x006db4a0
// pdb: BSSimpleArray<NavmeshTriFan,1024>::BSSimpleArray<NavmeshTriFan,1024> | Pathfind.obj | debug, call graph, high
BSSimpleArray_NavmeshTriFan_1024* __thiscall BSSimpleArray_NavmeshTriFan_1024::BSSimpleArray_NavmeshTriFan_1024_BSSimpleArray_NavmeshTriFan_1024()
{
    vtable = &BSSimpleArray_UNavmeshTriFan_vtable;
    reinterpret_cast<BSSimpleArray_FastNavMeshEdgeHandle_1024_Dummy*>(this)->ResetAndWrite(0, 0);
    return this;
}

extern int _BSScrapArray_UCrossedTriangle_vtable;
struct DestroyCrossedTriangleArray_Class
{
    virtual ~DestroyCrossedTriangleArray_Class();
};
struct DestroyCrossedTriangleScrapArray_Class : public DestroyCrossedTriangleArray_Class
{
    virtual ~DestroyCrossedTriangleScrapArray_Class();
};
// Destructor that calls Clear(true) on the object.
// @fnv 0x006db950
// src: GUESS 0x006db950 (confidence: high)
// pdb: BSScrapArray<CrossedTriangle,1024>::~BSScrapArray<CrossedTriangle,1024> | Pathfind.obj | debug, call graph (shared callers), low
DestroyCrossedTriangleScrapArray_Class::~DestroyCrossedTriangleScrapArray_Class()
{
    ((ConstructNavMeshArray_GlobalObject*)this)->Clear(true);
}

namespace fnv_ScalarDeletingDestructor_006dba80 {
void* __cdecl Deallocate(void*);
struct BSSimpleArray_PathingCoverLocation_1024_Class
{
    void* __thiscall BSSimpleArray_PathingCoverLocation_1024_Destruct();
};
struct ScalarDeletingDestructor_Class_006dba80
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSSimpleArray_PathingCoverLocation_1024::~BSSimpleArray_PathingCoverLocation_1024 on this, frees this when flags has bit 0 set, and returns this.
// @fnv 0x006dba80
// src: EXE 0x006dba80
// pdb: BSSimpleArray<PathingCoverLocation,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_006dba80::ScalarDeletingDestructor(unsigned int flags)
{
    ((BSSimpleArray_PathingCoverLocation_1024_Class*)this)->BSSimpleArray_PathingCoverLocation_1024_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006dba80

struct BSSimpleArray_PathingNode_1024
{
    virtual ~BSSimpleArray_PathingNode_1024();
};
void __cdecl Deallocate(void*);
struct DestroySelf_Class : public BSSimpleArray_PathingNode_1024
{
    void* DestroySelf(unsigned int flags);
};
// Runs the base destructor, frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006dbab0
// pdb: BSSimpleArray<PathingNode *,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* DestroySelf_Class::DestroySelf(unsigned int flags)
{
    BSSimpleArray_PathingNode_1024::~BSSimpleArray_PathingNode_1024();
    if (flags & 1)
        Deallocate(this);
    return this;
}

struct BSScrapArray_PathingNode_1024
{
    virtual ~BSScrapArray_PathingNode_1024();
};
void __cdecl _Deallocate(void*);
struct Holder
{
    void* __thiscall DestroyHolder(unsigned int);
};
// Runs the destructor on this object and, when bit 0 of flags is set, deallocates it; returns this.
// @fnv 0x006dbae0
// pdb: BSScrapArray<PathingNode *,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* __thiscall Holder::DestroyHolder(unsigned int flags)
{
    ((BSScrapArray_PathingNode_1024*)this)->BSScrapArray_PathingNode_1024::~BSScrapArray_PathingNode_1024();
    if (flags & 1)
        _Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_View
{
    void BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_dtor();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006dbb10
// src: EXE 0x006dbb10
// pdb: BSSimpleArray<FastNavMeshEdgeLocationProxy,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}

#include "../../include/NavMeshEdgePoint.h"
// LocalEdgePoint20: the 0x20-byte element of the array 0x006db400 fills (stride << 5): a NavMeshEdgePoint (0x18,
// operator= 0x006cf900) plus two floats; 0x006dbb40 is its assignment.
struct LocalEdgePoint20 : NavMeshEdgePoint
{
    LocalEdgePoint20& CopyFields(const LocalEdgePoint20& src);
    float f18;
    float f1c;
};
// Copies src into this, then copies the f18 and f1c floats from src, and returns this.
// @fnv 0x006dbb40
// src: GUESS 0x006dbb40 (confidence: medium)
// pdb: FastNavMeshEdgeLocationProxy::operator= | Pathfind.obj | debug, object-file gap fill, medium
// pdb params: __that
LocalEdgePoint20& LocalEdgePoint20::CopyFields(const LocalEdgePoint20& src)
{
    NavMeshEdgePoint::operator=(src);
    f18 = src.f18;
    f1c = src.f1c;
    return *this;
}

namespace fnv_ScalarDeletingDestructor_006dbb80 {
void* __cdecl Deallocate(void*);
struct BSSimpleArray_NavmeshTriFan_1024_View
{
    void __thiscall BSSimpleArray_NavmeshTriFan_1024_dtor();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006dbb80
// src: EXE 0x006dbb80
// pdb: BSSimpleArray<NavmeshTriFan,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* BSSimpleArray_NavmeshTriFan_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_NavmeshTriFan_1024_dtor();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_ScalarDeletingDestructor_006dbb80

namespace fnv_CopyHandle {
struct CopyHandle_Class_006dbbb0
{
    TwoIntRecord m_handle;
    TwoIntRecord* CopyHandle(const TwoIntRecord* src);
};
// Copies the 8-byte handle from src into m_handle and then copies the 3 trailing bytes at offset 8, returning &m_handle.
// @fnv 0x006dbbb0
// pdb: NavmeshTriFan::operator= | Pathfind.obj | debug, object-file gap fill, medium
// pdb params: __that
// pdb locals: S2
TwoIntRecord* CopyHandle_Class_006dbbb0::CopyHandle(const TwoIntRecord* apSource)
{
    m_handle.TwoIntRecord::TwoIntRecord(*apSource);
    for (unsigned int i = 0; i < 3; ++i)
        ((char*)&m_handle + 8)[i] = ((char*)apSource + 8)[i];
    return &m_handle;
}
}  // namespace fnv_CopyHandle

void __cdecl Deallocate(void*);
struct BSSimpleArray_float_1024
{
    void ResetVirtualTableAndClear();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// @fnv 0x006dbc00
// src: EXE 0x006dbc00
// pdb: BSSimpleArray<float,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* BSSimpleArray_float_1024::ScalarDeletingDestructor(unsigned int flags)
{
    ResetVirtualTableAndClear();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
struct ScalarDeletingDestructor_Class_006dbc30
{
    void __thiscall BSScrapArray_float_1024_View();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSScrapArray_float_1024_View, then frees this with Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006dbc30
// src: EXE 0x006dbc30
// pdb: BSScrapArray<float,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* __thiscall ScalarDeletingDestructor_Class_006dbc30::ScalarDeletingDestructor(unsigned int flags)
{
    BSScrapArray_float_1024_View();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl Deallocate(void*);
void DestroyCrossedTriangleArray();
struct BSSimpleArray_CrossedTriangle_1024_View
{
    void DestroyCrossedTriangleArray();
    void* ScalarDeletingDestructor(unsigned int flags);
};
// Calls DestroyCrossedTriangleArray_Class, then frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006dbc60
// src: EXE 0x006dbc60
// pdb: BSSimpleArray<CrossedTriangle,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* BSSimpleArray_CrossedTriangle_1024_View::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyCrossedTriangleArray();
    if (flags & 1)
        Deallocate(this);
    return this;
}

void __cdecl operator delete(void*);

struct BSSimpleArray_CrossedTriangle_1024
{
    void DestroyCrossedTriangleScrapArray_Class();
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};

// Calls DestroyCrossedTriangleScrapArray_Class, frees this with operator delete when flags has bit 0 set, and returns this.
// @fnv 0x006dbc90
// src: EXE 0x006dbc90
// pdb: BSScrapArray<CrossedTriangle,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_CrossedTriangle_1024::ScalarDeletingDestructor(unsigned int flags)
{
    DestroyCrossedTriangleScrapArray_Class();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct BSSimpleArray_NavMeshTriHandle_1024
{
    void __thiscall InitAndClear();
    void* __thiscall ScalarDeletingDestructor(unsigned int);
};
// Calls InitAndClear on this, deletes this when flags has bit 0 set, and returns this.
// @fnv 0x006dbcc0
// src: EXE 0x006dbcc0
// pdb: BSSimpleArray<NavMeshTriHandle,1024>::`scalar deleting destructor' | Pathfind.obj | retail, vtable slot, high
void* __thiscall BSSimpleArray_NavMeshTriHandle_1024::ScalarDeletingDestructor(unsigned int flags)
{
    this->InitAndClear();
    if (flags & 1)
        operator delete(this);
    return this;
}

struct RetObj
{
    void AssignCoverLocation(void*);
};
struct AllocateSlot_Class
{
    int m_unk0;
    int m_unk4;
    void* AddUninitializedItem();
    void ConstructInPlace(void* apFirstAddr, unsigned int n);
    void* AllocateSlot(void* src);
};
// @fnv 0x006dbd90
void* AllocateSlot_Class::AllocateSlot(void* src)
{
    void* dst = AddUninitializedItem();
    ConstructInPlace((void*)(m_unk4 + (unsigned int)dst * 0x54), 1);
    ((RetObj*)((char*)m_unk4 + (unsigned int)dst * 0x54))->AssignCoverLocation(src);
    return dst;
}

struct MoveItems_Class
{
    void __thiscall CopyOverlappingElements54(char* dst, char* src, unsigned int count);
};

// Copies count elements of 0x54 bytes from src to dst, iterating forward or backward depending on the relative addresses.
// @fnv 0x006dbf20
// src: XBOX_DEBUG_PDB 0x006dbf20
// pdb: BSSimpleArray<PathingCoverLocation,1024>::_MoveItems | Pathfind.obj | debug, object-file gap fill, medium
// pdb params: apDestAddr, apSrcAddr, aiCount
// pdb locals: i
void __thiscall MoveItems_Class::CopyOverlappingElements54(char* dst, char* src, unsigned int count)
{
    if (!(count > 0))
    {
    }
    else
    {
        if ((unsigned int)dst < (unsigned int)src)
        {
            for (unsigned int i = 0; i < count; ++i)
                CopyMemoryBlock(dst + i * 0x54, src + i * 0x54, 0x54);
        }
        else if ((unsigned int)dst > (unsigned int)src)
        {
            for (int i = (int)count - 1; i >= 0; --i)
                CopyMemoryBlock(dst + i * 0x54, src + i * 0x54, 0x54);
        }
    }
}

extern int BSSimpleArray_UCrossedTriangle_vtable;
struct ConstructCrossedTriangleArray_Class_006dc370
{
    void* vtable;
    ConstructCrossedTriangleArray_Class_006dc370* ConstructCrossedTriangleArray();
};
// Sets the vtable to BSSimpleArray_UCrossedTriangle_vtable, calls BSSimpleArray_NavMeshTriHandle_1024_InitialSetup with 0, 0, and returns this.
// @fnv 0x006dc370
// src: GUESS 0x006dc370 (confidence: medium)
// pdb: BSSimpleArray<FastNavMeshTriHandle,1024>::BSSimpleArray<FastNavMeshTriHandle,1024> | PathBuilder.obj | debug, object-file run extension, low
ConstructCrossedTriangleArray_Class_006dc370* ConstructCrossedTriangleArray_Class_006dc370::ConstructCrossedTriangleArray()
{
    vtable = &BSSimpleArray_UCrossedTriangle_vtable;
    reinterpret_cast<BSSimpleArray_NavMeshTriHandle_1024_InitialSetup_Class_006dc440*>(this)->BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(0, 0);
    return this;
}

namespace fnv_DeleteVirtualPathingNode {
void* __cdecl Deallocate(void*);

struct DeleteVirtualPathingNode_Class
{
    void* __thiscall DeleteVirtualPathingNode(unsigned int flags);
};

// Calls PathingCoverLocation::~PathingCoverLocation on this, frees this via Deallocate when flags has bit 0 set, and returns this.
// @fnv 0x006dc4d0
// src: GUESS 0x006dc4d0 (confidence: medium)
// pdb: VirtualPathingNode::`scalar deleting destructor' | PathBuilder.obj | debug, object-file run extension, low
void* __thiscall DeleteVirtualPathingNode_Class::DeleteVirtualPathingNode(unsigned int flags)
{
    ((PathingCoverLocation*)this)->PathingCoverLocation_Destruct();
    if (flags & 1)
        Deallocate(this);
    return this;
}
}  // namespace fnv_DeleteVirtualPathingNode

extern int PathingLocation_vtable;
// Initializes the point member and sets the containing cell and worldspace.
// @fnv 0x006dcea0
// src: XBOX_RETAIL_PDB 0x006dcea0
// pdb: PathingLocation::PathingLocation | PathingLocation.obj | retail, call graph (shared callers), high
PathingLocation::PathingLocation(const NiPoint3* aLocation, TESWorldSpace* apWorldSpace)
{
    SetLocationData(const_cast<NiPoint3*>(aLocation), 0, apWorldSpace);
}

struct NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map
{
    unsigned int InitFromLookup();
    unsigned int GetFlags();
    unsigned int* GetAt(int, unsigned int);
    bool PathingLOSGrid_SetSeenTrianglesFromLOSMap(unsigned int aspLOSMap);
};
// Iterates over all entries up to GetFlags(), calls InitFromLookup on each element obtained via GetAt(i, idx), and returns true.
// @fnv 0x006dfd70
// src: XBOX_DEBUG_PDB 0x006dfd70
// pdb: PathingLOSGrid::SetSeenTrianglesFromLOSMap | PathingLOSGridMap.obj | debug, upstream name already matches, high
// pdb params: aspLOSMap
// pdb locals: i
bool NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map::PathingLOSGrid_SetSeenTrianglesFromLOSMap(unsigned int aspLOSMap)
{
    unsigned int i = 0;
    for (; i < GetFlags(); ++i)
        ((NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map*)*GetAt(i, aspLOSMap))->InitFromLookup();
    return true;
}

struct MoveSearchLocations_Class
{
    void MoveSearchLocations(void* dst, void* src, unsigned int count);
};
// @fnv 0x006c0010
// src: GUESS 0x006c0010 (confidence: medium)
// pdb: BSSimpleArray<CombatSearchLocation,1024>::_MoveItems | CombatGroup.obj | debug, call graph (shared callers), low
// pdb params: apDestAddr, apSrcAddr, aiCount
// pdb locals: i
void MoveSearchLocations_Class::MoveSearchLocations(void* apDest, void* apSource, unsigned int count)
{
    if (count <= 0)
        return;
    if (apDest < apSource)
    {
        for (unsigned int i = 0; i < count; ++i)
            CopyMemoryBlock((char*)apDest + i * 0x1c, (const char*)apSource + i * 0x1c, 0x1c);
    }
    else if (apDest > apSource)
    {
        for (int i = (int)count - 1; i >= 0; --i)
            CopyMemoryBlock((char*)apDest + i * 0x1c, (const char*)apSource + i * 0x1c, 0x1c);
    }
}

struct PathingLocationArray
{
    int m_iElementCount;
    int m_vContactPosition;
    int m_dataLength;
    virtual int fn0();
    virtual int Write(unsigned int);
    void ConstructItems(PathingLocation*, unsigned int);
    void BSSimpleArray_PathingLocation_1024__InitialSetup(unsigned int aiReserveSize, unsigned int aiInitialSize);
};
// Resets the array, allocates space for max(requested, savedSize) via Write, then constructs savedSize items into the buffer.
// @fnv 0x006d0140
// src: XBOX_DEBUG_PDB 0x006d0140
// pdb: BSSimpleArray<PathingLocation,1024>::_InitialSetup | PathBuilder.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize
void PathingLocationArray::BSSimpleArray_PathingLocation_1024__InitialSetup(unsigned int aiReserveSize, unsigned int aiInitialSize)
{
    m_iElementCount = 0;
    m_vContactPosition = 0;
    m_dataLength = 0;
    if (aiInitialSize > aiReserveSize)
        aiReserveSize = aiInitialSize;
    if (aiReserveSize > 0)
    {
        m_iElementCount = Write(aiReserveSize);
        m_dataLength = aiReserveSize;
    }
    if (aiInitialSize > 0)
    {
        ConstructItems(reinterpret_cast<PathingLocation*>(m_iElementCount), aiInitialSize);
        m_vContactPosition = aiInitialSize;
    }
}

struct ConstructEdgeLocationItems_Class
{
    void ConstructEdgeLocationItems(int, unsigned int);
};
struct BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup_Class
{
    virtual int vfn();
    int m_iElementCount;
    int m_vContactPosition;
    int m_dataLength;
    virtual int Write(unsigned int);
    void ConstructEdgeLocationItems(int, unsigned int);
    void BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup(unsigned int requested, unsigned int savedSize);
};
// @fnv 0x006d0310
// src: COMMUNITY 0x006d0310
// pdb: BSSimpleArray<NavMeshEdgeLocation,1024>::Clear | PathBuilder.obj | debug, object-file run extension, low
// pdb params: abFreeMemory
void BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup_Class::BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup(unsigned int requested, unsigned int savedSize)
{
    m_iElementCount = 0;
    m_vContactPosition = 0;
    m_dataLength = 0;
    if (savedSize > requested)
    {
        requested = savedSize;
    }
    if (requested > 0)
    {
        m_iElementCount = Write(requested);
        m_dataLength = requested;
    }
    if (savedSize > 0)
    {
        ConstructEdgeLocationItems(m_iElementCount, savedSize);
        m_vContactPosition = savedSize;
    }
}

struct BSSimpleArray_NavMeshTriHandle_1024_InitialSetup_Class : public InitialSetupEdgeProxyArray_Class
{
    void ConstructElements(int, unsigned int);
    void BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(unsigned int requested, unsigned int savedSize);
};

// @fnv 0x006dc440
// src: XBOX_PDB 0x006dc440
// pdb: BSSimpleArray<FastNavMeshTriHandle,1024>::_InitialSetup | PathBuilder.obj | debug, call graph, low
// pdb params: aiReserveSize, aiInitialSize
void BSSimpleArray_NavMeshTriHandle_1024_InitialSetup_Class::BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(unsigned int uiRequestedSize, unsigned int savedSize)
{
    m_iElementCount = 0;
    m_vContactPosition = 0;
    m_dataLength = 0;
    if (savedSize > uiRequestedSize)
        uiRequestedSize = savedSize;
    if (uiRequestedSize > 0)
    {
        m_iElementCount = Write(uiRequestedSize);
        m_dataLength = uiRequestedSize;
    }
    if (savedSize > 0)
    {
        ConstructElements(m_iElementCount, savedSize);
        m_vContactPosition = savedSize;
    }
}

void* __cdecl CopyMemoryBlock(char* dst, char const* src, unsigned int count);
struct CopyOverlappingElements20_Class
{
    void CopyOverlappingElements20(char* dst, char* src, unsigned int count);
};
// Copies count 32-byte elements from src to dst, iterating forward or backward depending on the relative addresses to handle overlap.
// @fnv 0x006dc640
// src: GUESS 0x006dc640 (confidence: medium)
// pdb: BSSimpleArray<CombatSearchLocation,1024>::_MoveItems | CombatGroup.obj | retail, object-file run extension, low
// pdb note: debug build links it to BSSimpleArray<CombatTarget,1024>::_DeallocateBuffer
// pdb params: apDestAddr, apSrcAddr, aiCount
// pdb locals: i
void CopyOverlappingElements20_Class::CopyOverlappingElements20(char* apDest, char* apSource, unsigned int count)
{
    if (count <= 0)
        return;
    if ((unsigned int)apDest < (unsigned int)apSource)
    {
        for (unsigned int i = 0; i < count; i++)
            CopyMemoryBlock(apDest + i * 32, apSource + i * 32, 32);
    }
    else if ((unsigned int)apDest > (unsigned int)apSource)
    {
        for (int i = (int)count - 1; i >= 0; i--)
            CopyMemoryBlock(apDest + i * 32, apSource + i * 32, 32);
    }
}

struct PathingAvoidNode_View
{
    char m_auiShapeKeys[0x18];
    int m_f18;
    int m_f1c;
    unsigned char m_flag;
    void PathingAvoidNode_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);
};
// Saves m_flag, m_f18, m_f1c and the first 0xc bytes to the buffer, then saves bytes at offset 0xc if the int at offset 0x20 equals 1.
// @fnv 0x006dc890
// src: XBOX_RETAIL_PDB 0x006dc890
// pdb: PathingAvoidNode::SaveGame | PathingAvoidNode.obj | retail, upstream name already matches, high
// pdb params: apSaveGameBuffer
// pdb locals: ctype
void PathingAvoidNode_View::PathingAvoidNode_SaveGame(BGSSaveFormBuffer* apSaveGameBuffer)
{
    unsigned char flag = m_flag;
    apSaveGameBuffer->SaveData(&flag, 1, 0);
    apSaveGameBuffer->SaveData(&m_f18, 4, 0);
    apSaveGameBuffer->SaveData(&m_f1c, 4, 0);
    apSaveGameBuffer->SaveData(this, 0xc, 0);
    if (*(int*)((char*)this + 0x20) == 1)
        apSaveGameBuffer->SaveData((char*)this + 0xc, 0xc, 0);
}

struct BSSimpleArray_BGSBodyPart_1024
{
    void* m_pBuffer;
    unsigned int m_uiSize;
    unsigned int m_uiAlloc;
    unsigned int m_uiGrow;
    ~BSSimpleArray_BGSBodyPart_1024();
};
struct PSM3 : BSSimpleArray_BGSBodyPart_1024
{
    PSM3();
};
// Exe 0x006dfe90: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct BlkOffset08View
{
    unsigned int GetFlags();
};
struct Arr
{
    unsigned int* GetAt(int);
};
struct BSSimpleArray_NiAVObject_1024_GetAt_Class
{
    unsigned int& BSSimpleArray_NiAVObject_1024_GetAt(int);
};
struct CollectTriangleCells_Class
{
    void CollectTriangleCells(unsigned short, PSM3&);
};
struct UpdateNavMeshResults_Class
{
    bool UpdateNavMeshResults(PathingLocation*, bool);
};

struct PathingLOSGrid
{
    bool PathingLOSGrid_SetLocationSeen(PathingLocation* arLocation, bool abSeen);
};

// @fnv 0x006dfe90
// src: XBOX_RETAIL_PDB 0x006dfe90
// pdb: PathingLOSGrid::SetLocationSeen | PathingLOSGridMap.obj | retail, upstream name already matches, high
// pdb params: arLocation, abSeen
// pdb locals: spmesh, gridCells, bresult, i, iindex
bool PathingLOSGrid::PathingLOSGrid_SetLocationSeen(PathingLocation* arLocation, bool abSeen)
{
    NavMeshPtr apSearchNavMesh;
    bool bResult;
    if (arLocation->ResolveNavMesh(apSearchNavMesh))
    {
        PSM3 triangles;
        ((CollectTriangleCells_Class*)reinterpret_cast<const GO*>(&apSearchNavMesh)->operator unsigned int())
            ->CollectTriangleCells(arLocation->GetShortValueAtOffset24(), triangles);
        bResult = false;
        for (unsigned int i = 0; i < ((BlkOffset08View*)&triangles)->GetFlags(); i++)
        {
            unsigned int index = ((BSSimpleArray_NiAVObject_1024_GetAt_Class*)&triangles)->BSSimpleArray_NiAVObject_1024_GetAt(i);
            if (index < ((BlkOffset08View*)this)->GetFlags())
            {
                if (((UpdateNavMeshResults_Class*)*((Arr*)this)->GetAt(index))->UpdateNavMeshResults(arLocation, abSeen))
                    bResult = true;
            }
        }
        return bResult;
    }
    return false;
}

struct Elem16
{
    int v;
};
struct Arr16
{
    void __thiscall InitializeArray(Elem16* p, int n);
};
struct BSSimpleArray_ObstacleTaskNavMeshOperation_1024_InitialSetup_Class : public InitialSetupEdgeProxyArray_Class
{
    void __thiscall BSSimpleArray_ObstacleTaskNavMeshOperation_1024_InitialSetup(unsigned int requested, unsigned int savedSize);
};
// @fnv 0x006c8c70
// src: COMMUNITY 0x006c8c70
// pdb: BSSimpleArray<ObstacleTaskNavMeshOperation,1024>::_DeallocateBuffer | NavMeshObstacleTask.obj | debug, object-file run extension, low
void __thiscall BSSimpleArray_ObstacleTaskNavMeshOperation_1024_InitialSetup_Class::BSSimpleArray_ObstacleTaskNavMeshOperation_1024_InitialSetup(unsigned int uiRequestedSize, unsigned int savedSize)
{
    m_iElementCount = 0;
    m_vContactPosition = 0;
    m_dataLength = 0;
    if (savedSize > uiRequestedSize)
    {
        uiRequestedSize = savedSize;
    }
    if (uiRequestedSize > 0)
    {
        m_iElementCount = Write(uiRequestedSize);
        m_dataLength = uiRequestedSize;
    }
    if (savedSize > 0)
    {
        ((Arr16*)this)->InitializeArray((Elem16*)m_iElementCount, savedSize);
        m_vContactPosition = savedSize;
    }
}

struct BSSimpleArray_CombatSearchDoor_1024
{
    void ConstructBounds(void*, int);
    unsigned int BSSimpleArray_NiPoint3_1024_AddUninitialized();
};
struct CopyHandle_Class
{
    void CopyHandle(int);
};
struct AppendTriangleHandle_Class
{
    int m_auiShapeKeys;
    char* m_data;
    unsigned int AppendTriangleHandle(int value);
};
// @fnv 0x006db4f0
// src: GUESS 0x006db4f0 (confidence: medium)
unsigned int AppendTriangleHandle_Class::AppendTriangleHandle(int value)
{
    unsigned int idx = ((BSSimpleArray_CombatSearchDoor_1024*)this)->BSSimpleArray_NiPoint3_1024_AddUninitialized();
    ((BSSimpleArray_CombatSearchDoor_1024*)this)->ConstructBounds(m_data + idx * 0xc, 1);
    ((CopyHandle_Class*)(m_data + idx * 0xc))->CopyHandle(value);
    return idx;
}

struct ReallocateBuffer_Class
{
    virtual void v0();
    virtual char* v1(char*);
    virtual char* v2(char*, unsigned int);
    virtual char* v3(char*, unsigned int);
    char* m_ptr;
    unsigned int m_iElementCount;
    unsigned int m_data;
    void ReallocateBuffer(char* aiNewSize, unsigned int aiCopyCount);
};
// @fnv 0x006dbfc0
// src: XBOX_DEBUG_PDB 0x006dbfc0
// pdb: BSSimpleArray<PathingCoverLocation,1024>::_ReallocateBuffer | Pathfind.obj | debug, call graph, high
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
void ReallocateBuffer_Class::ReallocateBuffer(char* aiNewSize, unsigned int aiCopyCount)
{
    if (m_ptr)
    {
        if (aiCopyCount == m_data)
        {
            m_ptr = v3(m_ptr, (unsigned int)aiNewSize);
        }
        else
        {
            char* p = v1(aiNewSize);
            ((MoveItems_Class*)this)->CopyOverlappingElements54(p, m_ptr, aiCopyCount);
            ((BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class*)this)->DeallocateBuffer();
            m_ptr = p;
        }
    }
    else
    {
        m_ptr = v1(aiNewSize);
        m_data = (unsigned int)aiNewSize;
    }
}

void* __cdecl operator new(unsigned int size);

extern const char str_BSMainThreadSafeStructuresH[];


struct Init_Class
{
    int m_data[5];
    Init_Class(void* owner, void* first, void* second);
};

struct LockFreeQueue_bhkRigidBody_View
{
    int m_vtbl;
    int m_uiStandInValue;
    void* m_unknown;
    int m_iValueAfterStandIn;
    int* m_data;
    Init_Class* __thiscall LockFreeQueue_bhkRigidBody_AllocateInterface(unsigned int index);
};

// Allocates a Init_Class from this object and the two m_data entries at index*2 and index*2+1.
// @fnv 0x006c65b0
// src: XBOX_DEBUG_PDB 0x006c65b0
// pdb: LockFreeQueue<bhkRigidBody *>::AllocateInterface | NavMeshObstacleManager.obj | debug, vtable slot, medium
// pdb params: aiNum
// pdb locals: tempMemContext
Init_Class* __thiscall LockFreeQueue_bhkRigidBody_View::LockFreeQueue_bhkRigidBody_AllocateInterface(unsigned int index)
{
    AutoMemHelper helper(6, true, str_BSMainThreadSafeStructuresH, 149);
    return new Init_Class(this, &m_data[index * 2], &m_data[index * 2 + 1]);
}



// @fnv 0x006d32c0
// src: XBOX_DEBUG_PDB 0x006d32c0
// pdb: PathingCoverLocation::~PathingCoverLocation | Pathfind.obj | debug, call graph, medium
void PathingCoverLocation::PathingCoverLocation_Destruct()
{
    PathingLocation::~PathingLocation();
}


struct StraightLineRequest : public PathingRequestClosePoint
{
    void DestroyPathingRequest();
};

// @fnv 0x006d3b20
// src: XBOX_DEBUG_PDB 0x006d3b20
// pdb: PathingRequestSafeStraightLine::~PathingRequestSafeStraightLine | Pathfind.obj | debug, call graph, medium
void StraightLineRequest::DestroyPathingRequest()
{
    PathingRequestClosePoint::~PathingRequestClosePoint();
}

struct FastNavMeshEdgeLocation_Helper
{
    void FastNavMeshEdgeLocation_ctor();
};

struct FastNavMeshEdgeLocationProxy
{
    FastNavMeshEdgeLocationProxy();
};

// @fnv 0x006d4550
// src: XBOX_DEBUG_PDB 0x006d4550
// pdb: FastNavMeshEdgeLocationProxy::FastNavMeshEdgeLocationProxy | Pathfind.obj | debug, object-file gap fill, medium
FastNavMeshEdgeLocationProxy::FastNavMeshEdgeLocationProxy()
{
    ((FastNavMeshEdgeLocation_Helper*)this)->FastNavMeshEdgeLocation_ctor();
}

struct CombatThreatEntry;

struct BSSimpleArray_HasSufficientCapacity_Class
{
    bool BSSimpleArray_HasSufficientCapacity();
};

struct BSSimpleArray_GetOptimalCapacity_Class
{
    unsigned int BSSimpleArray_GetOptimalCapacity();
};

struct CopyCombatThreatEntries_Class
{
    void CopyCombatThreatEntries(CombatThreatEntry* destination, CombatThreatEntry* source, unsigned int count);
};

struct RemoveArrayTail_Class
{
    virtual int vfn0()
    {
        return 0;
    }
    virtual CombatThreatEntry* vfn4(unsigned int size)
    {
        return 0;
    }

    CombatThreatEntry* m_data;
    unsigned int m_uiItemCount;
    unsigned int m_savedSize;

    void RemoveArrayTail(unsigned int index, unsigned int count, bool clear);
};

// @fnv 0x006db140
// src: GUESS 0x006db140 (confidence: medium)
void RemoveArrayTail_Class::RemoveArrayTail(unsigned int index, unsigned int count, bool clear)
{
    unsigned int uiNewSize;
    CombatThreatEntry* pNewData;

    if (count >= m_uiItemCount)
    {
        reinterpret_cast<BSSimpleArray<CombatThreatEntry, 1024>*>(this)->Clear(clear);
    }
    else
    {
        if (clear && reinterpret_cast<BSSimpleArray_HasSufficientCapacity_Class*>(this)->BSSimpleArray_HasSufficientCapacity())
        {
            uiNewSize = reinterpret_cast<BSSimpleArray_GetOptimalCapacity_Class*>(this)->BSSimpleArray_GetOptimalCapacity();

            pNewData = vfn4(uiNewSize);

            reinterpret_cast<CopyCombatThreatEntries_Class*>(this)->CopyCombatThreatEntries(pNewData, m_data, index);

            reinterpret_cast<DestructItems_Class*>(this)->DestructItems(reinterpret_cast<char*>(m_data) + index * 0x14,
                                                                      count);

            reinterpret_cast<CopyCombatThreatEntries_Class*>(this)->CopyCombatThreatEntries(
                reinterpret_cast<CombatThreatEntry*>(reinterpret_cast<char*>(pNewData) + index * 0x14),
                reinterpret_cast<CombatThreatEntry*>(reinterpret_cast<char*>(m_data) + index * 0x14 + count * 0x14),
                m_uiItemCount - count);

            reinterpret_cast<BSSimpleArray_ObstacleTaskNavMeshOperation_1024_Clear_Class*>(this)->DeallocateBuffer();

            m_data = pNewData;
            m_savedSize = uiNewSize;
        }
        else
        {
            reinterpret_cast<DestructItems_Class*>(this)->DestructItems(reinterpret_cast<char*>(m_data) + index * 0x14,
                                                                      count);

            reinterpret_cast<CopyCombatThreatEntries_Class*>(this)->CopyCombatThreatEntries(
                reinterpret_cast<CombatThreatEntry*>(reinterpret_cast<char*>(m_data) + index * 0x14),
                reinterpret_cast<CombatThreatEntry*>(reinterpret_cast<char*>(m_data) + index * 0x14 + count * 0x14),
                m_uiItemCount - index - count);
        }

        m_uiItemCount -= count;
    }
}

struct BSSimpleArray_PathingCoverLocation_1024_InitialSetup_Class : public AllocateSlot_Class
{
    void BSSimpleArray_PathingCoverLocation_1024_InitialSetup(unsigned int requested, unsigned int savedSize);
};

// @fnv 0x006dc070
// src: XBOX_PDB 0x006dc070
// pdb: BSSimpleArray<PathingCoverLocation,1024>::_DeallocateBuffer | Pathfind.obj | debug, object-file run extension, low
void BSSimpleArray_PathingCoverLocation_1024_InitialSetup_Class::BSSimpleArray_PathingCoverLocation_1024_InitialSetup(unsigned int requested, unsigned int savedSize)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 4) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 8) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 12) = 0;

    if (savedSize > requested)
    {
        requested = savedSize;
    }

    if (requested > 0)
    {
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 4) =
            reinterpret_cast<InitialSetupEdgeProxyArray_Class*>(this)->Write(requested);
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 12) = requested;
    }

    if (savedSize > 0)
    {
        ConstructInPlace(reinterpret_cast<void*>(*reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 4)),
                         savedSize);
        *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 8) = savedSize;
    }
}

struct BSSimpleArray_NavMeshInfo_1024_ShouldGrow_Class
{
    bool BSSimpleArray_NavMeshInfo_1024_ShouldGrow();
};

struct BSSimpleArray_PathingLocation_1024_View
{
    unsigned int BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
};

struct ReallocateEdgeLocationBuffer_Class
{
    void ReallocateEdgeLocationBuffer(unsigned int, unsigned int);
};

struct GetNextIndex_Class
{
    virtual int VirtualCall0();
    virtual int VirtualCall4(int);
    int m_uiFilterValue;
    unsigned int m_uiItemCount;
    int m_iElementCount;

    unsigned int GetNextIndex();
};

// @fnv 0x006dc260
unsigned int GetNextIndex_Class::GetNextIndex()
{
    if (reinterpret_cast<BSSimpleArray_NavMeshInfo_1024_ShouldGrow_Class*>(this)->BSSimpleArray_NavMeshInfo_1024_ShouldGrow())
    {
        if (this->m_iElementCount == 0)
        {
            int value = 4;
            this->m_uiFilterValue = this->VirtualCall4(value);
            this->m_iElementCount = value;
        }
        else
        {
            unsigned int size = reinterpret_cast<BSSimpleArray_PathingLocation_1024_View*>(this)->BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
            reinterpret_cast<ReallocateEdgeLocationBuffer_Class*>(this)->ReallocateEdgeLocationBuffer(size, this->m_uiItemCount);
            this->m_iElementCount = static_cast<int>(size);
        }
    }

    ++this->m_uiItemCount;
    return this->m_uiItemCount - 1;
}

namespace fnv_AddUninitializedItem {
struct BSSimpleArray_NavMeshInfo_1024_ShouldGrow_Class
{
    bool __thiscall BSSimpleArray_NavMeshInfo_1024_ShouldGrow();
};

struct BSSimpleArray_PathingLocation_1024_View
{
    unsigned int __thiscall BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
};

struct AddUninitializedItem_Class
{
    virtual int vfn();
    int m_iElementCount;
    int m_vContactPosition;
    int m_dataLength;
    virtual int Write(unsigned int);
    int AddUninitializedItem();
};

// @fnv 0x006dc500
// src: GUESS 0x006dc500 (confidence: high)
// pdb: BSSimpleArray<CombatSearchLocation,1024>::_ReallocateBuffer | CombatGroup.obj | retail, object-file run extension, low
// pdb params: aiNewSize, aiCopyCount
// pdb locals: pnewBuffer
int AddUninitializedItem_Class::AddUninitializedItem()
{
    if (reinterpret_cast<BSSimpleArray_NavMeshInfo_1024_ShouldGrow_Class*>(this)->BSSimpleArray_NavMeshInfo_1024_ShouldGrow())
    {
        if (m_dataLength == 0)
        {
            int size = 4;
            m_iElementCount = Write(size);
            m_dataLength = size;
        }
        else
        {
            unsigned int size = reinterpret_cast<BSSimpleArray_PathingLocation_1024_View*>(this)->BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
            reinterpret_cast<SetReservedSize_Class*>(this)->ReallocateBuffer(size, m_vContactPosition);
            m_dataLength = size;
        }
    }

    m_vContactPosition++;
    return m_vContactPosition - 1;
}
}  // namespace fnv_AddUninitializedItem



struct ForwardToInner_Class
{
    unsigned int __thiscall ForwardToInner(const NiPoint3& location);
};


struct IsLocationOnPath_Class
{
    bool __thiscall IsLocationOnPath(PathingLocation* path);
};

struct PathingLOSGrid_View
{
    bool PathingLOSGrid_IsLocationSeen(PathingLocation* arLocation);
};

// Gets the path's navmesh and location, looks up the location index in this array, and delegates the check to the element at that index.
// @fnv 0x006dfdc0
// src: XBOX_RETAIL_PDB 0x006dfdc0
// pdb: PathingLOSGrid::IsLocationSeen | PathingLOSGridMap.obj | retail, upstream name already matches, high
// pdb params: arLocation
// pdb locals: spmesh, iindex
bool PathingLOSGrid_View::PathingLOSGrid_IsLocationSeen(PathingLocation* arLocation)
{
    NavMeshPtr navMesh;

    if (arLocation->ResolveNavMesh(navMesh))
    {
        unsigned int index = reinterpret_cast<ForwardToInner_Class*>(reinterpret_cast<const GO*>(&navMesh)->operator unsigned int())->ForwardToInner(
            arLocation->GetLocation());

        if (index < reinterpret_cast<BlkOffset08View*>(this)->GetFlags())
        {
            return reinterpret_cast<IsLocationOnPath_Class*>(*reinterpret_cast<Arr*>(this)->GetAt(index))
                ->IsLocationOnPath(arLocation);
        }
    }

    return false;
}

struct InitializeNextElement_Element;

struct Prepare_Class
{
    virtual int vfn()
    {
        return 0;
    }
    // Returns a null pointer for the requested size; a stub allocator that never allocates memory.
    virtual void* Prepare_alloc(unsigned int size)
    {
        return 0;
    }

    void ReallocateEdgeLocationBuffer(unsigned int count, unsigned int position);

    void* m_data;
    unsigned int m_vContactPosition;
    unsigned int m_pRayCursor;

    void Prepare(unsigned int count, bool clear);
};

// @fnv 0x006d01d0
// src: GUESS 0x006d01d0 (confidence: low)
void Prepare_Class::Prepare(unsigned int count, bool clear)
{
    if (count == 0)
    {
        reinterpret_cast<BSSimpleArray<InitializeNextElement_Element, 1024>*>(this)->Clear(clear);
    }
    else if (count > m_pRayCursor)
    {
        if (m_pRayCursor == 0)
        {
            m_data = Prepare_alloc(count);
            m_pRayCursor = count;
        }
        else
        {
            ReallocateEdgeLocationBuffer(count, m_vContactPosition);
            m_pRayCursor = count;
        }

        reinterpret_cast<BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup_Class*>(this)->ConstructEdgeLocationItems(
            reinterpret_cast<int>(reinterpret_cast<char*>(m_data) + m_vContactPosition * 24), count - m_vContactPosition);
        m_vContactPosition = count;
    }
    else if (count < m_vContactPosition)
    {
        reinterpret_cast<DestructItems_Class*>(this)->DestructItems(reinterpret_cast<char*>(m_data) + count * 24,
                                                                  m_vContactPosition - count);
        m_vContactPosition = count;

        if (clear && count <= (m_pRayCursor >> 2))
        {
            ReallocateEdgeLocationBuffer(count, count);
            m_pRayCursor = count;
        }
    }
    else
    {
        reinterpret_cast<BSSimpleArray_NavMeshEdgeLocation_1024_InitialSetup_Class*>(this)->ConstructEdgeLocationItems(
            reinterpret_cast<int>(reinterpret_cast<char*>(m_data) + m_vContactPosition * 24), count - m_vContactPosition);
        m_vContactPosition = count;
    }
}


struct SpinLock6c67
{
    void BSSpinLock_Lock(const char* pcName);
    void BSSpinLock_Unlock();
    int m_kNextStreamField[2];
};

struct BSSimpleList_VATS_COMMAND_View
{
    BSSimpleList_VATS_COMMAND_View* m_pkNext;
    void* m_pvItem;
    BSSimpleList_VATS_COMMAND_View();
};

struct ImageSpaceManager
{
    ImageSpaceManager(int iCapacity);
    ~ImageSpaceManager();
    int Modelloader_GetReferencedThis();
    int m_kNextStreamField[4];
};

struct Queue6c67
{
    int unk00;
    BSSimpleList_VATS_COMMAND_View* m_pkHead;
    BSSimpleList_VATS_COMMAND_View* m_pkTail;
    int unk0C[2];
    ImageSpaceManager* m_pkTable;
    int m_iArrayLength;
    int unk1C;
    SpinLock6c67 m_kLock;
    void LockFreeQueue_bhkRigidBody_RemoveAll(bool abCalledByDestructor);
};

// Locks the queue, deletes its table and all queued nodes, then optionally recreates an empty head/tail and table with the old capacity, and unlocks.
// @fnv 0x006c6700
// src: XBOX_DEBUG_PDB 0x006c6700
// pdb: LockFreeQueue<bhkRigidBody *>::RemoveAll | NavMeshObstacleManager.obj | debug, call graph, high
// pdb params: abCalledByDestructor
// pdb locals: tempMemContext, imaxThreads, ptemp
void Queue6c67::LockFreeQueue_bhkRigidBody_RemoveAll(bool abCalledByDestructor)
{
    m_kLock.BSSpinLock_Lock(0);
    AutoMemContext kMemContext(MEM_CONTEXT_MEM_CONTEXT_TASK_OVERHEAD, true,
                               "d:\\_fallout3\\platforms\\common\\code\\bsmain\\ThreadSafeStructures.inl", 0x115);
    int iCapacity = m_pkTable->Modelloader_GetReferencedThis();
    delete m_pkTable;
    m_pkTable = 0;
    m_iArrayLength = 0;
    while (m_pkHead)
    {
        BSSimpleList_VATS_COMMAND_View* pkNext = m_pkHead->m_pkNext;
        m_pkHead->m_pvItem = 0;
        delete m_pkHead;
        m_pkHead = pkNext;
    }
    if (!abCalledByDestructor)
    {
        m_pkHead = new BSSimpleList_VATS_COMMAND_View;
        m_pkTail = m_pkHead;
        m_pkTable = new ImageSpaceManager(iCapacity);
    }
    m_kLock.BSSpinLock_Unlock();
}

struct NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_Base
{
    virtual ~NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_Base();
};
struct NiTMap_bhkRigidBody_NiPointer_ObstacleData : NiTMapBase_DFALL_NiTMapItem_bhkRigidBody_NiPointer_ObstacleData_bhkRigidBody_NiPointer_ObstacleData_Base
{
    virtual ~NiTMap_bhkRigidBody_NiPointer_ObstacleData();
    void RemoveAll_00438af0();
};
// @fnv 0x006c6a80
// src: XBOX_DEBUG_PDB 0x006c6a80
// pdb: NiTMap<bhkRigidBody *,NiPointer<ObstacleData> >::~NiTMap<bhkRigidBody *,NiPointer<ObstacleData> > | NavMeshObstacleManager.obj | debug, call graph (shared callers), high
NiTMap_bhkRigidBody_NiPointer_ObstacleData::~NiTMap_bhkRigidBody_NiPointer_ObstacleData()
{
    RemoveAll_00438af0();
}

namespace fnv_Push {
extern const char kThreadSafeStructuresSourceFile[];


bool __cdecl CompareAndSwapEx(void* apDestination, int aiExchange, int aiCompare);

struct TSQueueNode
{
    TSQueueNode* next;
    int item;
    TSQueueNode();
};

struct TSQueue
{
    virtual void vfn0();
    virtual void vfn4();
    virtual void OnPush();
    int unk04;
    TSQueueNode* tail;
};

struct TSQueueHandle
{
    TSQueue* queue;
    void** hazard;
    void Push(const int& item);
};

// Allocates a TSQueueNode for item and links it onto the queue's tail using hazard-pointer CAS loops, then clears the hazard pointer.
// @fnv 0x006c6e60
void TSQueueHandle::Push(const int& item)
{
    TSQueueNode* node2;
    AutoMemContext ctx2(MEM_CONTEXT_MEM_CONTEXT_TASK_OVERHEAD, true, kThreadSafeStructuresSourceFile, 0x76);
    TSQueueNode* volatile tail = 0;
    node2 = new TSQueueNode;
    node2->item = item;
    while (true)
    {
        *hazard = tail = queue->tail;
        if (tail != queue->tail)
            continue;
        TSQueueNode* next = tail->next;
        if (tail != queue->tail)
            continue;
        if (next)
        {
            CompareAndSwapEx(&queue->tail, (int)next, (int)tail);
            continue;
        }
        if (CompareAndSwapEx(tail, (int)node2, 0))
        {
            queue->OnPush();
            break;
        }
    }
    CompareAndSwapEx(&queue->tail, (int)node2, (int)tail);
    *hazard = 0;
}
}  // namespace fnv_Push

struct Node
{
    Node* m_next;
    void* m_data;
};

struct Queue
{
    virtual void vfn0();
    virtual void vfn1();
    virtual void vfn2();
    virtual void vfn3();
    Node* m_pFirstNode;
    Node* m_pTail;
};

bool __cdecl CompareAndSwapEx(void* apDestination, void* aiExchange, void* aiCompare);

struct QueueConsumer
{
    Queue* m_queue;
    Node** m_hp0;
    Node** m_hp1;

    void ReturnNodeToFreeList(Node* node);
    bool PopQueueValue(void** out_val);
};

// Pops the head node from m_queue using a CAS loop, returns its data via out_val, and frees the old head; returns false when the queue is empty.
// @fnv 0x006c6fe0
// src: GUESS 0x006c6fe0 (confidence: medium)
// pdb: LockFreeQueue<bhkRigidBody *>::LockFreeQueueInterface::Pop | NavMeshObstacleManager.obj | retail, object-file run extension, low
// pdb params: arData
// pdb locals: phead, ptail, pnext
bool QueueConsumer::PopQueueValue(void** ppOutValue)
{
    Node* volatile head7 = 0;
    Node* volatile next2;
    Node* tail;

    while (1)
    {
        head7 = m_queue->m_pFirstNode;
        m_hp0[0] = head7;
        if (head7 != m_queue->m_pFirstNode)
        {
            continue;
        }

        tail = m_queue->m_pTail;
        next2 = head7->m_next;
        m_hp1[0] = next2;
        if (head7 != m_queue->m_pFirstNode)
        {
            continue;
        }

        if (next2 == 0)
        {
            m_hp0[0] = 0;
            *ppOutValue = 0;
            return false;
        }

        if (head7 == tail)
        {
            CompareAndSwapEx(&m_queue->m_pTail, next2, tail);
            continue;
        }

        *ppOutValue = next2->m_data;
        if (CompareAndSwapEx(&m_queue->m_pFirstNode, next2, head7))
        {
            m_queue->vfn3();
            next2->m_data = 0;
            break;
        }
    }

    m_hp0[0] = 0;
    m_hp1[0] = 0;
    ReturnNodeToFreeList(head7);
    return true;
}

struct DummyRef
{
    void IncRefCount();
    void DecRefCount();
};

struct ConstructNullPointerAt08_Class
{
    int unk00;
    int unk04;
    NiPointer<DummyRef> unk08;
    ConstructNullPointerAt08_Class();
};

// @fnv 0x006c7390
// src: GUESS 0x006c7390 (confidence: medium)
ConstructNullPointerAt08_Class::ConstructNullPointerAt08_Class() : unk08(0)  // Gamebryo's NiPointer(T* = 0): push 0, call 0x00633c90
{}

struct AlchEquip
{
    void Initialize_006ecd40(unsigned int a);
};
struct ReturnNodeToFreeList_arg
{
    int unk00;
    int m04;
};
struct ReturnNodeToFreeList_Class
{
    BGSSaveLoadGame* m00;
    int unk04;
    int unk08;
    int m0C;
    ReturnNodeToFreeList_arg* m10;
};
struct ReturnNodeToFreeList_Class_006c7560 : PruneAllFreeListEntries_Class
{
    void ReturnNodeToFreeList(ReturnNodeToFreeList_arg* arg);
};
// @fnv 0x006c7560
// src: GUESS 0x006c7560 (confidence: medium)
void ReturnNodeToFreeList_Class_006c7560::ReturnNodeToFreeList(ReturnNodeToFreeList_arg* arg)
{
    arg->m04 = 0;
    reinterpret_cast<AlchEquip*>(arg)->Initialize_006ecd40(
        reinterpret_cast<unsigned int>(reinterpret_cast<ReturnNodeToFreeList_Class*>(this)->m10));
    reinterpret_cast<ReturnNodeToFreeList_Class*>(this)->m10 = arg;
    reinterpret_cast<ReturnNodeToFreeList_Class*>(this)->m0C = reinterpret_cast<ReturnNodeToFreeList_Class*>(this)->m0C + 1;
    if (reinterpret_cast<ReturnNodeToFreeList_Class*>(this)->m0C ==
        static_cast<int>(reinterpret_cast<ReturnNodeToFreeList_Class*>(this)->m00->GetFormID_0084e3a0_2()))
    {
        PruneAllFreeListEntries_Class::PruneFreeList();
    }
}

struct BSWin32TaskletData
{
    virtual void v0();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    BSWin32TaskletData();
    ~BSWin32TaskletData();
};
struct NavMeshPtr_Class
{
    int unk00;
    NavMeshPtr_Class();
    ~NavMeshPtr_Class();
};
struct ConstructObstacleOperationArray_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    ConstructObstacleOperationArray_Class();
    ~ConstructObstacleOperationArray_Class();
};
struct TaskPortalSwap
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    TaskPortalSwap();
    ~TaskPortalSwap();
};
struct ObstacleTaskData : BSWin32TaskletData
{
    unsigned int unk18;
    NavMeshPtr_Class m1c;
    NavMeshPtr_Class m20;
    ConstructObstacleOperationArray_Class m24;
    TaskPortalSwap m34;
    unsigned char unk54;
    ObstacleTaskData(unsigned int value);
};
// Stores the given value into unk18 and clears unk54.
// @fnv 0x006c77a0
// src: GUESS 0x006c77a0 (confidence: medium)
// pdb: ObstacleTaskData::ObstacleTaskData | NavMeshObstacleTask.obj | debug, object-file run extension, low
// pdb params: apNavMesh
ObstacleTaskData::ObstacleTaskData(unsigned int value)
{
    unk18 = value;
    unk54 = 0;
}

namespace fnv_BSXenonTaskletData {
struct BSTaskletData
{
    virtual void vfn0();
    int unk04;
    BSTaskletData();
    ~BSTaskletData();
};
struct ConstructMagicModelHitEffect_CF
{
    int unk00;
    ConstructMagicModelHitEffect_CF();
};
struct BSWin32TaskletData : public BSTaskletData
{
    unsigned int unk08;
    unsigned char unk0c;
    ConstructMagicModelHitEffect_CF unk10;
    BSWin32TaskletData();
};
// Constructor that initializes unk08 to 0 and unk0c to 1.
// @fnv 0x006c7850
// src: XBOX_DEBUG_PDB 0x006c7850
// pdb: BSXenonTaskletData::BSXenonTaskletData | NavMeshObstacleTask.obj | debug, call graph (shared callers), high
BSWin32TaskletData::BSWin32TaskletData() : unk08(0), unk0c(1)
{}
}  // namespace fnv_BSXenonTaskletData

class PathingActorData;
struct PathDoorView
{
    PodPoint3* TESObjectREFR_GetLinkedDoorTeleportPosition();
};
struct DoorStep
{
    PathDoorView* door;
    PodPoint3 point;
};
struct PathEdgeArray
{
    void** vtable;
    void* data;
    unsigned int size, capacity;
    void BSSimpleArray_ParentSpaceNode_1024_SetReservedSize(unsigned int);
    unsigned int GetFlags_0044ddc0_2();
    void* GetAt_006a1440(unsigned int);
    void* BSSimpleArray_NiPoint3_1024_GetFirst();
    void* GetLastEdge();
};
struct PathDoorArray
{
    void** vtable;
    DoorStep* data;
    unsigned int size, capacity;
    void BSSimpleArray_TeleportLink_1024_SetReservedSize(unsigned int);
    unsigned int GetFlags_0044ddc0_2();
    DoorStep* GetFirst();
    DoorStep& GetElementAddress16(unsigned int);
    DoorStep& BSSimpleArray_TeleportLink_1024_GetLast();
};
struct TeleportPathHelper
{
    PathEdgeArray edges;
    PathDoorArray doors;
    NiPoint3 start, end;
    TeleportPathHelper();
    ~TeleportPathHelper();
};
struct PathSearchBuckets
{
    void* buckets[2039];
    unsigned int count;
};
struct PathSearchCache
{
    float value;
    void* buckets[20];
};
struct PathLocationStorage : public PathingLocation
{
    unsigned int unk28, unk2c, unk30, unk34, unk38, unk3c;
};
struct TeleportDoorSearch
{
    void** vtable;
    void* allocatorVtable;
    void* allocatorData;
    unsigned int allocatorSize, allocatorCapacity;
    PathSearchBuckets openNodes;
    PathSearchCache closedNodes;
    void* unk2048;
    void* unk204c;
    void* unk2050;
    bool unk2054;
    unsigned int unk2058, unk205c, unk2060;
    PathLocationStorage location;
    PathEdgeArray edges;
    TeleportDoorSearch();
    ~TeleportDoorSearch();
    bool TeleportDoorSearch_BuildNodePath(PathingLocation*, PathingLocation*, TeleportPathHelper*, int, float, PathingActorData*, int);
};
struct PathingContext
{
    int unk00;
    TESWorldSpace* worldSpace;
    TESObjectCELL* cell;
};
struct NavMeshInfoSearch_Search_Pool
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
};
struct NavMeshInfoSearch_Search_OpenList
{
    void* m_items[2039];
    int m_uiItemCount;
};
struct NavMeshInfoSearch_Search_Bins
{
    float m_vScale;
    int m_bins[20];
};
struct NavMeshInfoSearch_Search_Base
{
    virtual ~NavMeshInfoSearch_Search_Base();
    NavMeshInfoSearch_Search_Pool m_kNodePool;
    NavMeshInfoSearch_Search_OpenList m_openList;
    NavMeshInfoSearch_Search_Bins m_bins;
    int unk2048;
    int unk204c;
    int unk2050;
    bool unk2054;
};
struct NavMeshInfoSearch_Search_Result
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
};
struct BSSimpleArray_NavMeshInfo_const_1024;
struct BSScrapArray_TESObjectREFR_1024_View;
struct NavMeshInfoSearch : public NavMeshInfoSearch_Search_Base
{
    NiPoint3 m_kRayStart;
    int unk2064;
    NiPoint3 m_goal;
    int unk2074;
    int unk2078;
    int unk207c;
    int unk2080;
    NavMeshInfoSearch_Search_Result m_result;

    NavMeshInfoSearch();
    ~NavMeshInfoSearch();
    bool SetupNavMeshSearch(int a1, const NiPoint3& a2, void* a3, const NiPoint3& a4, void* a5, BSSimpleArray_NavMeshInfo_const_1024* a6,
                            BSScrapArray_TESObjectREFR_1024_View* a7, int a8);
};
struct BSSimpleArray_NavMeshInfo_const_1024
{
    virtual ~BSSimpleArray_NavMeshInfo_const_1024();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;

    BSSimpleArray_NavMeshInfo_const_1024(int aiReserveSize, int aiInitialSize, void* apHeap);
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    unsigned int GetFlags_0044ddc0_2();
    void** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int index);
    void** BSSimpleArray_NavMeshInfo_const_1024_View();
};
struct BSScrapArray_TESObjectREFR_1024_View
{
    virtual ~BSScrapArray_TESObjectREFR_1024_View();
    int unk04;
    int unk08;
    int unk0c;
    int unk10;

    BSScrapArray_TESObjectREFR_1024_View(int aiReserveSize, int aiInitialSize, void* apHeap);
};
class PathHandler
{
  public:
    PathingRequest* m_request;
    PathingSolution* m_pPathingSolution;
    void* m_unk08;

    bool PathBuilder_BuildNavMeshInfoPathInSpace(const NiPoint3& aStartLocation, const NiPoint3& aGoalLocation, PathingContext* pSpace, int apTeleportDoor);
};

// PathBuilder_LocalPathBuilder: 0x006c9b20 passes POD points to FindPath (PodPoint3); include/PathBuilder.h takes
// const NiPoint3&.
struct PathBuilder_LocalPathBuilder
{
    PathingRequest* request;
    PathingSolution* solution;
    bool PathBuilder_BuildNavMeshInfoPathInSpace(const PodPoint3&, const PodPoint3&, void*, PathDoorView*);
    bool PathBuilder_BuildTeleportDoorPath();
};
// Runs a path search between the request's start and end locations, then builds the path through the resulting edges and doors, returning the search result.
// @fnv 0x006c9b20
// src: XBOX_RETAIL_PDB 0x006c9b20
// pdb: PathBuilder::BuildTeleportDoorPath | PathBuilder.obj | retail, upstream name already matches, high
// pdb locals: bteleportSearchSucceeded, doorPath, doorSearch, plockData, startLocation, goalLocation, i
bool PathBuilder_LocalPathBuilder::PathBuilder_BuildTeleportDoorPath()
{
    TeleportDoorSearch searchB;
    TeleportPathHelper dataB;
    dataB.edges.BSSimpleArray_ParentSpaceNode_1024_SetReservedSize(10);
    dataB.doors.BSSimpleArray_TeleportLink_1024_SetReservedSize(10);
    PathingActorData* current = 0;
    if (!request->ReadState98())
        current = request->GetActorLockData();
    bool _result = searchB.TeleportDoorSearch_BuildNodePath(request->GetOrigin(), request->NiAVObject_GetLocalTransform(), &dataB, 0, 0.0f, current, 0);
    if (dataB.edges.GetFlags_0044ddc0_2() <= 1)
    {
        if (_result)
        {
            if (!PathBuilder_BuildNavMeshInfoPathInSpace(request->GetOrigin()->GetLocation_005c3420<PodPoint3>(), request->NiAVObject_GetLocalTransform()->GetLocation_005c3420<PodPoint3>(),
                          dataB.edges.GetAt_006a1440(0), 0))
                return false;
        }
    }
    else
    {
        PodPoint3 end3 = request->GetOrigin()->GetLocation_005c3420<PodPoint3>();
        PodPoint3 origin6 = *dataB.doors.GetFirst()->door->TESObjectREFR_GetLinkedDoorTeleportPosition();
        if (!PathBuilder_BuildNavMeshInfoPathInSpace(end3, origin6, dataB.edges.BSSimpleArray_NiPoint3_1024_GetFirst(), dataB.doors.GetFirst()->door))
            return false;
        for (unsigned int i = 0; i < dataB.doors.GetFlags_0044ddc0_2() - 1; ++i)
        {
            PodPoint3 origin = dataB.doors.GetElementAddress16(i).point;
            PodPoint3 point2 = *dataB.doors.GetElementAddress16(i + 1).door->TESObjectREFR_GetLinkedDoorTeleportPosition();
            if (!PathBuilder_BuildNavMeshInfoPathInSpace(origin, point2, dataB.edges.GetAt_006a1440(i + 1), dataB.doors.GetElementAddress16(i + 1).door))
            {
                solution->SetByteAtOffset40(1);
                return false;
            }
        }
        reinterpret_cast<NiPoint3&>(end3) = reinterpret_cast<const NiPoint3&>(dataB.doors.BSSimpleArray_TeleportLink_1024_GetLast().point);
        reinterpret_cast<NiPoint3&>(origin6) = reinterpret_cast<const NiPoint3&>(static_cast<const PodPoint3&>(request->NiAVObject_GetLocalTransform()->GetLocation_005c3420<PodPoint3>()));
        if (!PathBuilder_BuildNavMeshInfoPathInSpace(end3, origin6, dataB.edges.GetLastEdge(), 0))
        {
            solution->SetByteAtOffset40(1);
            return false;
        }
    }
    return _result;
}

namespace fnv_BuildPathSegment {
extern NiPoint3 NiPoint3_ZERO;


struct LocationData6cec
{
    int unk00, unk04, unk08, unk0c;
    NiPoint3 kPos;
};


// VirtualPathingNode is 0x30 bytes with Location at +4 and pDoorRef at +0x2c; its shared header is not available yet.
class VirtualPathingNode
{
  public:
    PathingLocation& GetLocation();
    bool IsVirtualTeleportDoorNode() const;
    TESObjectREFR* GetDoor() const;

    unsigned int iFlags;
    PathingLocation Location;
    TESObjectREFR* pDoorRef;
};

bool __fastcall VirtualPathingNode_HasActualLocation(VirtualPathingNode* pkNode);

struct Mid6cec
{
    void PathingNode_SetActionAtNode(int iValue);
};


}  // namespace fnv_BuildPathSegment

#include "../../include/PathBuilder.h"

// @fnv 0x006cec40
// pdb: PathBuilder::BuildStraightPathForVirtualNodes | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiFirstVirtualNodeIndex, aiLastVirtualNodeIndex
// pdb locals: i, loc
bool PathBuilder::BuildPathSegment(unsigned int uiStartIndex, unsigned int uiEndIndex)
{
    using namespace fnv_BuildPathSegment;
    for (unsigned int i = uiStartIndex; i <= uiEndIndex; ++i)
    {
        PathingLocation kTargetPoint(reinterpret_cast<VirtualPathingNode*>(m_pOutputSolution->GetVirtualNode(i))->GetLocation());
        if (!VirtualPathingNode_HasActualLocation(reinterpret_cast<VirtualPathingNode*>(m_pOutputSolution->GetVirtualNode(i))))
            kTargetPoint.SetLocationSimple(&static_cast<LocationData6cec*>(kTargetPoint.GetAssociatedNavMesh())->kPos);
        m_pOutputSolution->ReserveIndex(kTargetPoint, NiPoint3_ZERO);
    }
    if (reinterpret_cast<VirtualPathingNode*>(m_pOutputSolution->GetVirtualNode(uiEndIndex))->IsVirtualTeleportDoorNode())
        reinterpret_cast<Mid6cec*>(m_pOutputSolution->PathingSolution_GetLastNode())->PathingNode_SetActionAtNode(reinterpret_cast<int>(reinterpret_cast<VirtualPathingNode*>(m_pOutputSolution->GetVirtualNode(uiEndIndex))->GetDoor()));
    return true;
}


struct Elem6cff
{
    char _pad[0x28];
};

struct Array6cff
{
    virtual void FUN_V0();
    virtual Elem6cff* FUN_V1(unsigned int ItemUpdateArray);
    Elem6cff* m_pUserData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
    void Clear(bool bFree);
    void BSSimpleArray_PathingLocation_1024_ReallocateBuffer(unsigned int uiNewCapacity, unsigned int uiCopyCount);
    void ConstructItems(Elem6cff* apFirstAddr, unsigned int aiCount);
    void BSSimpleArray_PathingLocation_1024_DestructItems(Elem6cff* pkItems, unsigned int ItemUpdateArray);
    void ResizeArrayStorage(unsigned int uiNewSize, bool bFree);
};

// Resizes the array to uiNewSize: frees when zero, grows capacity and constructs new items, or shrinks and optionally reallocates when bFree is set.
// @fnv 0x006cff60
// src: GUESS 0x006cff60 (confidence: medium)
// pdb: BSSimpleArray<PathingLocation,1024>::SetSize | PathBuilder.obj | debug, object-file run extension, low
// pdb params: aiNewSize, abFreeMemory
void Array6cff::ResizeArrayStorage(unsigned int uiNewSize, bool bFree)
{
    if (uiNewSize == 0)
    {
        Clear(bFree);
    }
    else if (uiNewSize > m_uiCapacity)
    {
        if (m_uiCapacity == 0)
        {
            m_pUserData = FUN_V1(uiNewSize);
            m_uiCapacity = uiNewSize;
        }
        else
        {
            BSSimpleArray_PathingLocation_1024_ReallocateBuffer(uiNewSize, m_uiSize);
            m_uiCapacity = uiNewSize;
        }
        ConstructItems(&m_pUserData[m_uiSize], uiNewSize - m_uiSize);
        m_uiSize = uiNewSize;
    }
    else if (uiNewSize < m_uiSize)
    {
        BSSimpleArray_PathingLocation_1024_DestructItems(&m_pUserData[uiNewSize], m_uiSize - uiNewSize);
        m_uiSize = uiNewSize;
        if (bFree && uiNewSize <= m_uiCapacity >> 2)
        {
            BSSimpleArray_PathingLocation_1024_ReallocateBuffer(uiNewSize, uiNewSize);
            m_uiCapacity = uiNewSize;
        }
    }
    else
    {
        ConstructItems(&m_pUserData[m_uiSize], uiNewSize - m_uiSize);
        m_uiSize = uiNewSize;
    }
}

namespace TargetTypes {
struct Request
{
    Request();
    ~Request();
    void SetOrigin(const PathingLocation&);
    void SetDestination(const PathingLocation&);
    void SetOriginRadius(float);
    void SetDestinationRadius(float);
    void SetInnerRadius(float);
    void SetOuterRadius(float);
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
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
};
}
float __cdecl PrjMax_00404010(float, float);
bool __cdecl FindPathToTarget(TargetTypes::Request*, void*, int);

// Builds a pathing request from two references' bounds and radii plus a margin, sets origin/destination and inner/outer radii, and passes it to FindPathToTarget.
// @fnv 0x006d3780
// src: XBOX_DEBUG_PDB 0x006d3780
// pdb: Pathing::FindSafeStraightLinePathPoint | Pathfind.obj | debug, object-file gap fill, medium
// pdb params: apStart, apTarget, afDistance, apRetPt
// pdb locals: fwidth1, fwidth2, boundMax, fradius, boundMin, straightLineRequest, ftargetRadius, factorRadius
bool __cdecl BuildPathingRequest(TESObjectREFR* pFirstRef, TESObjectREFR* pSecondRef, float margin, void* output)
{
    TargetTypes::Request request;
    float originRadius;
    float destinationRadius;
    request.SetOrigin(PathingLocation(pFirstRef));
    request.SetDestination(PathingLocation(pSecondRef));
    {
        NiPoint3 maximumTmp = pFirstRef->GetMaximum();
        NiPoint3 minimumB = pFirstRef->GetMinimum();
        float delta = maximumTmp.x - minimumB.x;
        float delta5 = maximumTmp.y - minimumB.y;
        float kRadius = PrjMax_00404010(delta, delta5);
        kRadius *= pFirstRef->GetScale_00567400();
        kRadius = PrjMax_00404010(kRadius, 32.0f);
        kRadius *= 0.5;
        originRadius = kRadius;
        request.SetOriginRadius(originRadius);
        reinterpret_cast<NiPoint3&>(maximumTmp) = reinterpret_cast<const NiPoint3&>(static_cast<const NiPoint3&>(pSecondRef->GetMaximum()));
        reinterpret_cast<NiPoint3&>(minimumB) = reinterpret_cast<const NiPoint3&>(static_cast<const NiPoint3&>(pSecondRef->GetMinimum()));
        delta = maximumTmp.x - minimumB.x;
        delta5 = maximumTmp.y - minimumB.y;
        kRadius = PrjMax_00404010(delta, delta5);
        kRadius *= pSecondRef->GetScale_00567400();
        kRadius = PrjMax_00404010(kRadius, 32.0f);
        kRadius *= 0.5;
        destinationRadius = kRadius;
        request.SetDestinationRadius(destinationRadius);
    }
    request.SetInnerRadius(originRadius + margin * 0.9f);
    request.SetOuterRadius(margin + originRadius);
    return FindPathToTarget(&request, output, 0);
}

namespace fnv_FindPathToTarget {
// The shared base request's nested point arrays also change VC9's /GS decision.
struct PathingRequestHelper
{
    unsigned int unk00, unk04, unk08, unk0c, unk10, unk14;
    unsigned int unk18, unk1c, unk20, unk24, unk28, unk2c;
    unsigned int unk30, unk34, unk38, unk3c, unk40, unk44;
    unsigned int unk48, unk4c, unk50, unk54, unk58, unk5c;
    unsigned int unk60, unk64, unk68, unk6c, unk70, unk74;
    unsigned int unk78, unk7c, unk80, unk84, unk88, unk8c;
    unsigned int unk90, unk94, unk98, unk9c, unka0, unka4;
    unsigned int unka8, unkac;
    PathingRequestHelper();
    ~PathingRequestHelper();
};

// The shared PathingSolution enables /GS here, changing 0x006d3b40 by 19 bytes.

// Opaque fields retain their observed offsets; all object lifetimes are ordinary C++.
struct MeshTriangle
{
    void* mesh;
    unsigned short triangle;
    PodPoint3 position;
};
struct MeshAccess
{
    void* AnimatingText_GetFullText();
};
struct NavMeshSearchSLPoint
{
    void* vtable;
    unsigned int unk0004, unk0008, unk000c, unk0010, unk0014;
    unsigned int unk0018, unk001c, unk0020, unk0024, unk0028, unk002c;
    unsigned int unk0030, unk0034, unk0038, unk003c, unk0040, unk0044;
    unsigned int unk0048, unk004c, unk0050, unk0054, unk0058, unk005c;
    unsigned int unk0060, unk0064, unk0068, unk006c, unk0070, unk0074;
    unsigned int unk0078, unk007c, unk0080, unk0084, unk0088, unk008c;
    unsigned int unk0090, unk0094, unk0098, unk009c, unk00a0, unk00a4;
    unsigned int unk00a8, unk00ac, unk00b0, unk00b4, unk00b8, unk00bc;
    unsigned int unk00c0, unk00c4, unk00c8, unk00cc, unk00d0, unk00d4;
    unsigned int unk00d8, unk00dc, unk00e0, unk00e4, unk00e8, unk00ec;
    unsigned int unk00f0, unk00f4, unk00f8, unk00fc, unk0100, unk0104;
    unsigned int unk0108, unk010c, unk0110, unk0114, unk0118, unk011c;
    unsigned int unk0120, unk0124, unk0128, unk012c, unk0130, unk0134;
    unsigned int unk0138, unk013c, unk0140, unk0144, unk0148, unk014c;
    unsigned int unk0150, unk0154, unk0158, unk015c, unk0160, unk0164;
    unsigned int unk0168, unk016c, unk0170, unk0174, unk0178, unk017c;
    unsigned int unk0180, unk0184, unk0188, unk018c, unk0190, unk0194;
    unsigned int unk0198, unk019c, unk01a0, unk01a4, unk01a8, unk01ac;
    unsigned int unk01b0, unk01b4, unk01b8, unk01bc, unk01c0, unk01c4;
    unsigned int unk01c8, unk01cc, unk01d0, unk01d4, unk01d8, unk01dc;
    unsigned int unk01e0, unk01e4, unk01e8, unk01ec, unk01f0, unk01f4;
    unsigned int unk01f8, unk01fc, unk0200, unk0204, unk0208, unk020c;
    unsigned int unk0210, unk0214, unk0218, unk021c, unk0220, unk0224;
    unsigned int unk0228, unk022c, unk0230, unk0234, unk0238, unk023c;
    unsigned int unk0240, unk0244, unk0248, unk024c, unk0250, unk0254;
    unsigned int unk0258, unk025c, unk0260, unk0264, unk0268, unk026c;
    unsigned int unk0270, unk0274, unk0278, unk027c, unk0280, unk0284;
    unsigned int unk0288, unk028c, unk0290, unk0294, unk0298, unk029c;
    unsigned int unk02a0, unk02a4, unk02a8, unk02ac, unk02b0, unk02b4;
    unsigned int unk02b8, unk02bc, unk02c0, unk02c4, unk02c8, unk02cc;
    unsigned int unk02d0, unk02d4, unk02d8, unk02dc, unk02e0, unk02e4;
    unsigned int unk02e8, unk02ec, unk02f0, unk02f4, unk02f8, unk02fc;
    unsigned int unk0300, unk0304, unk0308, unk030c, unk0310, unk0314;
    unsigned int unk0318, unk031c, unk0320, unk0324, unk0328, unk032c;
    unsigned int unk0330, unk0334, unk0338, unk033c, unk0340, unk0344;
    unsigned int unk0348, unk034c, unk0350, unk0354, unk0358, unk035c;
    unsigned int unk0360, unk0364, unk0368, unk036c, unk0370, unk0374;
    unsigned int unk0378, unk037c, unk0380, unk0384, unk0388, unk038c;
    unsigned int unk0390, unk0394, unk0398, unk039c, unk03a0, unk03a4;
    unsigned int unk03a8, unk03ac, unk03b0, unk03b4, unk03b8, unk03bc;
    unsigned int unk03c0, unk03c4, unk03c8, unk03cc, unk03d0, unk03d4;
    unsigned int unk03d8, unk03dc, unk03e0, unk03e4, unk03e8, unk03ec;
    unsigned int unk03f0, unk03f4, unk03f8, unk03fc, unk0400, unk0404;
    unsigned int unk0408, unk040c, unk0410, unk0414, unk0418, unk041c;
    unsigned int unk0420, unk0424, unk0428, unk042c, unk0430, unk0434;
    unsigned int unk0438, unk043c, unk0440, unk0444, unk0448, unk044c;
    unsigned int unk0450, unk0454, unk0458, unk045c, unk0460, unk0464;
    unsigned int unk0468, unk046c, unk0470, unk0474, unk0478, unk047c;
    unsigned int unk0480, unk0484, unk0488, unk048c, unk0490, unk0494;
    unsigned int unk0498, unk049c, unk04a0, unk04a4, unk04a8, unk04ac;
    unsigned int unk04b0, unk04b4, unk04b8, unk04bc, unk04c0, unk04c4;
    unsigned int unk04c8, unk04cc, unk04d0, unk04d4, unk04d8, unk04dc;
    unsigned int unk04e0, unk04e4, unk04e8, unk04ec, unk04f0, unk04f4;
    unsigned int unk04f8, unk04fc, unk0500, unk0504, unk0508, unk050c;
    unsigned int unk0510, unk0514, unk0518, unk051c, unk0520, unk0524;
    unsigned int unk0528, unk052c, unk0530, unk0534, unk0538, unk053c;
    unsigned int unk0540, unk0544, unk0548, unk054c, unk0550, unk0554;
    unsigned int unk0558, unk055c, unk0560, unk0564, unk0568, unk056c;
    unsigned int unk0570, unk0574, unk0578, unk057c, unk0580, unk0584;
    unsigned int unk0588, unk058c, unk0590, unk0594, unk0598, unk059c;
    unsigned int unk05a0, unk05a4, unk05a8, unk05ac, unk05b0, unk05b4;
    unsigned int unk05b8, unk05bc, unk05c0, unk05c4, unk05c8, unk05cc;
    unsigned int unk05d0, unk05d4, unk05d8, unk05dc, unk05e0, unk05e4;
    unsigned int unk05e8, unk05ec, unk05f0, unk05f4, unk05f8, unk05fc;
    unsigned int unk0600, unk0604, unk0608, unk060c, unk0610, unk0614;
    unsigned int unk0618, unk061c, unk0620, unk0624, unk0628, unk062c;
    unsigned int unk0630, unk0634, unk0638, unk063c, unk0640, unk0644;
    unsigned int unk0648, unk064c, unk0650, unk0654, unk0658, unk065c;
    unsigned int unk0660, unk0664, unk0668, unk066c, unk0670, unk0674;
    unsigned int unk0678, unk067c, unk0680, unk0684, unk0688, unk068c;
    unsigned int unk0690, unk0694, unk0698, unk069c, unk06a0, unk06a4;
    unsigned int unk06a8, unk06ac, unk06b0, unk06b4, unk06b8, unk06bc;
    unsigned int unk06c0, unk06c4, unk06c8, unk06cc, unk06d0, unk06d4;
    unsigned int unk06d8, unk06dc, unk06e0, unk06e4, unk06e8, unk06ec;
    unsigned int unk06f0, unk06f4, unk06f8, unk06fc, unk0700, unk0704;
    unsigned int unk0708, unk070c, unk0710, unk0714, unk0718, unk071c;
    unsigned int unk0720, unk0724, unk0728, unk072c, unk0730, unk0734;
    unsigned int unk0738, unk073c, unk0740, unk0744, unk0748, unk074c;
    unsigned int unk0750, unk0754, unk0758, unk075c, unk0760, unk0764;
    unsigned int unk0768, unk076c, unk0770, unk0774, unk0778, unk077c;
    unsigned int unk0780, unk0784, unk0788, unk078c, unk0790, unk0794;
    unsigned int unk0798, unk079c, unk07a0, unk07a4, unk07a8, unk07ac;
    unsigned int unk07b0, unk07b4, unk07b8, unk07bc, unk07c0, unk07c4;
    unsigned int unk07c8, unk07cc, unk07d0, unk07d4, unk07d8, unk07dc;
    unsigned int unk07e0, unk07e4, unk07e8, unk07ec, unk07f0, unk07f4;
    unsigned int unk07f8, unk07fc, unk0800, unk0804, unk0808, unk080c;
    unsigned int unk0810, unk0814, unk0818, unk081c, unk0820, unk0824;
    unsigned int unk0828, unk082c, unk0830, unk0834, unk0838, unk083c;
    unsigned int unk0840, unk0844, unk0848, unk084c, unk0850, unk0854;
    unsigned int unk0858, unk085c, unk0860, unk0864, unk0868, unk086c;
    unsigned int unk0870, unk0874, unk0878, unk087c, unk0880, unk0884;
    unsigned int unk0888, unk088c, unk0890, unk0894, unk0898, unk089c;
    unsigned int unk08a0, unk08a4, unk08a8, unk08ac, unk08b0, unk08b4;
    unsigned int unk08b8, unk08bc, unk08c0, unk08c4, unk08c8, unk08cc;
    unsigned int unk08d0, unk08d4, unk08d8, unk08dc, unk08e0, unk08e4;
    unsigned int unk08e8, unk08ec, unk08f0, unk08f4, unk08f8, unk08fc;
    unsigned int unk0900, unk0904, unk0908, unk090c, unk0910, unk0914;
    unsigned int unk0918, unk091c, unk0920, unk0924, unk0928, unk092c;
    unsigned int unk0930, unk0934, unk0938, unk093c, unk0940, unk0944;
    unsigned int unk0948, unk094c, unk0950, unk0954, unk0958, unk095c;
    unsigned int unk0960, unk0964, unk0968, unk096c, unk0970, unk0974;
    unsigned int unk0978, unk097c, unk0980, unk0984, unk0988, unk098c;
    unsigned int unk0990, unk0994, unk0998, unk099c, unk09a0, unk09a4;
    unsigned int unk09a8, unk09ac, unk09b0, unk09b4, unk09b8, unk09bc;
    unsigned int unk09c0, unk09c4, unk09c8, unk09cc, unk09d0, unk09d4;
    unsigned int unk09d8, unk09dc, unk09e0, unk09e4, unk09e8, unk09ec;
    unsigned int unk09f0, unk09f4, unk09f8, unk09fc, unk0a00, unk0a04;
    unsigned int unk0a08, unk0a0c, unk0a10, unk0a14, unk0a18, unk0a1c;
    unsigned int unk0a20, unk0a24, unk0a28, unk0a2c, unk0a30, unk0a34;
    unsigned int unk0a38, unk0a3c, unk0a40, unk0a44, unk0a48, unk0a4c;
    unsigned int unk0a50, unk0a54, unk0a58, unk0a5c, unk0a60, unk0a64;
    unsigned int unk0a68, unk0a6c, unk0a70, unk0a74, unk0a78, unk0a7c;
    unsigned int unk0a80, unk0a84, unk0a88, unk0a8c, unk0a90, unk0a94;
    unsigned int unk0a98, unk0a9c, unk0aa0, unk0aa4, unk0aa8, unk0aac;
    unsigned int unk0ab0, unk0ab4, unk0ab8, unk0abc, unk0ac0, unk0ac4;
    unsigned int unk0ac8, unk0acc, unk0ad0, unk0ad4, unk0ad8, unk0adc;
    unsigned int unk0ae0, unk0ae4, unk0ae8, unk0aec, unk0af0, unk0af4;
    unsigned int unk0af8, unk0afc, unk0b00, unk0b04, unk0b08, unk0b0c;
    unsigned int unk0b10, unk0b14, unk0b18, unk0b1c, unk0b20, unk0b24;
    unsigned int unk0b28, unk0b2c, unk0b30, unk0b34, unk0b38, unk0b3c;
    unsigned int unk0b40, unk0b44, unk0b48, unk0b4c, unk0b50, unk0b54;
    unsigned int unk0b58, unk0b5c, unk0b60, unk0b64, unk0b68, unk0b6c;
    unsigned int unk0b70, unk0b74, unk0b78, unk0b7c, unk0b80, unk0b84;
    unsigned int unk0b88, unk0b8c, unk0b90, unk0b94, unk0b98, unk0b9c;
    unsigned int unk0ba0, unk0ba4, unk0ba8, unk0bac, unk0bb0, unk0bb4;
    unsigned int unk0bb8, unk0bbc, unk0bc0, unk0bc4, unk0bc8, unk0bcc;
    unsigned int unk0bd0, unk0bd4, unk0bd8, unk0bdc, unk0be0, unk0be4;
    unsigned int unk0be8, unk0bec, unk0bf0, unk0bf4, unk0bf8, unk0bfc;
    unsigned int unk0c00, unk0c04, unk0c08, unk0c0c, unk0c10, unk0c14;
    unsigned int unk0c18, unk0c1c, unk0c20, unk0c24, unk0c28, unk0c2c;
    unsigned int unk0c30, unk0c34, unk0c38, unk0c3c, unk0c40, unk0c44;
    unsigned int unk0c48, unk0c4c, unk0c50, unk0c54, unk0c58, unk0c5c;
    unsigned int unk0c60, unk0c64, unk0c68, unk0c6c, unk0c70, unk0c74;
    unsigned int unk0c78, unk0c7c, unk0c80, unk0c84, unk0c88, unk0c8c;
    unsigned int unk0c90, unk0c94, unk0c98, unk0c9c, unk0ca0, unk0ca4;
    unsigned int unk0ca8, unk0cac, unk0cb0, unk0cb4, unk0cb8, unk0cbc;
    unsigned int unk0cc0, unk0cc4, unk0cc8, unk0ccc, unk0cd0, unk0cd4;
    unsigned int unk0cd8, unk0cdc, unk0ce0, unk0ce4, unk0ce8, unk0cec;
    unsigned int unk0cf0, unk0cf4, unk0cf8, unk0cfc, unk0d00, unk0d04;
    unsigned int unk0d08, unk0d0c, unk0d10, unk0d14, unk0d18, unk0d1c;
    unsigned int unk0d20, unk0d24, unk0d28, unk0d2c, unk0d30, unk0d34;
    unsigned int unk0d38, unk0d3c, unk0d40, unk0d44, unk0d48, unk0d4c;
    unsigned int unk0d50, unk0d54, unk0d58, unk0d5c, unk0d60, unk0d64;
    unsigned int unk0d68, unk0d6c, unk0d70, unk0d74, unk0d78, unk0d7c;
    unsigned int unk0d80, unk0d84, unk0d88, unk0d8c, unk0d90, unk0d94;
    unsigned int unk0d98, unk0d9c, unk0da0, unk0da4, unk0da8, unk0dac;
    unsigned int unk0db0, unk0db4, unk0db8, unk0dbc, unk0dc0, unk0dc4;
    unsigned int unk0dc8, unk0dcc, unk0dd0, unk0dd4, unk0dd8, unk0ddc;
    unsigned int unk0de0, unk0de4, unk0de8, unk0dec, unk0df0, unk0df4;
    unsigned int unk0df8, unk0dfc, unk0e00, unk0e04, unk0e08, unk0e0c;
    unsigned int unk0e10, unk0e14, unk0e18, unk0e1c, unk0e20, unk0e24;
    unsigned int unk0e28, unk0e2c, unk0e30, unk0e34, unk0e38, unk0e3c;
    unsigned int unk0e40, unk0e44, unk0e48, unk0e4c, unk0e50, unk0e54;
    unsigned int unk0e58, unk0e5c, unk0e60, unk0e64, unk0e68, unk0e6c;
    unsigned int unk0e70, unk0e74, unk0e78, unk0e7c, unk0e80, unk0e84;
    unsigned int unk0e88, unk0e8c, unk0e90, unk0e94, unk0e98, unk0e9c;
    unsigned int unk0ea0, unk0ea4, unk0ea8, unk0eac, unk0eb0, unk0eb4;
    unsigned int unk0eb8, unk0ebc, unk0ec0, unk0ec4, unk0ec8, unk0ecc;
    unsigned int unk0ed0, unk0ed4, unk0ed8, unk0edc, unk0ee0, unk0ee4;
    unsigned int unk0ee8, unk0eec, unk0ef0, unk0ef4, unk0ef8, unk0efc;
    unsigned int unk0f00, unk0f04, unk0f08, unk0f0c, unk0f10, unk0f14;
    unsigned int unk0f18, unk0f1c, unk0f20, unk0f24, unk0f28, unk0f2c;
    unsigned int unk0f30, unk0f34, unk0f38, unk0f3c, unk0f40, unk0f44;
    unsigned int unk0f48, unk0f4c, unk0f50, unk0f54, unk0f58, unk0f5c;
    unsigned int unk0f60, unk0f64, unk0f68, unk0f6c, unk0f70, unk0f74;
    unsigned int unk0f78, unk0f7c, unk0f80, unk0f84, unk0f88, unk0f8c;
    unsigned int unk0f90, unk0f94, unk0f98, unk0f9c, unk0fa0, unk0fa4;
    unsigned int unk0fa8, unk0fac, unk0fb0, unk0fb4, unk0fb8, unk0fbc;
    unsigned int unk0fc0, unk0fc4, unk0fc8, unk0fcc, unk0fd0, unk0fd4;
    unsigned int unk0fd8, unk0fdc, unk0fe0, unk0fe4, unk0fe8, unk0fec;
    unsigned int unk0ff0, unk0ff4, unk0ff8, unk0ffc, unk1000, unk1004;
    unsigned int unk1008, unk100c, unk1010, unk1014, unk1018, unk101c;
    unsigned int unk1020, unk1024, unk1028, unk102c, unk1030, unk1034;
    unsigned int unk1038, unk103c, unk1040, unk1044, unk1048, unk104c;
    unsigned int unk1050, unk1054, unk1058, unk105c, unk1060, unk1064;
    unsigned int unk1068, unk106c, unk1070, unk1074, unk1078, unk107c;
    unsigned int unk1080, unk1084, unk1088, unk108c, unk1090, unk1094;
    unsigned int unk1098, unk109c, unk10a0, unk10a4, unk10a8, unk10ac;
    unsigned int unk10b0, unk10b4, unk10b8, unk10bc, unk10c0, unk10c4;
    unsigned int unk10c8, unk10cc, unk10d0, unk10d4, unk10d8, unk10dc;
    unsigned int unk10e0, unk10e4, unk10e8, unk10ec, unk10f0, unk10f4;
    unsigned int unk10f8, unk10fc, unk1100, unk1104, unk1108, unk110c;
    unsigned int unk1110, unk1114, unk1118, unk111c, unk1120, unk1124;
    unsigned int unk1128, unk112c, unk1130, unk1134, unk1138, unk113c;
    unsigned int unk1140, unk1144, unk1148, unk114c, unk1150, unk1154;
    unsigned int unk1158, unk115c, unk1160, unk1164, unk1168, unk116c;
    unsigned int unk1170, unk1174, unk1178, unk117c, unk1180, unk1184;
    unsigned int unk1188, unk118c, unk1190, unk1194, unk1198, unk119c;
    unsigned int unk11a0, unk11a4, unk11a8, unk11ac, unk11b0, unk11b4;
    unsigned int unk11b8, unk11bc, unk11c0, unk11c4, unk11c8, unk11cc;
    unsigned int unk11d0, unk11d4, unk11d8, unk11dc, unk11e0, unk11e4;
    unsigned int unk11e8, unk11ec, unk11f0, unk11f4, unk11f8, unk11fc;
    unsigned int unk1200, unk1204, unk1208, unk120c, unk1210, unk1214;
    unsigned int unk1218, unk121c, unk1220, unk1224, unk1228, unk122c;
    unsigned int unk1230, unk1234, unk1238, unk123c, unk1240, unk1244;
    unsigned int unk1248, unk124c, unk1250, unk1254, unk1258, unk125c;
    unsigned int unk1260, unk1264, unk1268, unk126c, unk1270, unk1274;
    unsigned int unk1278, unk127c, unk1280, unk1284, unk1288, unk128c;
    unsigned int unk1290, unk1294, unk1298, unk129c, unk12a0, unk12a4;
    unsigned int unk12a8, unk12ac, unk12b0, unk12b4, unk12b8, unk12bc;
    unsigned int unk12c0, unk12c4, unk12c8, unk12cc, unk12d0, unk12d4;
    unsigned int unk12d8, unk12dc, unk12e0, unk12e4, unk12e8, unk12ec;
    unsigned int unk12f0, unk12f4, unk12f8, unk12fc, unk1300, unk1304;
    unsigned int unk1308, unk130c, unk1310, unk1314, unk1318, unk131c;
    unsigned int unk1320, unk1324, unk1328, unk132c, unk1330, unk1334;
    unsigned int unk1338, unk133c, unk1340, unk1344, unk1348, unk134c;
    unsigned int unk1350, unk1354, unk1358, unk135c, unk1360, unk1364;
    unsigned int unk1368, unk136c, unk1370, unk1374, unk1378, unk137c;
    unsigned int unk1380, unk1384, unk1388, unk138c, unk1390, unk1394;
    unsigned int unk1398, unk139c, unk13a0, unk13a4, unk13a8, unk13ac;
    unsigned int unk13b0, unk13b4, unk13b8, unk13bc, unk13c0, unk13c4;
    unsigned int unk13c8, unk13cc, unk13d0, unk13d4, unk13d8, unk13dc;
    unsigned int unk13e0, unk13e4, unk13e8, unk13ec, unk13f0, unk13f4;
    unsigned int unk13f8, unk13fc, unk1400, unk1404, unk1408, unk140c;
    unsigned int unk1410, unk1414, unk1418, unk141c, unk1420, unk1424;
    unsigned int unk1428, unk142c, unk1430, unk1434, unk1438, unk143c;
    unsigned int unk1440, unk1444, unk1448, unk144c, unk1450, unk1454;
    unsigned int unk1458, unk145c, unk1460, unk1464, unk1468, unk146c;
    unsigned int unk1470, unk1474, unk1478, unk147c, unk1480, unk1484;
    unsigned int unk1488, unk148c, unk1490, unk1494, unk1498, unk149c;
    unsigned int unk14a0, unk14a4, unk14a8, unk14ac, unk14b0, unk14b4;
    unsigned int unk14b8, unk14bc, unk14c0, unk14c4, unk14c8, unk14cc;
    unsigned int unk14d0, unk14d4, unk14d8, unk14dc, unk14e0, unk14e4;
    unsigned int unk14e8, unk14ec, unk14f0, unk14f4, unk14f8, unk14fc;
    unsigned int unk1500, unk1504, unk1508, unk150c, unk1510, unk1514;
    unsigned int unk1518, unk151c, unk1520, unk1524, unk1528, unk152c;
    unsigned int unk1530, unk1534, unk1538, unk153c, unk1540, unk1544;
    unsigned int unk1548, unk154c, unk1550, unk1554, unk1558, unk155c;
    unsigned int unk1560, unk1564, unk1568, unk156c, unk1570, unk1574;
    unsigned int unk1578, unk157c, unk1580, unk1584, unk1588, unk158c;
    unsigned int unk1590, unk1594, unk1598, unk159c, unk15a0, unk15a4;
    unsigned int unk15a8, unk15ac, unk15b0, unk15b4, unk15b8, unk15bc;
    unsigned int unk15c0, unk15c4, unk15c8, unk15cc, unk15d0, unk15d4;
    unsigned int unk15d8, unk15dc, unk15e0, unk15e4, unk15e8, unk15ec;
    unsigned int unk15f0, unk15f4, unk15f8, unk15fc, unk1600, unk1604;
    unsigned int unk1608, unk160c, unk1610, unk1614, unk1618, unk161c;
    unsigned int unk1620, unk1624, unk1628, unk162c, unk1630, unk1634;
    unsigned int unk1638, unk163c, unk1640, unk1644, unk1648, unk164c;
    unsigned int unk1650, unk1654, unk1658, unk165c, unk1660, unk1664;
    unsigned int unk1668, unk166c, unk1670, unk1674, unk1678, unk167c;
    unsigned int unk1680, unk1684, unk1688, unk168c, unk1690, unk1694;
    unsigned int unk1698, unk169c, unk16a0, unk16a4, unk16a8, unk16ac;
    unsigned int unk16b0, unk16b4, unk16b8, unk16bc, unk16c0, unk16c4;
    unsigned int unk16c8, unk16cc, unk16d0, unk16d4, unk16d8, unk16dc;
    unsigned int unk16e0, unk16e4, unk16e8, unk16ec, unk16f0, unk16f4;
    unsigned int unk16f8, unk16fc, unk1700, unk1704, unk1708, unk170c;
    unsigned int unk1710, unk1714, unk1718, unk171c, unk1720, unk1724;
    unsigned int unk1728, unk172c, unk1730, unk1734, unk1738, unk173c;
    unsigned int unk1740, unk1744, unk1748, unk174c, unk1750, unk1754;
    unsigned int unk1758, unk175c, unk1760, unk1764, unk1768, unk176c;
    unsigned int unk1770, unk1774, unk1778, unk177c, unk1780, unk1784;
    unsigned int unk1788, unk178c, unk1790, unk1794, unk1798, unk179c;
    unsigned int unk17a0, unk17a4, unk17a8, unk17ac, unk17b0, unk17b4;
    unsigned int unk17b8, unk17bc, unk17c0, unk17c4, unk17c8, unk17cc;
    unsigned int unk17d0, unk17d4, unk17d8, unk17dc, unk17e0, unk17e4;
    unsigned int unk17e8, unk17ec, unk17f0, unk17f4, unk17f8, unk17fc;
    unsigned int unk1800, unk1804, unk1808, unk180c, unk1810, unk1814;
    unsigned int unk1818, unk181c, unk1820, unk1824, unk1828, unk182c;
    unsigned int unk1830, unk1834, unk1838, unk183c, unk1840, unk1844;
    unsigned int unk1848, unk184c, unk1850, unk1854, unk1858, unk185c;
    unsigned int unk1860, unk1864, unk1868, unk186c, unk1870, unk1874;
    unsigned int unk1878, unk187c, unk1880, unk1884, unk1888, unk188c;
    unsigned int unk1890, unk1894, unk1898, unk189c, unk18a0, unk18a4;
    unsigned int unk18a8, unk18ac, unk18b0, unk18b4, unk18b8, unk18bc;
    unsigned int unk18c0, unk18c4, unk18c8, unk18cc, unk18d0, unk18d4;
    unsigned int unk18d8, unk18dc, unk18e0, unk18e4, unk18e8, unk18ec;
    unsigned int unk18f0, unk18f4, unk18f8, unk18fc, unk1900, unk1904;
    unsigned int unk1908, unk190c, unk1910, unk1914, unk1918, unk191c;
    unsigned int unk1920, unk1924, unk1928, unk192c, unk1930, unk1934;
    unsigned int unk1938, unk193c, unk1940, unk1944, unk1948, unk194c;
    unsigned int unk1950, unk1954, unk1958, unk195c, unk1960, unk1964;
    unsigned int unk1968, unk196c, unk1970, unk1974, unk1978, unk197c;
    unsigned int unk1980, unk1984, unk1988, unk198c, unk1990, unk1994;
    unsigned int unk1998, unk199c, unk19a0, unk19a4, unk19a8, unk19ac;
    unsigned int unk19b0, unk19b4, unk19b8, unk19bc, unk19c0, unk19c4;
    unsigned int unk19c8, unk19cc, unk19d0, unk19d4, unk19d8, unk19dc;
    unsigned int unk19e0, unk19e4, unk19e8, unk19ec, unk19f0, unk19f4;
    unsigned int unk19f8, unk19fc, unk1a00, unk1a04, unk1a08, unk1a0c;
    unsigned int unk1a10, unk1a14, unk1a18, unk1a1c, unk1a20, unk1a24;
    unsigned int unk1a28, unk1a2c, unk1a30, unk1a34, unk1a38, unk1a3c;
    unsigned int unk1a40, unk1a44, unk1a48, unk1a4c, unk1a50, unk1a54;
    unsigned int unk1a58, unk1a5c, unk1a60, unk1a64, unk1a68, unk1a6c;
    unsigned int unk1a70, unk1a74, unk1a78, unk1a7c, unk1a80, unk1a84;
    unsigned int unk1a88, unk1a8c, unk1a90, unk1a94, unk1a98, unk1a9c;
    unsigned int unk1aa0, unk1aa4, unk1aa8, unk1aac, unk1ab0, unk1ab4;
    unsigned int unk1ab8, unk1abc, unk1ac0, unk1ac4, unk1ac8, unk1acc;
    unsigned int unk1ad0, unk1ad4, unk1ad8, unk1adc, unk1ae0, unk1ae4;
    unsigned int unk1ae8, unk1aec, unk1af0, unk1af4, unk1af8, unk1afc;
    unsigned int unk1b00, unk1b04, unk1b08, unk1b0c, unk1b10, unk1b14;
    unsigned int unk1b18, unk1b1c, unk1b20, unk1b24, unk1b28, unk1b2c;
    unsigned int unk1b30, unk1b34, unk1b38, unk1b3c, unk1b40, unk1b44;
    unsigned int unk1b48, unk1b4c, unk1b50, unk1b54, unk1b58, unk1b5c;
    unsigned int unk1b60, unk1b64, unk1b68, unk1b6c, unk1b70, unk1b74;
    unsigned int unk1b78, unk1b7c, unk1b80, unk1b84, unk1b88, unk1b8c;
    unsigned int unk1b90, unk1b94, unk1b98, unk1b9c, unk1ba0, unk1ba4;
    unsigned int unk1ba8, unk1bac, unk1bb0, unk1bb4, unk1bb8, unk1bbc;
    unsigned int unk1bc0, unk1bc4, unk1bc8, unk1bcc, unk1bd0, unk1bd4;
    unsigned int unk1bd8, unk1bdc, unk1be0, unk1be4, unk1be8, unk1bec;
    unsigned int unk1bf0, unk1bf4, unk1bf8, unk1bfc, unk1c00, unk1c04;
    unsigned int unk1c08, unk1c0c, unk1c10, unk1c14, unk1c18, unk1c1c;
    unsigned int unk1c20, unk1c24, unk1c28, unk1c2c, unk1c30, unk1c34;
    unsigned int unk1c38, unk1c3c, unk1c40, unk1c44, unk1c48, unk1c4c;
    unsigned int unk1c50, unk1c54, unk1c58, unk1c5c, unk1c60, unk1c64;
    unsigned int unk1c68, unk1c6c, unk1c70, unk1c74, unk1c78, unk1c7c;
    unsigned int unk1c80, unk1c84, unk1c88, unk1c8c, unk1c90, unk1c94;
    unsigned int unk1c98, unk1c9c, unk1ca0, unk1ca4, unk1ca8, unk1cac;
    unsigned int unk1cb0, unk1cb4, unk1cb8, unk1cbc, unk1cc0, unk1cc4;
    unsigned int unk1cc8, unk1ccc, unk1cd0, unk1cd4, unk1cd8, unk1cdc;
    unsigned int unk1ce0, unk1ce4, unk1ce8, unk1cec, unk1cf0, unk1cf4;
    unsigned int unk1cf8, unk1cfc, unk1d00, unk1d04, unk1d08, unk1d0c;
    unsigned int unk1d10, unk1d14, unk1d18, unk1d1c, unk1d20, unk1d24;
    unsigned int unk1d28, unk1d2c, unk1d30, unk1d34, unk1d38, unk1d3c;
    unsigned int unk1d40, unk1d44, unk1d48, unk1d4c, unk1d50, unk1d54;
    unsigned int unk1d58, unk1d5c, unk1d60, unk1d64, unk1d68, unk1d6c;
    unsigned int unk1d70, unk1d74, unk1d78, unk1d7c, unk1d80, unk1d84;
    unsigned int unk1d88, unk1d8c, unk1d90, unk1d94, unk1d98, unk1d9c;
    unsigned int unk1da0, unk1da4, unk1da8, unk1dac, unk1db0, unk1db4;
    unsigned int unk1db8, unk1dbc, unk1dc0, unk1dc4, unk1dc8, unk1dcc;
    unsigned int unk1dd0, unk1dd4, unk1dd8, unk1ddc, unk1de0, unk1de4;
    unsigned int unk1de8, unk1dec, unk1df0, unk1df4, unk1df8, unk1dfc;
    unsigned int unk1e00, unk1e04, unk1e08, unk1e0c, unk1e10, unk1e14;
    unsigned int unk1e18, unk1e1c, unk1e20, unk1e24, unk1e28, unk1e2c;
    unsigned int unk1e30, unk1e34, unk1e38, unk1e3c, unk1e40, unk1e44;
    unsigned int unk1e48, unk1e4c, unk1e50, unk1e54, unk1e58, unk1e5c;
    unsigned int unk1e60, unk1e64, unk1e68, unk1e6c, unk1e70, unk1e74;
    unsigned int unk1e78, unk1e7c, unk1e80, unk1e84, unk1e88, unk1e8c;
    unsigned int unk1e90, unk1e94, unk1e98, unk1e9c, unk1ea0, unk1ea4;
    unsigned int unk1ea8, unk1eac, unk1eb0, unk1eb4, unk1eb8, unk1ebc;
    unsigned int unk1ec0, unk1ec4, unk1ec8, unk1ecc, unk1ed0, unk1ed4;
    unsigned int unk1ed8, unk1edc, unk1ee0, unk1ee4, unk1ee8, unk1eec;
    unsigned int unk1ef0, unk1ef4, unk1ef8, unk1efc, unk1f00, unk1f04;
    unsigned int unk1f08, unk1f0c, unk1f10, unk1f14, unk1f18, unk1f1c;
    unsigned int unk1f20, unk1f24, unk1f28, unk1f2c, unk1f30, unk1f34;
    unsigned int unk1f38, unk1f3c, unk1f40, unk1f44, unk1f48, unk1f4c;
    unsigned int unk1f50, unk1f54, unk1f58, unk1f5c, unk1f60, unk1f64;
    unsigned int unk1f68, unk1f6c, unk1f70, unk1f74, unk1f78, unk1f7c;
    unsigned int unk1f80, unk1f84, unk1f88, unk1f8c, unk1f90, unk1f94;
    unsigned int unk1f98, unk1f9c, unk1fa0, unk1fa4, unk1fa8, unk1fac;
    unsigned int unk1fb0, unk1fb4, unk1fb8, unk1fbc, unk1fc0, unk1fc4;
    unsigned int unk1fc8, unk1fcc, unk1fd0, unk1fd4, unk1fd8, unk1fdc;
    unsigned int unk1fe0, unk1fe4, unk1fe8, unk1fec, unk1ff0, unk1ff4;
    unsigned int unk1ff8, unk1ffc, unk2000, unk2004, unk2008, unk200c;
    unsigned int unk2010, unk2014, unk2018, unk201c, unk2020, unk2024;
    unsigned int unk2028, unk202c, unk2030, unk2034, unk2038, unk203c;
    unsigned int unk2040, unk2044, unk2048, unk204c, unk2050, unk2054;
    unsigned int unk2058, unk205c, unk2060, unk2064, unk2068, unk206c;
    unsigned int unk2070, unk2074, unk2078, unk207c, unk2080, unk2084;
    unsigned int unk2088, unk208c, unk2090, unk2094, unk2098, unk209c;
    unsigned int unk20a0, unk20a4, unk20a8, unk20ac, unk20b0, unk20b4;
    unsigned int unk20b8, unk20bc, unk20c0, unk20c4, unk20c8, unk20cc;
    unsigned int unk20d0, unk20d4, unk20d8, unk20dc, unk20e0, unk20e4;
    unsigned int unk20e8, unk20ec, unk20f0, unk20f4, unk20f8, unk20fc;
    unsigned int unk2100;
    NavMeshSearchSLPoint();
    ~NavMeshSearchSLPoint();
    bool SearchPath(PathingRequest*, MeshTriangle*, MeshTriangle*);
    void NavMeshSearchSLPoint_GetGoalLocation(NiPoint3&);
};
bool Pathing_GetAllLoadedNavmeshes(PathBuilderDetailedPathMeshes_blk__od_PathBuilderDetailedPathMeshes_blk_od*);
bool Pathing_Pathfind(PathingRequestHelper*, PathingSolution*);
bool Pathing_FindClosePointViaNavMesh(PathingRequestClosePoint*, NiPoint3*);

// Checks both request endpoints' nav meshes, builds a search between their triangles, and writes a path point to output, falling back to a close-point path.
// @fnv 0x006d3b40
bool __cdecl FindPathToTarget(PathingRequest* request, NiPoint3* output)
{
    if (!request->GetOrigin()->IsPathingLocationValid())
        return false;
    NavMeshPtr mesh_;
    unsigned short aLocation = 0xffff;
    if (!request->GetOrigin()->GetNavMeshAndTriangle(&mesh_, &aLocation))
        return false;
    MeshTriangle origin_;
    origin_.mesh = reinterpret_cast<MeshAccess*>(&mesh_)->AnimatingText_GetFullText();
    origin_.triangle = aLocation;
    if (!request->NiAVObject_GetLocalTransform()->IsPathingLocationValid())
        return false;
    NavMeshPtr meshX;
    unsigned short aType = 0xffff;
    if (!request->NiAVObject_GetLocalTransform()->GetNavMeshAndTriangle(&meshX, &aType))
        return false;
    MeshTriangle target3;
    target3.mesh = reinterpret_cast<MeshAccess*>(&meshX)->AnimatingText_GetFullText();
    target3.triangle = aType;
    NavMeshSearchSLPoint _search;
    PathBuilderDetailedPathMeshes_blk__od_PathBuilderDetailedPathMeshes_blk_od kList;
    Pathing_GetAllLoadedNavmeshes(&kList);
    if (!_search.SearchPath(request, &origin_, &target3))
    {
        PathingRequestHelper aOrigin;
        request->PathingRequest::CopyTo(reinterpret_cast<PathingRequest*>(&aOrigin));
        PathingSolution aMatrix;
        if (Pathing_Pathfind(&aOrigin, &aMatrix))
        {
            float aNode;
            if (aMatrix.FindPointOnPath(float(aMatrix.GetNodeCount() - 1), request->GetFloatAtOffsetB0(), 0, &aNode,
                                     output))
            {
                return true;
            }
            else
            {
                PathingRequestClosePoint aSub;
                request->PathingRequest::CopyTo(&aSub);
                aSub.AssignPathingLocation(request->NiAVObject_GetLocalTransform());
                aSub.PathingRequestClosePoint_SetMinDistance(request->GetFloatAtOffsetB0());
                aSub.SetFadeAmount(request->GetFieldB4Float());
                if (Pathing_FindClosePointViaNavMesh(&aSub, output))
                    return true;
            }
        }
        return false;
    }
    _search.NavMeshSearchSLPoint_GetGoalLocation(*output);
    return true;
}
}  // namespace fnv_FindPathToTarget

struct Mesh;
struct Triangle
{
    unsigned short GetNeighbor(int);
};
struct MeshEdgeRecord
{
    Mesh* mesh;
    unsigned short triangle;
    int edge;
    MeshEdgeRecord();
    MeshEdgeRecord(Mesh*, unsigned short, int);
    MeshEdgeRecord* FastNavMeshEdgeHandle_Construct(Mesh*, unsigned short, int);
    MeshEdgeRecord& operator=(const MeshEdgeRecord&);
};
struct MeshTriangle
{
    Mesh* mesh;
    unsigned short triangle;
    MeshTriangle(Mesh*, unsigned short);
};
struct TriangleHandle : MeshTriangle
{
    bool enabled[3];
    TriangleHandle();
    TriangleHandle* FUN_FNVH(const MeshTriangle*);
};
struct Mesh
{
    void NavMesh_GetEdgeVertices(unsigned short, int, NiPoint3&, NiPoint3&);
    Triangle* NavMesh_GetTriangle(unsigned short);
    bool MatchNavMesh(MeshEdgeRecord*, TriangleHandle*);
    NavMeshInfo* GetNavMeshInfo_0068efb0();
};
struct MeshPointer
{
    Mesh* object;
    MeshPointer();
    ~MeshPointer();
    Mesh* AnimatingText_GetFullText();
    Mesh* Modelloader_GetReferencedThis();
};
struct MeshEdgeArray
{
    void* vtable;
    MeshEdgeRecord* data;
    unsigned int size, capacity;
    MeshEdgeArray();
    ~MeshEdgeArray();
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    unsigned int GetFlags_0044ddc0_2();
    MeshEdgeRecord* GetAt_006a1440(unsigned int);
    void AppendElement(const MeshEdgeRecord*);
};
struct InitialEdgeList
{
    void* vtable;
    MeshEdgeRecord* data;
    unsigned int size, capacity;
    InitialEdgeList();
    ~InitialEdgeList();
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    MeshEdgeRecord* BSSimpleArray_NavMeshEdgeLocation_1024_GetAt(int);
};
struct TriangleList
{
    void* vtable;
    TriangleHandle* data;
    unsigned int size, capacity;
    TriangleList();
    ~TriangleList();
    unsigned int GetFlags_0044ddc0_2();
    TriangleHandle* GetAt_006a1440(unsigned int);
    void AppendTriangleHandle(TriangleHandle*);
};
struct CopyTriangle : TriangleHandle
{
    CopyTriangle(const TriangleHandle&);
};
struct NearbyEdgeLocation
{
    NavMeshInfo* meshInfo;
    unsigned short triangle;
    int edge;
    NiPoint3 position;
    void CopyFields(MeshEdgeRecord*);
};
void Pathing_FindClosestEdges(PathingLocation*, int, InitialEdgeList*);
float NavMeshMath_DistanceFromSegment(const NiPoint3&, const NiPoint3&, const NiPoint3&, float*);
NiPoint3 GetClosestPointOnSegment(const NiPoint3&, const NiPoint3&, const NiPoint3&);

// @fnv 0x006d4570
// src: XBOX_RETAIL_PDB 0x006d4570
// pdb: Pathing::FindClosestOpenEdge | Pathfind.obj | retail, upstream name already matches, high
// pdb params: aLocation, afMaxRadius, aRetEdge
// pdb locals: edges, usfirstTri, bFoundMoreTris, spmesh, foundOpenEdges, firstTri, allTris, e, edgeVert1, edgeVert0, i, thisTri, ptri, thisEdge, otherEdge, binListAlready, j, newTri, f, closestEdge, closestPointOnEdge, fclosestDistSqr, projPoint, fdistSqr
bool __cdecl Pathing_FindClosestOpenEdge(PathingLocation* aLocation, float afMaxRadius, NearbyEdgeLocation* aRetEdge)
{
    aLocation->ResolveNavMeshInfo(0);
    if (!aLocation->HasNavMeshData())
    {
        InitialEdgeList initialEdges;
        Pathing_FindClosestEdges(aLocation, 1, &initialEdges);
        if (!initialEdges.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
        {
            aRetEdge->CopyFields(initialEdges.BSSimpleArray_NavMeshEdgeLocation_1024_GetAt(0));
            return true;
        }
        else
        {
            return false;
        }
    }
    else
    {
        MeshEdgeArray a;
        TriangleList p;
        MeshPointer i;
        unsigned short f;
        if (!aLocation->GetNavMeshAndTriangle(reinterpret_cast<NavMeshPtr*>(&i), &f))
            return false;
        TriangleHandle h;
        h.FUN_FNVH(&MeshTriangle(i.AnimatingText_GetFullText(), f));
        for (int edge = 0; edge < 3; ++edge)
        {
            NiPoint3 q;
            NiPoint3 b;
            i.Modelloader_GetReferencedThis()->NavMesh_GetEdgeVertices(f, edge, q, b);
            h.enabled[edge] = NavMeshMath_DistanceFromSegment(aLocation->GetLocation_005c3420<NiPoint3>(), q, b, 0) < afMaxRadius;
        }
        p.AppendTriangleHandle(&h);
        bool s = false;
        for (unsigned int i = 0; i < p.GetFlags_0044ddc0_2(); ++i)
        {
            CopyTriangle current(*p.GetAt_006a1440(i));
            for (int edge = 0; edge < 3; ++edge)
            {
                if (current.enabled[edge])
                {
                    Triangle* j = current.mesh->NavMesh_GetTriangle(current.triangle);
                    MeshEdgeRecord eb(current.mesh, current.triangle, edge);
                    if (j->GetNeighbor(edge) == 0xffff)
                    {
                        a.AppendElement(&eb);
                    }
                    else
                    {
                        TriangleHandle neighbor;
                        if (current.mesh->MatchNavMesh(&eb, &neighbor))
                        {
                            bool found = false;
                            for (unsigned int j = 0; j < p.GetFlags_0044ddc0_2(); ++j)
                            {
                                if (((NavmeshTriFan_View*)p.GetAt_006a1440(j))->Equals((NavmeshTriFan_View*)&neighbor))
                                {
                                    found = true;
                                    break;
                                }
                            }
                            if (!found)
                            {
                                TriangleHandle next;
                                next.FUN_FNVH(&neighbor);
                                for (int side = 0; side < 3; ++side)
                                {
                                    NiPoint3 q;
                                    NiPoint3 b;
                                    neighbor.mesh->NavMesh_GetEdgeVertices(neighbor.triangle, side, q, b);
                                    next.enabled[side] = NavMeshMath_DistanceFromSegment(aLocation->GetLocation_005c3420<NiPoint3>(), q, b, 0) < afMaxRadius;
                                }
                                p.AppendTriangleHandle(&next);
                            }
                        }
                    }
                }
            }
        }
        if (!a.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
        {
            MeshEdgeRecord eb;
            NiPoint3 h;
            float p = 3.402823466e+38F;
            for (unsigned int j = 0; j < a.GetFlags_0044ddc0_2(); ++j)
            {
                NiPoint3 i;
                NiPoint3 cf;
                a.GetAt_006a1440(j)->mesh->NavMesh_GetEdgeVertices(a.GetAt_006a1440(j)->triangle, a.GetAt_006a1440(j)->edge, i, cf);
                NiPoint3 f = GetClosestPointOnSegment(aLocation->GetLocation_005c3420<NiPoint3>(), i, cf);
                float s = (f - aLocation->GetLocation_005c3420<NiPoint3>()).BSMultiBound_QShape();
                if (s < p)
                {
                    p = s;
                    h = f;
                    eb.operator=(*a.GetAt_006a1440(j));
                }
            }
            aRetEdge->meshInfo = eb.mesh->GetNavMeshInfo_0068efb0();
            aRetEdge->triangle = eb.triangle;
            aRetEdge->edge = eb.edge;
            aRetEdge->position = h;
            return true;
        }
        else
        {
            return false;
        }
    }
}

struct Elem6daf
{
    char _pad[0x54];
    void AssignCoverLocation(const Elem6daf& rkItem);
};

struct Array6daf
{
    virtual void FUN_V0();
    virtual Elem6daf* FUN_V1(unsigned int ItemUpdateArray);
    Elem6daf* m_pUserData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
    void* AllocateSlot(const Elem6daf& rkItem);
    bool BSSimpleArray_NavMeshInfo_1024_ShouldGrow();
    unsigned int BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
    void CopyOverlappingElements54(Elem6daf* pkDest, Elem6daf* pkSrc, unsigned int ItemUpdateArray);
    void ConstructInPlace(Elem6daf* apFirstAddr, unsigned int ItemUpdateArray);
    void DeallocateBuffer();
    void InsertArrayElement(unsigned int uiIndex, const Elem6daf& rkItem);
};

// Inserts rkItem at uiIndex, growing the array if needed and shifting existing elements to make room.
// @fnv 0x006daf20
// src: XBOX_DEBUG_PDB 0x006daf20
// pdb: BSSimpleArray<PathingCoverLocation,1024>::Insert | Pathfind.obj | debug, object-file gap fill, medium
// pdb params: aiIndex, aValue
// pdb locals: inewSize, pnewBuffer
void Array6daf::InsertArrayElement(unsigned int uiIndex, const Elem6daf& rkItem)
{
    if (uiIndex == m_uiSize)
    {
        AllocateSlot(rkItem);
        return;
    }
    if (BSSimpleArray_NavMeshInfo_1024_ShouldGrow())
    {
        unsigned int uiNewCapacity = BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
        Elem6daf* pkNewData = FUN_V1(uiNewCapacity);
        CopyOverlappingElements54(pkNewData, m_pUserData, uiIndex);
        ConstructInPlace(&pkNewData[uiIndex], 1);
        CopyOverlappingElements54(pkNewData + uiIndex + 1, &m_pUserData[uiIndex], m_uiSize - uiIndex);
        DeallocateBuffer();
        m_pUserData = pkNewData;
        m_uiCapacity = uiNewCapacity;
    }
    else
    {
        CopyOverlappingElements54(m_pUserData + uiIndex + 1, &m_pUserData[uiIndex], m_uiSize - uiIndex);
        ConstructInPlace(&m_pUserData[uiIndex], 1);
    }
    m_uiSize++;
    m_pUserData[uiIndex].AssignCoverLocation(rkItem);
}

struct InitializeNextElement_Element
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    void __thiscall CopyFields(void* argument);
};
struct InitializeNextElement_Owner
{
    unsigned int unk00;
    InitializeNextElement_Element* elements;
    int __thiscall GetNextIndex();
    void __thiscall ConstructEdgeLocationItems(InitializeNextElement_Element* element, bool enabled);
    int __thiscall InitializeNextElement(void* argument);
};
// Gets the next element index, enables that element, passes argument to its CopyFields, and returns the index.
// @fnv 0x006db450
// src: GUESS 0x006db450 (confidence: medium)
int __thiscall InitializeNextElement_Owner::InitializeNextElement(void* argument)
{
    int index = GetNextIndex();
    ConstructEdgeLocationItems(&elements[index], true);
    elements[index].CopyFields(argument);
    return index;
}

struct FloatArray6db5
{
    virtual void FUN_V0();
    virtual float* FUN_V1(unsigned int ItemUpdateArray);
    float* m_pfData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
    unsigned int AppendFloat(const float& rkItem);
    bool BSSimpleArray_NavMeshInfo_1024_ShouldGrow();
    unsigned int BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
    void MoveItems(void* pvDest, void* pvSrc, unsigned int ItemUpdateArray);
    void InitializeItems(float* pfItems, unsigned int ItemUpdateArray);
    void DeallocateBuffer();
    void BSScrapArray_float_1024_SetAt(unsigned int uiIndex, const float& rkItem);
};

// Inserts rkItem at uiIndex, growing the buffer if needed and shifting existing elements right.
// @fnv 0x006db540
// src: COMMUNITY 0x006db540
// pdb: BSSimpleArray<float,1024>::Insert | Pathfind.obj | debug, object-file run extension, low
// pdb params: aiIndex, aValue
// pdb locals: inewSize, pnewBuffer
void FloatArray6db5::BSScrapArray_float_1024_SetAt(unsigned int uiIndex, const float& rkItem)
{
    if (uiIndex == m_uiSize)
    {
        AppendFloat(rkItem);
        return;
    }
    if (BSSimpleArray_NavMeshInfo_1024_ShouldGrow())
    {
        unsigned int uiNewCapacity = BSSimpleArray_NavMeshInfo_1024_GetNewSizeForGrow();
        float* pfNewData = FUN_V1(uiNewCapacity);
        MoveItems(pfNewData, m_pfData, uiIndex);
        InitializeItems(&pfNewData[uiIndex], 1);
        MoveItems(&pfNewData[uiIndex + 1], &m_pfData[uiIndex], m_uiSize - uiIndex);
        DeallocateBuffer();
        m_pfData = pfNewData;
        m_uiCapacity = uiNewCapacity;
    }
    else
    {
        MoveItems(&m_pfData[uiIndex + 1], &m_pfData[uiIndex], m_uiSize - uiIndex);
        InitializeItems(&m_pfData[uiIndex], 1);
    }
    m_uiSize++;
    m_pfData[uiIndex] = rkItem;
}

extern int _BSScrapArray_UCrossedTriangle_vtable;
struct ConstructCrossedTriangleArray_Class
{
    void* m_vtbl;
    ConstructCrossedTriangleArray_Class();
    ~ConstructCrossedTriangleArray_Class();
};
struct ConstructCrossedTriangleScrapArray_Class : ConstructCrossedTriangleArray_Class
{
    int unk04;
    int unk08;
    int unk0c;
    int m_uiFilterValue;
    ConstructCrossedTriangleScrapArray_Class(int arg8, int argC, int arg10);
    void __thiscall BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(int first, int second);
};
// @fnv 0x006db890
// src: GUESS 0x006db890 (confidence: high)
ConstructCrossedTriangleScrapArray_Class::ConstructCrossedTriangleScrapArray_Class(int aiFirst, int aiSecond, int aiValue)
{
    m_vtbl = &_BSScrapArray_UCrossedTriangle_vtable;
    m_uiFilterValue = aiValue ? aiValue : reinterpret_cast<int>(MemoryManager::GetSingleton().GetGeneralAllocator());
    BSSimpleArray_NavMeshTriHandle_1024_InitialSetup(aiFirst, aiSecond);
}

struct FUN_FNVH_Class
{
    int unk00;
    int unk04;
    FUN_FNVH_Class* FUN_FNVH(FUN_FNVH_Class const* other);
};
struct BSSimpleArray_NavMeshClosedDoorInfo_1024
{
    unsigned int BSSimpleArray_NiPoint2_1024_AddUninitialized();
};
struct ConstructElements_Class
{
    void ConstructElements(FUN_FNVH_Class* a1, int a2);
};
struct BSSimpleArray_NavMeshTriHandle_1024_Add_Class
{
    int unk00;
    FUN_FNVH_Class* m_items;
    unsigned int BSSimpleArray_NavMeshTriHandle_1024_Add(FUN_FNVH_Class const* other);
};
// @fnv 0x006dba30
// src: XBOX_PDB 0x006dba30
// pdb: BSSimpleArray<NavMeshTriHandle,1024>::_Reallocate | Pathfind.obj | debug, object-file run extension, low
// pdb params: apBuffer, aiNewSizeInItem
unsigned int BSSimpleArray_NavMeshTriHandle_1024_Add_Class::BSSimpleArray_NavMeshTriHandle_1024_Add(FUN_FNVH_Class const* other)
{
    unsigned int idx = reinterpret_cast<BSSimpleArray_NavMeshClosedDoorInfo_1024*>(this)->BSSimpleArray_NiPoint2_1024_AddUninitialized();
    reinterpret_cast<ConstructElements_Class*>(this)->ConstructElements(&m_items[idx], 1);
    m_items[idx].FUN_FNVH(other);
    return idx;
}

void* __cdecl operator new(unsigned int, void* ptr);
void __cdecl operator delete(void*, void*);

struct WORLD_LOCATION
{
    WORLD_LOCATION();
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
};

struct BSSimpleArray_TeleportLink_1024_ConstructItems_Class
{
    void BSSimpleArray_TeleportLink_1024_ConstructItems(WORLD_LOCATION* items, unsigned int count);
};

// Default-constructs each of count WORLD_LOCATION elements in the items array via placement new.
// @fnv 0x006dbcf0
// src: XBOX_PDB 0x006dbcf0
// pdb: BSSimpleArray<PathingCoverLocation,1024>::Clear | Pathfind.obj | retail, object-file run extension, low
// pdb params: abFreeMemory
void BSSimpleArray_TeleportLink_1024_ConstructItems_Class::BSSimpleArray_TeleportLink_1024_ConstructItems(WORLD_LOCATION* items, unsigned int count)
{
    for (unsigned int i = 0; i < count; ++i)
    {
        new (&items[i]) WORLD_LOCATION();
    }
}

void* __cdecl operator new(unsigned int size, void* where);
void __cdecl operator delete(void* allocated, void* where);

struct PlacementObject32 : FastNavMeshEdgeLocationProxy
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
};

// Placement-constructs count PlacementObject32 objects at 32-byte intervals starting at base.
// @fnv 0x006dc130
void InitialSetupEdgeProxyArray_Class::ConstructPlacementObjects(int base, unsigned int count)
{
    for (unsigned int index = 0; index < count; ++index)
    {
        new ((void*)(base + index * 32)) PlacementObject32;
    }
}

struct Pt6dc
{
    float x, y, z;
    Pt6dc SubtractIntoVector(const Pt6dc& kPt) const;
    float BSMultiBound_QShape() const;
    float DotProduct(const Pt6dc& kPt) const;
};

extern float kFloat_3p40282e38_0106ccd0;
extern const double _gModifierZero_01012060;

struct Falloff6dc
{
    Pt6dc m_kStartPoint;
    Pt6dc m_kEnd;
    float m_fBoundRadius;
    float m_fValue;
    int m_iType;

    float EvaluateFalloff(const Pt6dc& kPt);
};

// @fnv 0x006dc780
// pdb: CombatGroup::FindSearchLocation | CombatGroup.obj | retail, object-file run extension, low
// pdb note: debug build links it to PathingAvoidNode::GetCostForPoint
// pdb params: apMember, acMinScore, apCurrentSearchLocation
// pdb locals: pcombatController, memberWorldLoc, iindex, isearchLocationCount, bcurrentScoreTarget, fcurrentScore, i, fscore, fmodifiedScore, searchLoc, fscoreBonus
float Falloff6dc::EvaluateFalloff(const Pt6dc& kPt)
{
    float fRadiusSq = m_fBoundRadius * m_fBoundRadius;
    float fDist = kFloat_3p40282e38_0106ccd0;
    switch (m_iType)
    {
    case 0:
    case 2: {
        Pt6dc kToPoint = m_kStartPoint.SubtractIntoVector(kPt);
        fDist = kToPoint.BSMultiBound_QShape();
        break;
    }
    case 1: {
        Pt6dc kKSeg = m_kEnd.SubtractIntoVector(m_kStartPoint);
        Pt6dc kPtRel = kPt.SubtractIntoVector(m_kStartPoint);
        float fSegLen = kKSeg.BSMultiBound_QShape();
        float fDot2 = kPtRel.DotProduct(kKSeg);
        if (fDot2 < _gModifierZero_01012060 || fDot2 > fSegLen)
            fDist = kFloat_3p40282e38_0106ccd0;
        else
            fDist = kPtRel.BSMultiBound_QShape() - fDot2 * fDot2 / fSegLen;
        break;
    }
    }
    if (fDist < fRadiusSq)
        return (1.0f - fDist / fRadiusSq) * m_fValue;
    return 0.0f;
}

struct BGSWorldLocation_GetCellOrWorld_Class
{
    bool BGSWorldLocation_GetCellOrWorld(int* first, int* second);
};
// @fnv 0x006dd220
// src: XBOX_RETAIL_PDB 0x006dd220
// pdb: PathingLocation::PathingLocation | PathingLocation.obj | retail, call graph (shared callers), high
PathingLocation::PathingLocation(Location16* aWorldLocation)
{
    int b = 0;
    int a = 0;
    reinterpret_cast<BGSWorldLocation_GetCellOrWorld_Class*>(aWorldLocation)->BGSWorldLocation_GetCellOrWorld(&b, &a);
    SetLocationData(&reinterpret_cast<BSSimpleList<BGSPerk*>*>(aWorldLocation)->GetItem(),
                    reinterpret_cast<TESObjectCELL*>(b), reinterpret_cast<TESWorldSpace*>(a));
}

struct TriList6df2
{
    unsigned int GetFlags_0044ddc0_2();
    const unsigned short* BSSimpleArray_unsigned_short_1024_GetAt(unsigned int uiIndex) const;
};

#include "../../include/NavMesh.h"

struct Grid6df2
{
    char* GetTriangleScore(void* pkKey);
};

struct GridOwner6df2
{
    Grid6df2* Modelloader_GetReferencedThis();
};

struct Location6df2
{
    void* Modelloader_GetReferencedThis();
    bool GetNavMesh(NavMeshPtr& aReturnNavMeshPtr);
};

struct Values6df2
{
    unsigned int GetFlags_0044ddc0_2();
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty();
    char* AddOffset(unsigned int uiIndex);
};

unsigned int __cdecl SpanIndex_0042f5a0(unsigned int uiA, unsigned int uiB);

struct TriFlags6df2
{
    bool m_bEnableState;
    char m_acPad1[3];
    Values6df2 m_kValues;
    char m_acPad8[0xc];
    Location6df2* m_pkLocation;
    int m_iTriList;
    bool ApplyTriFlags(GridOwner6df2* pkOwner);
};

// @fnv 0x006df230
bool TriFlags6df2::ApplyTriFlags(GridOwner6df2* pkOwner)
{
    char* pcFlags = pkOwner->Modelloader_GetReferencedThis()->GetTriangleScore(m_pkLocation->Modelloader_GetReferencedThis());
    if (!pcFlags)
        return false;
    NavMeshPtr kNavMesh;
    if (!m_pkLocation->GetNavMesh(kNavMesh))
        return false;
    TriList6df2* pkTriList = static_cast<TriList6df2*>(kNavMesh.Modelloader_GetReferencedThis()->NavMesh_GetTrianglesForGridCell(m_iTriList));
    if (!pkTriList)
        return false;
    if (!m_kValues.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
    {
        unsigned int ItemUpdateArray = SpanIndex_0042f5a0(m_kValues.GetFlags_0044ddc0_2(), pkTriList->GetFlags_0044ddc0_2());
        for (unsigned int i = 0; i < ItemUpdateArray; i++)
            pcFlags[*pkTriList->BSSimpleArray_unsigned_short_1024_GetAt(i)] = *m_kValues.AddOffset(i);
    }
    else if (m_bEnableState)
    {
        for (unsigned int j = 0; j < pkTriList->GetFlags_0044ddc0_2(); j++)
            pcFlags[*pkTriList->BSSimpleArray_unsigned_short_1024_GetAt(j)] = 3;
    }
    else
    {
        for (unsigned int k = 0; k < pkTriList->GetFlags_0044ddc0_2(); k++)
            if (pcFlags[*pkTriList->BSSimpleArray_unsigned_short_1024_GetAt(k)] == 0x7f)
                pcFlags[*pkTriList->BSSimpleArray_unsigned_short_1024_GetAt(k)] = 0;
    }
    return true;
}

struct TriList6df5
{
    unsigned int GetFlags_0044ddc0_2();
    unsigned short& BSSimpleArray_unsigned_short_1024_GetAt(unsigned int uiIndex);
};

struct Owner6df5
{
    bool GetNavMesh(NavMeshPtr& aReturnNavMeshPtr);
};

struct Flags6df5
{
    unsigned int GetFlags_0044ddc0_2();
    char* AddOffset(unsigned int uiIndex);
    int unk00[4];
};


struct Path6df5
{
    bool m_bDone;
    Flags6df5 m_kFlags;
    Owner6df5* m_pkOwnerManager;
    int m_iTriangle;
    bool IsLocationOnPath(PathingLocation* pkLoc);
};

// Checks whether the path is done or the navmesh triangle list contains the location's triangle with a positive flag.
// @fnv 0x006df5f0
bool Path6df5::IsLocationOnPath(PathingLocation* pkLoc)
{
    if (m_bDone)
        return true;
    NavMeshPtr kNavMesh;
    if (!m_pkOwnerManager->GetNavMesh(kNavMesh))
        return false;
    TriList6df5* pkTris = reinterpret_cast<TriList6df5*>(kNavMesh.Modelloader_GetReferencedThis()->NavMesh_GetTrianglesForGridCell(m_iTriangle));
    if (pkTris->GetFlags_0044ddc0_2() != m_kFlags.GetFlags_0044ddc0_2())
        return false;
    for (unsigned int i = 0; i < pkTris->GetFlags_0044ddc0_2(); i++)
    {
        unsigned short usTri = pkTris->BSSimpleArray_unsigned_short_1024_GetAt(i);
        if (usTri == pkLoc->GetShortValueAtOffset24())
            return *m_kFlags.AddOffset(i) > 0;
    }
    return false;
}

namespace fnv_Setup {
struct NavMeshPtr_Class
{
    int state;
    NavMeshPtr_Class();
    ~NavMeshPtr_Class();
};
struct NavMeshInfo_Input
{
    unsigned char GetNavMesh(NavMeshPtr_Class*);
};
struct PathingLOSGrid_Owner
{
    int unk00, unk04, unk08, unk0c;
    NavMeshInfo_Input* input;
    void RebuildFromNavMesh(NavMeshPtr_Class*);
    void SetInput(NavMeshInfo_Input*);
};
// Stores p as input, validates it via GetNavMesh into a local NavMeshPtr_Class; on failure clears input, otherwise calls RebuildFromNavMesh.
// @fnv 0x006dfb00
// src: XBOX_DEBUG_PDB 0x006dfb00
// pdb: PathingLOSGrid::Setup | PathingLOSGridMap.obj | debug, object-file gap fill, medium
// pdb params: apNavMeshInfo
// pdb locals: spmesh
void PathingLOSGrid_Owner::SetInput(NavMeshInfo_Input* apInput)
{
    input = apInput;
    NavMeshPtr_Class local;
    if (!input->GetNavMesh(&local))
    {
        input = 0;
        return;
    }
    RebuildFromNavMesh(&local);
}
}  // namespace fnv_Setup

class NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray
{
  public:
    virtual ~NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray();

    void RemoveAll_00438af0();
};

class NiTMap_unsigned_int_NiPointer_ReferenceObstacleArray : public NiTMapBase_DFALL_NiTMapItem_unsigned_int_NiPointer_ReferenceObstacleArray_unsigned_int_NiPointer_ReferenceObstacleArray
{
  public:
    virtual ~NiTMap_unsigned_int_NiPointer_ReferenceObstacleArray();
};

// @fnv 0x006c6350
// src: XBOX_DEBUG_PDB 0x006c6350
// pdb: NiTMap<unsigned int,NiPointer<ReferenceObstacleArray> >::~NiTMap<unsigned int,NiPointer<ReferenceObstacleArray> > | NavMeshObstacleManager.obj | debug, call graph (shared callers), high
NiTMap_unsigned_int_NiPointer_ReferenceObstacleArray::~NiTMap_unsigned_int_NiPointer_ReferenceObstacleArray()
{
    RemoveAll_00438af0();
}

class bhkRigidBody;
// Native LockFreeQueue<bhkRigidBody*> owns its pointer-array storage.
class LockFreeQueue_bhkRigidBody : public InterfacedClass
{
  public:
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    bhkRigidBody** entries;
    void LockFreeQueue_bhkRigidBody_RemoveAll(bool abCalledByDestructor);
    virtual ~LockFreeQueue_bhkRigidBody();
};
// Destructor that clears the queue and frees the entries array.
// @fnv 0x006c6680
// src: XBOX_DEBUG_PDB 0x006c6680
// pdb: LockFreeQueue<bhkRigidBody *>::~LockFreeQueue<bhkRigidBody *> | NavMeshObstacleManager.obj | debug, call graph (shared callers), high
LockFreeQueue_bhkRigidBody::~LockFreeQueue_bhkRigidBody()
{
    LockFreeQueue_bhkRigidBody_RemoveAll(true);
    delete[] entries;
}

class NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData
{
  public:
    virtual ~NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData();

    void RemoveAll_00438af0();
};

class NiTMap_unsigned_int_ObstacleTaskData : public NiTMapBase_DFALL_NiTMapItem_unsigned_int_ObstacleTaskData_unsigned_int_ObstacleTaskData
{
  public:
    virtual ~NiTMap_unsigned_int_ObstacleTaskData();
};

// Destructor that calls RemoveAll_00438af0.
// @fnv 0x006c6b80
// src: XBOX_DEBUG_PDB 0x006c6b80
// pdb: NiTMap<unsigned int,ObstacleTaskData *>::~NiTMap<unsigned int,ObstacleTaskData *> | NavMeshObstacleManager.obj | debug, call graph (shared callers), high
NiTMap_unsigned_int_ObstacleTaskData::~NiTMap_unsigned_int_ObstacleTaskData()
{
    RemoveAll_00438af0();
}

struct BSSimpleArray_SandBoxChoiceListItem_1024_
{
    void Clear(bool bFree);
};

class BSSimpleArray_TESObjectCELL_1024
{
  public:
    virtual ~BSSimpleArray_TESObjectCELL_1024();
};

class BSScrapArray_TESObjectCELL_1024 : public BSSimpleArray_TESObjectCELL_1024
{
  public:
    virtual ~BSScrapArray_TESObjectCELL_1024();
};

// Destructor: calls Clear(true) on this viewed as a BSSimpleArray_SandBoxChoiceListItem_1024_.
// @fnv 0x006c6e00
// src: XBOX_DEBUG_PDB 0x006c6e00
// pdb: BSScrapArray<TESObjectCELL *,1024>::~BSScrapArray<TESObjectCELL *,1024> | NavMeshObstacleManager.obj | debug, call graph, medium
BSScrapArray_TESObjectCELL_1024::~BSScrapArray_TESObjectCELL_1024()
{
    reinterpret_cast<BSSimpleArray_SandBoxChoiceListItem_1024_*>(this)->Clear(true);
}

void* operator new(unsigned int);
class Obj
{
  public:
    int a, b, c;
    Obj* ConstructNullHolderThunk();
};
struct ConstructNullHolderThunk_Class
{
    int a, b, c;
    ConstructNullHolderThunk_Class();
};
class Fac
{
  public:
    ConstructNullHolderThunk_Class* CreateObj();
};
// Allocates and returns a new ConstructNullHolderThunk_Class object.
// @fnv 0x006c72f0
// pdb: DFALL<NiTMapItem<unsigned int,NiPointer<ReferenceObstacleArray> > >::Allocate | NavMeshObstacleManager.obj | debug, object-file run extension, low
ConstructNullHolderThunk_Class* Fac::CreateObj()
{
    return new ConstructNullHolderThunk_Class;
}

void* __cdecl operator new(unsigned int size);
struct ConstructNavMeshOperation_Class
{
    int m0;
    int m1;
    int m2;
    int m3;
    ConstructNavMeshOperation_Class();
    ~ConstructNavMeshOperation_Class();
};
struct BSSimpleArray_ObstacleTaskNavMeshOperation_1024
{
    void InitializeArray(char* buffer, unsigned int count);
};
// Placement-constructs a ConstructNavMeshOperation_Class object at each 16-byte slot of buffer for count elements.
// @fnv 0x006c8a90
// src: XBOX_DEBUG_PDB 0x006c8a90
// pdb: BSSimpleArray<ObstacleTaskNavMeshOperation,1024>::_ConstructItems | NavMeshObstacleTask.obj | debug, call graph, medium
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void BSSimpleArray_ObstacleTaskNavMeshOperation_1024::InitializeArray(char* buffer, unsigned int count)
{
    for (unsigned int i = 0; i < count; ++i)
    {
        new (buffer + i * 16) ConstructNavMeshOperation_Class;
    }
}

namespace fnv_ConstructNavMeshOperation {

class ConstructNavMeshOperation_Class_006c8b30
{
  public:
    NiPointer<PathingSolution> m_spSolution;
    int unk04;
    int unk08;
    NavMeshPtr m_kNavMesh;

    ConstructNavMeshOperation_Class_006c8b30();
};

// Constructor that initialises m_spSolution to null.
// @fnv 0x006c8b30
// src: GUESS 0x006c8b30 (confidence: medium)
// pdb: ObstacleTaskNavMeshOperation::ObstacleTaskNavMeshOperation | NavMeshObstacleTask.obj | debug, object-file run extension, low
ConstructNavMeshOperation_Class_006c8b30::ConstructNavMeshOperation_Class_006c8b30() : m_spSolution(0)
{}
}  // namespace fnv_ConstructNavMeshOperation

struct Memory_ReturnPlacementAddress_Class
{
    int a;
};
void* __cdecl operator new(unsigned int uiSize, Memory_ReturnPlacementAddress_Class* pPlace);
inline void __cdecl operator delete(void*, Memory_ReturnPlacementAddress_Class*)
{}
class ConstructVirtualNodeTypeSeven_Class
{
  public:
    ConstructVirtualNodeTypeSeven_Class(int a, int b, int c);
    int unk[12];
};
class PoolX
{
  public:
    unsigned int AdvanceCounter();
    Memory_ReturnPlacementAddress_Class* GetB(unsigned int uiIndex);
};
class OwnerX
{
  public:
    int unk0, unk4;
    PoolX kPool;
    unsigned int CreateEntry(int a, int b, int c);
};
// Advances the pool counter, constructs a ConstructVirtualNodeTypeSeven_Class in the slot at that index, and returns the index.
// @fnv 0x006c9a70
// src: XBOX_DEBUG_PDB 0x006c9a70
// pdb: PathingSolution::AddVirtualPathingNode | PathBuilder.obj | debug, object-file gap fill, medium
// pdb params: apNavMeshInfo, aLocation, apDoor
// pdb locals: pnode, inewNodeIndex
unsigned int OwnerX::CreateEntry(int a, int b, int c)
{
    unsigned int uiIndex = kPool.AdvanceCounter();
    Memory_ReturnPlacementAddress_Class* pSlot = kPool.GetB(uiIndex);
    new (pSlot) ConstructVirtualNodeTypeSeven_Class(a, b, c);
    return uiIndex;
}

extern const char str_DFallout3PlatformsCommonCodeFallout[];
extern const float kFloat_512_010231a0;
extern bool __cdecl Pathing_Pathfind(const void*, const void*);
extern bool __cdecl CombatState_FindBestAdvanceLocation(const void*, float, bool);

struct NavMeshBuffer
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
    explicit NavMeshBuffer(void* aLoc);
    NavMeshBuffer(void* aLocation, const NavMeshBuffer& aHintLoc);
    ~NavMeshBuffer();
    void Apply(const NavMeshBuffer& original);
};

struct NavMeshPlan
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
    NavMeshPlan();
    ~NavMeshPlan();
    void* Make(unsigned int deleteObject);
};
struct NavMeshTriangleVertexIndices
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
    NavMeshTriangleVertexIndices();
};
struct NavMeshResult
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
    NavMeshResult();
    ~NavMeshResult();
    void CopyTo(void* candidates);
};

struct NavMeshContext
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
    unsigned int unk90;
    unsigned int unk94;
    unsigned int unk98;
    unsigned int unk9c;
    unsigned int unka0;
    unsigned int unka4;
    unsigned int unka8;
    unsigned int unkac;
    unsigned int unkb0;
    unsigned int unkb4;
    unsigned int unkb8;
    unsigned int unkbc;
    unsigned int unkc0;
    unsigned int unkc4;
    unsigned int unkc8;
    unsigned int unkcc;
    unsigned int unkd0;
    unsigned int unkd4;
    unsigned int unkd8;
    unsigned int unkdc;
    unsigned int unke0;
    unsigned int unke4;
    unsigned int unke8;
    unsigned int unkec;
    unsigned int unkf0;
    unsigned int unkf4;
    unsigned int unkf8;
    unsigned int unkfc;
    unsigned int unk100;
    unsigned int unk104;
    unsigned int unk108;
    unsigned int unk10c;
    explicit NavMeshContext(NavMeshContext* aRequest);
    ~NavMeshContext();
    void* GetOffsetC();
    void PathingRequestCoveredMove_SetCombatCoverLocation(NavMeshPlan* plan);
    void PathingRequestCoveredMove_SetCombatCoverSearchInfo(NavMeshTriangleVertexIndices* edgeTmp);
    void PathingRequest_SetDestination(const NavMeshBuffer& aDestination);
    void* PathingRequestCoveredMove_GetCoverLocation();
    void PathingRequestCoveredMove_ClearCombatCoverData();
    void PathingRequestCoveredMove_SetCoverLocation(void* target);
    void SetIsPlayerCharacter(bool enabled);
};

struct NavMeshItem
{
    void* GetPosition_00717e50();
};
struct NavMeshRoute
{
    unsigned int GetObjectFlags();
    NavMeshItem* PathingSolution_GetNode(unsigned int index);
};

// Iterates route items, testing each candidate position for combat suitability and updating the context with the first valid result found.
// @fnv 0x006d2c80
// src: XBOX_RETAIL_PDB 0x006d2c80
// pdb: Pathing::BuildCoveredMovePath | Pathfind.obj | retail, upstream name already matches, high
// pdb params: apRequest, apSolution
// pdb locals: pcombatCoverLocation, previousNodeLocation, requestCopy, icurrentNode, tempMemContext, pcombatCoverSearchInfo, bsuccess, fminAdvanceDistance, nextNodeLocation, coverPathingLocation, newSolution
bool __cdecl Pathing_BuildCoveredMovePath(NavMeshContext* apRequest, NavMeshRoute* apSolution)
{
    bool acceptedNew;
    AutoMemHelper memoryRef(0x2d, true, str_DFallout3PlatformsCommonCodeFallout, 0x322);
    acceptedNew = Pathing_Pathfind(apRequest, apSolution);
    if (!acceptedNew)
        return false;
    float thresholdRes = kFloat_512_010231a0;
    NavMeshBuffer initial(apRequest->GetOffsetC());
    NavMeshPlan* plan = new NavMeshPlan;
    NavMeshTriangleVertexIndices* edgeTmp = new NavMeshTriangleVertexIndices;
    NavMeshContext currentVal(apRequest);
    currentVal.PathingRequestCoveredMove_SetCombatCoverLocation(plan);
    currentVal.PathingRequestCoveredMove_SetCombatCoverSearchInfo(edgeTmp);
    apRequest->PathingRequestCoveredMove_SetCombatCoverLocation(plan);
    apRequest->PathingRequestCoveredMove_SetCombatCoverSearchInfo(edgeTmp);
    unsigned int index = 1;
    while (apSolution->GetObjectFlags() > index)
    {
        NavMeshBuffer candidate(apSolution->PathingSolution_GetNode(index)->GetPosition_00717e50());
        currentVal.PathingRequest_SetDestination(candidate);
        if (CombatState_FindBestAdvanceLocation(&currentVal, thresholdRes, true))
        {
            NavMeshBuffer replacement(currentVal.PathingRequestCoveredMove_GetCoverLocation(), candidate);
            currentVal.PathingRequest_SetDestination(replacement);
            NavMeshResult resultTmp;
            bool found = Pathing_Pathfind(&currentVal, &resultTmp);
            if (found)
            {
                apRequest->PathingRequestCoveredMove_SetCoverLocation(currentVal.PathingRequestCoveredMove_GetCoverLocation());
                apRequest->PathingRequest_SetDestination(replacement);
                currentVal.PathingRequestCoveredMove_ClearCombatCoverData();
                resultTmp.CopyTo(apSolution);
                apRequest->SetIsPlayerCharacter(true);
                return found;
            }
        }
        index++;
        initial.Apply(candidate);
    }
    currentVal.PathingRequestCoveredMove_ClearCombatCoverData();
    delete plan;
    apRequest->PathingRequestCoveredMove_SetCombatCoverLocation(0);
    apRequest->SetIsPlayerCharacter(true);
    return true;
}

// Native PathingCoverLocation constructor owns three real PodPoint3 members.
class PathingCoverLocation_View : public PathingLocation
{
  public:
    PodPoint3 point28;
    PodPoint3 point34;
    PodPoint3 point40;
    PathingCoverLocation_View();
    virtual ~PathingCoverLocation_View();
};
// Initializes the shared pathing location base and its three point members.
// @fnv 0x006d3200
// src: XBOX_DEBUG_PDB 0x006d3200
// pdb: PathingCoverLocation::PathingCoverLocation | Pathfind.obj | debug, call graph (shared callers), high
PathingCoverLocation_View::PathingCoverLocation_View()
{
    point28.GetItem_Class_006815c0();
    point34.GetItem_Class_006815c0();
    point40.GetItem_Class_006815c0();
}

struct CoverSortItem
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0c;
    unsigned int unk10;
    unsigned int unk14;
    float score;
    float angle;
};
// Compares two CoverSortItem entries by angle range and score, returning -1, 0, or 1 for sort ordering.
// @fnv 0x006d4020
int __cdecl CompareCoverSortItems(const CoverSortItem* first, const CoverSortItem* second)
{
    bool firstInRange;
    bool rightInRange;
    const CoverSortItem* other;
    const CoverSortItem* a;
    a = first;
    other = second;
    firstInRange = a->angle > -64.0 && a->angle < 180.0;
    rightInRange = other->angle > -64.0 && other->angle < 180.0;
    if (firstInRange && !rightInRange)
        return -1;
    else if (!firstInRange && rightInRange)
        return 1;
    else if (a->score < other->score)
        return -1;
    else if (a->score > other->score)
        return 1;
    else
        return 0;
}

class BSSimpleArray_TESObjectWEAP_1024
{
  public:
    virtual ~BSSimpleArray_TESObjectWEAP_1024();

    void Clear_Class_008454f0(int iArg);
};

class BSScrapArray_float_1024_View : public BSSimpleArray_TESObjectWEAP_1024
{
  public:
    virtual ~BSScrapArray_float_1024_View();
};

// @fnv 0x006db740
// src: XBOX_DEBUG_PDB 0x006db740
// pdb: BSScrapArray<float,1024>::~BSScrapArray<float,1024> | Pathfind.obj | debug, call graph, medium
BSScrapArray_float_1024_View::~BSScrapArray_float_1024_View()
{
    Clear_Class_008454f0(1);
}

namespace fnv_ConstructItems {
void* __cdecl operator new(unsigned int, void*);
void __cdecl operator delete(void*, void*);
struct PathingCoverLocation_View
{
    PathingCoverLocation_View();
    ~PathingCoverLocation_View();
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18;
    int unk1c, unk20, unk24, unk28, unk2c, unk30, unk34;
    int unk38, unk3c, unk40, unk44, unk48, unk4c, unk50;
};
struct ConstructItems_Class
{
    void ConstructInPlace(PathingCoverLocation_View* apFirstAddr, unsigned int aiCount);
};
// Calls the PathingCoverLocation_View constructor on each element of the pBase array, aiCount times.
// @fnv 0x006dbe40
// src: XBOX_DEBUG_PDB 0x006dbe40
// pdb: BSSimpleArray<PathingCoverLocation,1024>::_ConstructItems | Pathfind.obj | debug, call graph, high
// pdb params: apFirstAddr, aiCount
// pdb locals: i
void ConstructItems_Class::ConstructInPlace(PathingCoverLocation_View* apFirstAddr, unsigned int aiCount)
{
    for (unsigned int i = 0; i < aiCount; ++i)
        new (&apFirstAddr[i]) PathingCoverLocation_View;
}
}  // namespace fnv_ConstructItems

void* __cdecl operator new(unsigned int size, void* place);
void __cdecl operator delete(void* object, void* place);
// Native BSSimpleArray<TwoUIntRecord,1024> elements have two words.
struct TwoUIntRecord
{
    unsigned int unk00;
    unsigned int unk04;
    TwoUIntRecord();
};
struct CrossedTriangleArray
{
    void ConstructElements(TwoUIntRecord* elements, unsigned int count);
};
// Placement-constructs TwoUIntRecord objects into the elements array for the given count.
// @fnv 0x006dc3a0
// pdb: BSSimpleArray<FastNavMeshTriHandle,1024>::Clear | PathBuilder.obj | debug, object-file run extension, low
// pdb params: abFreeMemory
void CrossedTriangleArray::ConstructElements(TwoUIntRecord* elements, unsigned int count)
{
    for (unsigned int index = 0; index < count; ++index)
        new (elements + index) TwoUIntRecord;
}

class BSSimpleArray_char_1024_View
{
  public:
    BSSimpleArray_char_1024_View();
    ~BSSimpleArray_char_1024_View();
    int unk00;
};

class PathingLOSGridCell
{
  public:
    int unk00;
    BSSimpleArray_char_1024_View m_04;

    PathingLOSGridCell(int a, int b);
    void PathingLOSGridCell_Setup(int a, int b);
};

// Calls PathingLOSGridCell_Setup with the two constructor arguments.
// @fnv 0x006dfcb0
// src: XBOX_DEBUG_PDB 0x006dfcb0
// pdb: PathingLOSGridCell::PathingLOSGridCell | PathingLOSGridMap.obj | debug, object-file gap fill, medium
// pdb params: apNavMeshInfo, aiGridIndex
PathingLOSGridCell::PathingLOSGridCell(int a, int b)
{
    PathingLOSGridCell_Setup(a, b);
}

class Elem6DFD
{
  public:
    void ApplyTriFlags();
};

class List6DFD
{
  public:
    unsigned int GetFlags_0044ddc0_2();
    Elem6DFD** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(unsigned int index, int arg);

    bool PathingLOSGrid_SetLOSMapFromSeenTriangles(int aspLOSMap);
};

// Iterates over all elements in the list and calls ApplyTriFlags on each one, returning true.
// @fnv 0x006dfd20
// src: XBOX_DEBUG_PDB 0x006dfd20
// pdb: PathingLOSGrid::SetLOSMapFromSeenTriangles | PathingLOSGridMap.obj | debug, call graph, high
// pdb params: aspLOSMap
// pdb locals: i
bool List6DFD::PathingLOSGrid_SetLOSMapFromSeenTriangles(int aspLOSMap)
{
    for (unsigned int i = 0; i < GetFlags_0044ddc0_2(); i++)
        (*NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i, aspLOSMap))->ApplyTriFlags();
    return true;
}

struct RenderEffect_Class
{
    unsigned int Modelloader_GetReferencedThis();
};
struct GetFlags_Class
{
    unsigned int GetFlags_0044ddc0_2();
};
struct BGSSaveGameBuffer_View
{
    void SaveFormID(unsigned int aiFormID, unsigned int aiUnusuedMetaDataArg);
};
struct SaveVariableSizedValue_Class
{
    void SaveVariableSizedValue(unsigned int value);
};
struct PathingLOSGridCell_View
{
    void PathingLOSGridCell_SaveGame(BGSSaveGameBuffer_View* apSaveGameBuffer);
};
struct WriteToBuffer_Class
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    RenderEffect_Class* m_ref;
    void WriteToBuffer(BGSSaveGameBuffer_View* buffer);
};
// Passes a value from m_ref (or 0) and the item count to buffer, then calls SaveGame on each item with buffer.
// @fnv 0x006dffc0
// pdb: PathingLOSGrid::LoadGame | PathingLOSGridMap.obj | retail, object-file run extension, low
// pdb note: debug build links it to PathingLOSGrid::SaveGame
// pdb params: apLoadGameBuffer
// pdb locals: inavmeshID, isaveGameCount, i, plosGridCell
void WriteToBuffer_Class::WriteToBuffer(BGSSaveGameBuffer_View* buffer)
{
    buffer->SaveFormID(m_ref ? m_ref->Modelloader_GetReferencedThis() : 0, 0);
    unsigned int count = this ? ((GetFlags_Class*)this)->GetFlags_0044ddc0_2() : 0;
    ((SaveVariableSizedValue_Class*)buffer)->SaveVariableSizedValue(count);
    for (unsigned int index = 0; index < count; ++index)
    {
        unsigned int* item = &((BSSimpleArray_NiAVObject_1024_GetAt_Class*)this)->BSSimpleArray_NiAVObject_1024_GetAt(index);
        ((PathingLOSGridCell_View*)*item)->PathingLOSGridCell_SaveGame(buffer);
    }
}

namespace Initialize_Class {

extern "C" const char BSSimpleArray_PAVTESObjectCELL_vtable[];

struct Owner
{
    const char* m_pVtbl;

    void BSSimpleArray_float_1024_InitialSetup(int iArg0, int iArg1);
    Owner* Initialize();
};

// Sets m_pVtbl to BSSimpleArray_PAVTESObjectCELL_vtable, calls BSSimpleArray_float_1024_InitialSetup(0, 0), and returns this.
// @fnv 0x006c7530
Owner* Owner::Initialize()
{
    m_pVtbl = BSSimpleArray_PAVTESObjectCELL_vtable;
    BSSimpleArray_float_1024_InitialSetup(0, 0);
    return this;
}

}

void __cdecl _TlsFree(void* pvMem);

class DeleteFreeListOwner_Class
{
  public:
    ~DeleteFreeListOwner_Class();
};

struct Entry6C74
{
    unsigned int m_uiKey;
    DeleteFreeListOwner_Class* m_pkValue;
};

struct Owner6C74
{
    unsigned int m_uiCount;
    void* pvContextData;
    Entry6C74* m_pkEntryArray;

    unsigned int Modelloader_GetReferencedThis();
    void Destroy();
};

// Deletes each entry's value, deletes m_pkEntryArray, and calls _TlsFree on pvContextData.
// @fnv 0x006c74a0
void Owner6C74::Destroy()
{
    for (unsigned int i = 0; i < Modelloader_GetReferencedThis(); i++)
        delete m_pkEntryArray[i].m_pkValue;
    delete m_pkEntryArray;
    _TlsFree(pvContextData);
}

struct NavMeshEdgeData;
struct BSSimpleArray_PathBuilder_VirtualNodeSegment_1024 : public BSSimpleArray<NavMeshEdgeData, 1024>
{
    virtual ~BSSimpleArray_PathBuilder_VirtualNodeSegment_1024();
};
// Empty virtual destructor of a class derived from BSSimpleArray<NavMeshEdgeData, 1024>.
// @fnv 0x006cfd70
// src: EXE 0x006cfd70
// pdb: BSScrapArray<PathBuilder::VirtualNodeSegment,1024>::`scalar deleting destructor' | PathBuilder.obj | retail, vtable slot, high
BSSimpleArray_PathBuilder_VirtualNodeSegment_1024::~BSSimpleArray_PathBuilder_VirtualNodeSegment_1024()
{}

extern PodPoint3 ZERO_011f426c;
extern float kFloat_3p40282e38_0106cb30;

struct CombatTargetTimestamp_Class
{
    float value;
    CombatTargetTimestamp_Class(float initial);
};
struct BSSimpleArray_PathingCoverLocation_1024
{
    unsigned int field0, field4, field8, fieldC;
    BSSimpleArray_PathingCoverLocation_1024();
};
struct CombatCoverSearchInfo
{
    PodPoint3 translation;
    PodPoint3 rotation;
    float progress;
    CombatTargetTimestamp_Class time;
    BSSimpleArray_PathingCoverLocation_1024 state;
    unsigned int count;
    unsigned int flags;
    unsigned char enabled;
    CombatCoverSearchInfo();
};

// Initializes translation and rotation from ZERO_011f426c, progress to 0, time to -kFloat_3p40282e38_0106cb30, and count, flags and enabled to 0.
// @fnv 0x006d32e0
// src: XBOX_DEBUG_PDB 0x006d32e0
// pdb: CombatCoverSearchInfo::CombatCoverSearchInfo | Pathfind.obj | debug, call graph (shared callers), high
CombatCoverSearchInfo::CombatCoverSearchInfo()
    : translation(ZERO_011f426c), rotation(ZERO_011f426c), progress(0.0f), time(-kFloat_3p40282e38_0106cb30), state(), count(0),
      flags(0), enabled(0)
{}

// Finds a navmesh path between two points, building a pathing solution with intermediate nodes and a final node or item.
// @fnv 0x006ce8b0
// src: XBOX_DEBUG_PDB 0x006ce8b0
// pdb: PathBuilder::BuildNavMeshInfoPathInSpace | PathBuilder.obj | debug, call graph, high
// pdb params: aStartLocation, aGoalLocation, pSpace, apTeleportDoor
// pdb locals: startLoc, infos, goalLoc, spaceSearch, portals, plockData, binfosearchRes, i
bool PathHandler::PathBuilder_BuildNavMeshInfoPathInSpace(const NiPoint3& aStartLocation, const NiPoint3& aGoalLocation, PathingContext* pSpace, int apTeleportDoor)
{
    PathingLocation loc1(aStartLocation, pSpace->cell, pSpace->worldSpace);
    PathingLocation loc4(aGoalLocation, pSpace->cell, pSpace->worldSpace);

    if (!loc1.ResolveNavMeshInfoOnly())
        return false;

    if (!loc4.ResolveNavMeshInfoOnly())
        return false;

    NavMeshInfoSearch var20cc;
    BSSimpleArray_NavMeshInfo_const_1024 var5(0x14, 0, m_unk08);
    BSScrapArray_TESObjectREFR_1024_View var4(0x14, 0, m_unk08);
    int var14 = 0;

    bool retVal = var20cc.SetupNavMeshSearch(var14, loc1.GetLocation_005c3420(), loc1.GetAssociatedNavMesh(), loc4.GetLocation_005c3420(),
                                             loc4.GetAssociatedNavMesh(), &var5, &var4, 0);

    if (!retVal)
    {
        if (var5.NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() || !m_request->GetByteAtOffset9B())
        {
            return false;
        }
        else
        {
            m_pPathingSolution->SetByteAtOffset40(1);
        }
    }

    m_pPathingSolution->PathingSolution_AddVirtualPathingNode(loc1);

    for (unsigned int i2 = 1; i2 < var5.GetFlags_0044ddc0_2() - 1; ++i2)
    {
        m_pPathingSolution->ConstructThing(*var5.NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(i2));
    }

    if (retVal)
    {
        if (apTeleportDoor != 0)
        {
            m_pPathingSolution->CreatePathNode(loc4, apTeleportDoor);
        }
        else
        {
            m_pPathingSolution->PathingSolution_AddVirtualPathingNode(loc4);
        }
    }
    else
    {
        m_pPathingSolution->AddVirtualPathingNode((char*)(*var5.BSSimpleArray_NavMeshInfo_const_1024_View()) + 0x10, *var5.BSSimpleArray_NavMeshInfo_const_1024_View());
    }

    return retVal;
}

namespace fnv_BSScrapArray_float_1024 {
// Representative of the native BSSimpleArray<float,1024> base.
class FloatArrayBase
{
  public:
    virtual ~FloatArrayBase();
    float* buffer;
    unsigned int size;
    unsigned int reserved;
    FloatArrayBase();
    void BSSimpleArray_float_1024_InitialSetup(unsigned int, unsigned int);
};
// Native BSScrapArray<float,1024> constructor.
class BSScrapArray_float_1024 : public FloatArrayBase
{
  public:
    ScrapHeapBuffer* heap;
    BSScrapArray_float_1024(unsigned int aiReserveSize, unsigned int aiInitialSize, ScrapHeapBuffer* apHeap);
    virtual ~BSScrapArray_float_1024();
};
// Initialises a float array with the given count and capacity, using the supplied allocator or the global memory manager's scrap heap buffer.
// @fnv 0x006db680
// src: XBOX_DEBUG_PDB 0x006db680
// pdb: BSScrapArray<float,1024>::BSScrapArray<float,1024> | Pathfind.obj | debug, call graph, high
// pdb params: aiReserveSize, aiInitialSize, apHeap
BSScrapArray_float_1024::BSScrapArray_float_1024(unsigned int aiReserveSize, unsigned int aiInitialSize, ScrapHeapBuffer* apHeap)
{
    heap = apHeap ? apHeap : MemoryManager::GetSingleton().GetGeneralAllocator();
    BSSimpleArray_float_1024_InitialSetup(aiReserveSize, aiInitialSize);
}
}  // namespace fnv_BSScrapArray_float_1024

namespace fnv_ConstructNavMeshScrapArray {
// Representative of native BSSimpleArray<NavMeshPtr,1024>.
class NavMeshArrayBase
{
  public:
    virtual ~NavMeshArrayBase();
    NavMeshPtr* buffer;
    unsigned int size;
    unsigned int reserved;
    NavMeshArrayBase();
    void InitialSetup(unsigned int, unsigned int);
};
// Native BSScrapArray<NavMeshPtr,1024> constructor.
class ConstructNavMeshScrapArray_Class : public NavMeshArrayBase
{
  public:
    ScrapHeapBuffer* heap;
    ConstructNavMeshScrapArray_Class(unsigned int count, unsigned int capacity, ScrapHeapBuffer* allocator);
    virtual ~ConstructNavMeshScrapArray_Class();
};
// Sets heap to allocator, or to MemoryManager::GetSingleton().GetGeneralAllocator() if allocator is null, then calls InitialSetup(count, capacity).
// @fnv 0x006db7a0
// src: GUESS 0x006db7a0 (confidence: medium)
ConstructNavMeshScrapArray_Class::ConstructNavMeshScrapArray_Class(unsigned int count, unsigned int capacity, ScrapHeapBuffer* allocator)
{
    heap = allocator ? allocator : MemoryManager::GetSingleton().GetGeneralAllocator();
    InitialSetup(count, capacity);
}
}  // namespace fnv_ConstructNavMeshScrapArray

namespace fnv_BSScrapArray_NavMeshInfo_const_1024 {

extern int _BSScrapArray_PBVNavMeshInfo_vtable;


class BSScrapArray_NavMeshInfo_const_1024 : public PathBuilderDetailedPathInfos
{
  public:
    BSScrapArray_NavMeshInfo_const_1024();
    ~BSScrapArray_NavMeshInfo_const_1024();

    void* m_pMemoryAllocator;
};

// Initializes m_pMemoryAllocator from the global memory manager and calls BSSimpleArray_float_1024_InitialSetup with zero arguments.
// @fnv 0x006df180
// src: XBOX_DEBUG_PDB 0x006df180
// pdb: BSScrapArray<NavMeshInfo const *,1024>::BSScrapArray<NavMeshInfo const *,1024> | PathingLocation.obj | debug, call graph, medium
BSScrapArray_NavMeshInfo_const_1024::BSScrapArray_NavMeshInfo_const_1024()
{
    // The shared base represents the vtable explicitly in its first word.
    unk00 = reinterpret_cast<int>(&_BSScrapArray_PBVNavMeshInfo_vtable);
    m_pMemoryAllocator = MemoryManager::GetSingleton().GetGeneralAllocator();
    BSSimpleArray_float_1024_InitialSetup(0, 0);
}
}  // namespace fnv_BSScrapArray_NavMeshInfo_const_1024

struct FakeArray : public InitialSetupEdgeProxyArray_Class
{
    unsigned int GetNextIndex();
    void ConstructPlacementObjects(int address, unsigned int count);
    unsigned int BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_Add(const LocalEdgePoint20& aValue);
};

// Reserves a slot at the current index, copies item into it via CopyFields, and returns the index.
// @fnv 0x006db400
// src: XBOX_DEBUG_PDB 0x006db400
// pdb: BSSimpleArray<FastNavMeshEdgeLocationProxy,1024>::Add | Pathfind.obj | debug, call graph, high
// pdb params: aValue
// pdb locals: iindex
unsigned int FakeArray::BSSimpleArray_FastNavMeshEdgeLocationProxy_1024_Add(const LocalEdgePoint20& aValue)
{
    unsigned int index = GetNextIndex();
    ConstructPlacementObjects(m_iElementCount + (index << 5), 1);
    ((LocalEdgePoint20*)(m_iElementCount + (index << 5)))->CopyFields(aValue);
    return index;
}

void __fastcall BSSimpleArray_TESObjectCELL_1024_Destruct(ConstructNavMeshArray_GlobalObject*);
struct GlobalObjectDeletingEntry : public ConstructNavMeshArray_GlobalObject
{
    void* __thiscall ScalarDeletingDestructor(unsigned int flags);
};
// Calls BSSimpleArray_TESObjectCELL_1024 on this, deallocates the object when the low bit of flags is set, and returns this.
// @fnv 0x006c7290
// src: EXE 0x006c7290
// pdb: BSSimpleArray<TESObjectCELL *,1024>::`scalar deleting destructor' | NavMeshObstacleManager.obj | retail, vtable slot, high
void* __thiscall GlobalObjectDeletingEntry::ScalarDeletingDestructor(unsigned int flags)
{
    BSSimpleArray_TESObjectCELL_1024_Destruct(this);
    if (flags & 1)
        Deallocate(this);
    return this;
}
