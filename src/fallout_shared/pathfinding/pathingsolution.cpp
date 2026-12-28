// fallout_shared/pathfinding/pathingsolution.cpp: pathing solutions and spline helpers (34 functions)

#include "PointStorage.h"
#include "../../../include/PathingSolution.h"
#include "../../../include/PathingInfo.h"
#include "pathingsolution_types_PathingSolution.h"
#include "../../../include/BGSLoadFormBuffer.h"
#include "../../../include/BGSLoadGameBuffer.h"
#include "../../../include/PathingAvoidNodeArray.h"
#include "../../../include/NiPoint3.h"
#include "../../../include/PathingAvoidNode.h"

// Initializes the PathingSolution object by setting two local sentinel values to -1 and clearing the boolean member.
// @fnv 0x006e7650
// pdb: BSSimpleArray<NavMeshPtr,1024>::_DestructItems | ExtraDataList.obj | retail, call graph, low
// pdb note: debug build links it to PathingSolution::PathingSolution
// pdb params: apFirstAddr, aiCount
// pdb locals: i
PathingSolution::PathingSolution()
{
    volatile int first;
    volatile int second;
    second = -1;
    first = -1;
    bIncompletePath = false;
}

// @fnv 0x006e7800
// src: XBOX_DEBUG_PDB 0x006e7800
// pdb: PathingSolution::ComputeVirtualPathLength | PathingSolution.obj | debug, call graph (shared callers), high
// pdb locals: isize, pnextNode, plastNode, ftotalLength, i
float PathingSolution::ComputeVirtualPathLength()
{
// distinct from Stack: exe 0x006e7800 uses three PointStorage locals and traversal state, not items/top.
    struct PathLengthFrameView
    {
        PointStorage thirdPoint;
        PointStorage secondPoint;
        PointStorage firstPoint;
        unsigned int index;
        unsigned int count;
        PacketNodeRecord* second;
        PacketNodeRecord* first;
        float distance;
    } stack;
    stack.distance = 0.0f;
    stack.count = GetVirtualNodeCount();
    for (stack.index = 1; stack.index < stack.count; ++stack.index)
    {
        stack.first = GetVirtualNode(stack.index - 1);
        if (stack.first->IsDoor())
            continue;
        stack.second = GetVirtualNode(stack.index);
        stack.distance += stack.second
                              ->GetPosition(reinterpret_cast<NiPoint3&>(stack.firstPoint), reinterpret_cast<NiPoint3&>(stack.thirdPoint),
                                            stack.first->GetPosition(reinterpret_cast<NiPoint3&>(stack.secondPoint))->GetLocation())
                              ->GetLocation()
                              ->GetDoorPathingPoint()
                              ->GetDistance();
    }
    return stack.distance;
}

struct PSClearStub
{
    void Clear(bool);
};
struct PSNodeStub
{
    void Clear(bool);
};
struct ConstructNavMeshArray_GlobalObject
{
    void Clear(bool);
};

// Clears the three members of the pathing solution, sets member1's two values to -1 and clears the flag.
// @fnv 0x006e77b0
// src: XBOX_RETAIL_PDB 0x006e77b0
// pdb: PathingSolution::Clear | PathingSolution.obj | retail, call graph (shared callers), high
void __fastcall PathingSolution_Clear(PathingSolution* self)
{
    ((PSClearStub*)&self->member1)->Clear(true);
    ((PSNodeStub*)&self->member2)->Clear(true);
    ((ConstructNavMeshArray_GlobalObject*)&self->member3)->Clear(true);
    self->member1.firstValue = -1;
    self->member1.secondValue = -1;
    self->bIncompletePath = false;
}

// SolutionNodePool: unit-local view of PathingSolution's node pool (member1), not PathBuilder: 0x006e78b0 and 0x006e8f60 call its slot lookup 0x006e8f40
struct SolutionNodePool
{
    void* GetB(void*);
};

// @fnv 0x006e78b0
// src: XBOX_DEBUG_PDB 0x006e78b0
// pdb: PathingSolution::GetVirtualNode | PathBuilder.obj | debug, call graph (shared callers), medium
// pdb params: aiIndex
LocationDescriptor* PathingSolution::PathingSolution_GetVirtualNode(unsigned int aiIndex)
{
    return (LocationDescriptor*)((SolutionNodePool*)&member1)->GetB((void*)aiIndex);
}

struct GetPathingGraphNodeAddress_Dummy
{
    void* GetPathingGraphNodeAddress(unsigned int aiIndex);
};

// @fnv 0x006e7970
// src: XBOX_DEBUG_PDB 0x006e7970
// pdb: PathingSolution::GetNode | PathingDebugGeometry.obj | debug, call graph, medium
// pdb params: aiIndex
const PathingGraphNode* PathingSolution::PathingSolution_GetNode(unsigned int aiIndex)
{
    return (const PathingGraphNode*)((GetPathingGraphNodeAddress_Dummy*)&member2)->GetPathingGraphNodeAddress(aiIndex);
}

struct Length_Class
{
    float Length_00457990();
};

// Returns 0.0f if the index is at or past the last element, otherwise computes a value from the positions of the element at the index and the next one.
// @fnv 0x006e7990
// src: COMMUNITY 0x006e7990
// pdb: PathingSpline::Interpolate | PathingSolution.obj | retail, object-file run extension, low
// pdb note: debug build links it to PathingSolution::ComputeSplineLength
// pdb params: aKey1, aKey2
float PathingSolution::ComputeSplineLength(int aiIndex)
{
    if (aiIndex >= (int)GetObjectFlags() - 1)
        return 0.0f;
    PointStorage loc1;
    PointStorage loc2;
    PointStorage loc3;
    return ((Length_Class*)((PacketNodeRecord*)PathingSolution_GetNode(aiIndex))
                ->GetPosition(reinterpret_cast<NiPoint3&>(loc3), reinterpret_cast<NiPoint3&>(loc2), ((PacketNodeRecord*)PathingSolution_GetNode(aiIndex + 1))->GetPosition(reinterpret_cast<NiPoint3&>(loc1))->GetLocation())
                ->GetLocation()
                ->GetDoorPathingPoint())
        ->Length_00457990();
}

struct BaseS
{
    char pad[0x14];
    BaseS();
    ~BaseS();
};
struct MemS
{
    char pad[0x18];
    MemS();
};
struct PathingSpline : BaseS
{
    MemS m1;
    MemS m2;
    PathingSpline();
};
// Constructs the object by running the BaseS constructor and default-constructing its two MemS members.
// @fnv 0x006e7b60
// src: GUESS 0x006e7b60 (confidence: medium)
// pdb: PathingSpline::PathingSpline | PathingDebugGeometry.obj | debug, call graph, low
PathingSpline::PathingSpline()
{}

extern NiPoint3 _NiPoint3_ZERO;

// Sets two NiPoint3 values at offsets 0 and 0xc of pThis to _NiPoint3_ZERO and returns pThis.
// @fnv 0x006e7bd0
void* __fastcall InitZeroPoints(void* pThis)
{
    *(NiPoint3*)pThis = _NiPoint3_ZERO;
    *(NiPoint3*)((char*)pThis + 0xc) = _NiPoint3_ZERO;
    return pThis;
}

void __fastcall PathingSpline_ComputeHermiteBasis(void* pThis, float arg);

// @fnv 0x006e7c20
// src: XBOX_DEBUG_PDB 0x006e7c20
// pdb: PathingSpline::SetParameter | PathingDebugGeometry.obj | debug, upstream name already matches, high
// pdb params: afParameter
void __fastcall PathingSpline_SetParameter(void* pThis, float arg)
{
    PathingSpline_ComputeHermiteBasis(pThis, arg);
}

extern double kDouble_m2;
struct HermiteStub
{
    float t;
    float a;
    float b;
    float c;
    float d;
    void PathingSpline_ComputeHermiteBasis(float t);
};
// @fnv 0x006e7c40
// src: COMMUNITY 0x006e7c40
void HermiteStub::PathingSpline_ComputeHermiteBasis(float tp)
{
    float t2;
    float t3;
    float tt;
    t = tp;
    tt = tp;
    t2 = tt * tt;
    t3 = t2 * tt;
    c = t3 * kDouble_m2 + t2 * 3.0;
    a = -c + 1.0;
    d = t3 - t2;
    b = d - t2 + tt;
}

struct SubS
{
    void PathingSolution_CopyVectorPair(int);
};
struct RetS
{
    float v[3];
};
struct OwnS
{
    char pad[0x14];
    SubS s1;
    char pad2[0x17];
    SubS s2;
    RetS PathingSpline_InterpolateNoZ(int, int);
    RetS PathingSpline_Interpolate(int a, int b);
};
// Calls PathingSolution_CopyVectorPair on s1 with a and on s2 with b, then returns InterpolateNoZ(a, b).
// @fnv 0x006e7cc0
// src: XBOX_DEBUG_PDB 0x006e7cc0
// pdb: PathingSpline::Interpolate | PathingSolution.obj | debug, call graph, medium
// pdb params: aKey1, aKey2
RetS OwnS::PathingSpline_Interpolate(int aiFirst, int aiSecond)
{
    s1.PathingSolution_CopyVectorPair(aiFirst);
    s2.PathingSolution_CopyVectorPair(aiSecond);
    return PathingSpline_InterpolateNoZ(aiFirst, aiSecond);
}

struct PathingSolution_CopyVectorPair_Class
{
    NiPoint3 a;
    NiPoint3 b;
};

struct PathingSolution_CopyVectorPair_Arg
{
    const PathingSolution_CopyVectorPair_Class* p;
};

// Copies the two vector members a and b from the pointed-to struct into this struct and returns this.
// @fnv 0x006e7d10
// src: GUESS 0x006e7d10 (confidence: medium)
PathingSolution_CopyVectorPair_Class* __fastcall PathingSolution_CopyVectorPair(PathingSolution_CopyVectorPair_Class* this_ptr, PathingSolution_CopyVectorPair_Arg aSource)
{
    this_ptr->a = aSource.p->a;
    this_ptr->b = aSource.p->b;
    return this_ptr;
}

struct NP3S
{
    float x;
    float y;
    float z;
};
struct LocS
{
    NP3S GetLocation();
};
struct M24
{
    NP3S a;
    NP3S b;
    M24();
    M24(const M24&);
};
struct OwnS2
{
    char pad[4];
    LocS loc;
    char pad2[0x27];
    NP3S tangent;
    M24 GetLocationAndTangent();
};
// Builds an M24 from the object's location and tangent and returns it.
// @fnv 0x006e7e10
// pdb: BSSimpleArray<PathingNode,1024>::_ConstructItems | PathingSolution.obj | retail, object-file run extension, low
// pdb note: debug build links it to PathingNode::GetSplineKey
// pdb params: apFirstAddr, aiCount
// pdb locals: i
M24 OwnS2::GetLocationAndTangent()
{
    M24 m;
    m.a = loc.GetLocation();
    m.b = tangent;
    return m;
}

struct blob12
{
    char b[12];
};
struct SplineInterpolator
{
    void SetParameter(float);
    void SetKeyData(void*, void*);
    struct blob12 Interpolate();
    struct blob12 Interpolate(float);
    struct blob12 Interpolate(void*, void*, float);
    struct blob12 Interpolate(void*, void*);
    bool FindPointOnSpline(float, float, bool, float*, NiPoint3*, float);
    float ApproxLength(float, float, unsigned int);
    struct blob12 InterpolateNoZ(void*, void*);
    void* __vecDelDtor(unsigned int);
    char SplinePath[20];
    char Key1[24];
    char Key2[24];
};
typedef char _sizecheck_PathingSpline[sizeof(SplineInterpolator) == 68 ? 1 : -1];
struct PathingControlPoint
{
    NiPoint3 Location;
    NiPoint3 Tangent;
};
typedef char _sizecheck_PathingSplineKey[sizeof(PathingControlPoint) == 24 ? 1 : -1];
struct SetKeys_Class : public SplineInterpolator
{
    void PathingSpline_SetKeys(void*, void*);
};

struct PathingSolution_CopyVectorPair_caller
{
    void PathingSolution_CopyVectorPair(void*);
};

// Forwards each of the two key arguments to the corresponding key object's PathingSolution_CopyVectorPair method.
// @fnv 0x006e8450
// src: XBOX_DEBUG_PDB 0x006e8450
// pdb: PathingSpline::SetKeys | PathingDebugGeometry.obj | debug, upstream name already matches, high
// pdb params: aKey1, aKey2
void SetKeys_Class::PathingSpline_SetKeys(void* aKey1, void* aKey2)
{
    reinterpret_cast<PathingSolution_CopyVectorPair_caller*>(this->Key1)->PathingSolution_CopyVectorPair(aKey1);
    reinterpret_cast<PathingSolution_CopyVectorPair_caller*>(this->Key2)->PathingSolution_CopyVectorPair(aKey2);
}

namespace fnv_GetAt {
// SolutionNodePool: as above (0x006e8f60 forwards to 0x006e8f40)
class SolutionNodePool
{
  public:
    void* GetB(void*);
    void* BSSimpleArray_VirtualPathingNode_1024_GetAt(void* a1);
};

// @fnv 0x006e8f60
// src: XBOX_DEBUG_PDB 0x006e8f60
// pdb: BSSimpleArray<VirtualPathingNode,1024>::GetAt | PathingSolution.obj | debug, call graph, medium
// pdb params: aiIndex
void* SolutionNodePool::BSSimpleArray_VirtualPathingNode_1024_GetAt(void* apArg)
{
    return GetB(apArg);
}
}  // namespace fnv_GetAt

struct S3e60
{
    bool GetFlag(unsigned int) const;
    bool BSSimpleArray_PathingNode_1024_GetAt(unsigned int f);
};
// @fnv 0x006e8fa0
// src: XBOX_DEBUG_PDB 0x006e8fa0
// pdb: BSSimpleArray<PathingNode,1024>::GetAt | PathingSolution.obj | debug, call graph, medium
// pdb params: aiIndex
bool S3e60::BSSimpleArray_PathingNode_1024_GetAt(unsigned int auiFlag)
{
    return GetFlag(auiFlag);
}

// @fnv 0x006e7720
// src: XBOX_RETAIL_PDB 0x006e7720
// pdb: PathingSolution::~PathingSolution | PathingSolution.obj | retail, upstream name already matches, high
PathingSolution::~PathingSolution()
{
    PathingSolution_Clear(this);
}

namespace fnv_ComputeDetailedPathLength {
struct NiPoint3H
{
    float Length() const;
};
// Sums the lengths of the segments between consecutive path nodes and returns the total length.
} // namespace fnv_ComputeDetailedPathLength
// @fnv 0x006e78d0
// src: XBOX_DEBUG_PDB 0x006e78d0
// pdb: PathingSolution::ComputeDetailedPathLength | PathingSolution.obj | debug, call graph (shared callers), medium
// pdb locals: isize, pnextNode, plastNode, ftotalLength, i
float PathingSolution::GetTotalPathLength()
{
    float ftotalLength = 0.0f;
    PacketNodeRecord* plastNode;
    PacketNodeRecord* pnextNode;
    unsigned int isize = GetObjectFlags();
    for (unsigned int i = 1; i < isize; i++)
    {
        plastNode = (PacketNodeRecord*)PathingSolution_GetNode(i - 1);
        pnextNode = (PacketNodeRecord*)PathingSolution_GetNode(i);
        PointStorage a;
        PointStorage b;
        PointStorage c;
        ftotalLength += ((fnv_ComputeDetailedPathLength::NiPoint3H*)pnextNode->GetPosition(reinterpret_cast<NiPoint3&>(a), reinterpret_cast<NiPoint3&>(c), plastNode->GetPosition(reinterpret_cast<NiPoint3&>(b))->GetLocation())
                             ->GetLocation()
                             ->GetDoorPathingPoint())
                            ->Length();
    }
    return ftotalLength;
}

struct InterpolateNoZ_Class
{
    float ComputeWeightedSum(float*, float*, float*, float*);
    NiPoint3 PathingSpline_InterpolateNoZ(char* aKey1, char* aKey2);
};
// Computes a vector from two structures by calling ComputeWeightedSum on each of the x, y and z component pairs.
// @fnv 0x006e7d60
// src: XBOX_DEBUG_PDB 0x006e7d60
// pdb: PathingSpline::InterpolateNoZ | PathingDebugGeometry.obj | debug, upstream name already matches, high
// pdb params: aKey1, aKey2
// pdb locals: retVec
NiPoint3 InterpolateNoZ_Class::PathingSpline_InterpolateNoZ(char* aKey1, char* aKey2)
{
    NiPoint3 vecResult;
    vecResult.x = ComputeWeightedSum((float*)aKey1, (float*)aKey2, (float*)(aKey1 + 0xc), (float*)(aKey2 + 0xc));
    vecResult.y = ComputeWeightedSum((float*)(aKey1 + 4), (float*)(aKey2 + 4), (float*)(aKey1 + 0x10),
                                     (float*)(aKey2 + 0x10));
    {
        float a = 0.0f;
        float b = 0.0f;
        vecResult.z = ComputeWeightedSum((float*)(aKey1 + 8), (float*)(aKey2 + 8), &b, &a);
    }
    return vecResult;
}

struct GetB_Class
{
    int GetB(int a) const;
};

// @fnv 0x006e8f40
// src: GUESS 0x006e8f40 (confidence: low)
// pdb: BSSimpleArray<VirtualPathingNode,1024>::operator[] | PathBuilder.obj | debug, call graph (shared callers), medium
// pdb params: aiIndex
int GetB_Class::GetB(int aiIndex) const
{
    return aiIndex * 0x30 + *(int*)((char*)this + 4);
}

namespace fnv_FindPointOnPath {

// Exe 0x006e7e70: local storage view; GetFlags binds the folded DWORD-at-+8 accessor 0x0044ddc0.
struct PathingsolutionOffset08View
{
    unsigned int GetFlags();
};
struct BGSStaticCollection
{
    ~BGSStaticCollection();
};
PathingGraphNode* __fastcall FirstPathingNode_006e8480(PathingSolution*);
// 0x006e7e10 returns a 24-byte location/tangent value; this ABI-only POD has no PathingSplineKey constructors.
struct SplineLocationTangent
{
    float fData[6];
};
struct OwnS2
{
    SplineLocationTangent GetLocationAndTangent();
};
struct GetPathingGraphNodeAddress_Dummy
{
    void* GetPathingGraphNodeAddress(unsigned int);
};
struct PathingLocationExt
{
    NiPoint3 GetLocation_005c3420() const;
};
PathingLocationExt& __fastcall GetPosition_00717e50(PathingGraphNode*);
// 0x006e7c40 writes t and four Hermite weights here: plain coefficient storage, without BSSpline methods.
struct CubicHermiteWeights
{
    float t, a, b, c, d;
};
struct PathingSpline
{
    PathingSpline();
    ~PathingSpline();
    void PathingSpline_SetKeys(const SplineLocationTangent&, const SplineLocationTangent&);
    bool FindPointAtDistance(float, float, bool, float*, NiPoint3*, float);
    float PathingSpline_ApproxLength(float, float, unsigned int);
    CubicHermiteWeights SplinePath;
    SplineLocationTangent Key1;
    SplineLocationTangent Key2;
};

// Walks the spline segments forward or backward from afCurrentParameter by afDist, writing the resulting parameter and point to the output pointers.
} // namespace fnv_FindPointOnPath
// @fnv 0x006e7e70
// src: XBOX_RETAIL_PDB 0x006e7e70
// pdb: PathingSolution::FindPointOnPath | PathingSolution.obj | retail, upstream name already matches, high
// pdb params: afCurrentParameter, afDist, abForward, apNewParameter, apNewPoint
// pdb locals: bfound, isize, fdist, spline, icurrentSpline, fcurrentParam
bool PathingSolution::FindPointOnPath(float afCurrentParameter, float afDist, bool abForward, float* apNewParameter,
                                      NiPoint3* apNewPoint)
{
    if (!GetObjectFlags())
        return false;
    if (abForward)
    {
        bool bfound;
        int isize = GetObjectFlags() - 1;
        if (afCurrentParameter >= isize)
        {
            if (apNewParameter)
                *apNewParameter = isize;
            if (apNewPoint)
                *apNewPoint = fnv_FindPointOnPath::GetPosition_00717e50(PathingSolution_GetLastNode()).GetLocation_005c3420();
            return false;
        }
        int icurrentSpline = (int)afCurrentParameter;
        float fcurrentParam = afCurrentParameter;
        float fdist = afDist;
        fnv_FindPointOnPath::PathingSpline spline;
        spline.PathingSpline_SetKeys(
            ((fnv_FindPointOnPath::OwnS2*)((fnv_FindPointOnPath::GetPathingGraphNodeAddress_Dummy*)&member2)->GetPathingGraphNodeAddress(icurrentSpline))->GetLocationAndTangent(),
            ((fnv_FindPointOnPath::OwnS2*)((fnv_FindPointOnPath::GetPathingGraphNodeAddress_Dummy*)&member2)->GetPathingGraphNodeAddress(icurrentSpline + 1))->GetLocationAndTangent());
        bfound = spline.FindPointAtDistance(fcurrentParam - icurrentSpline, fdist, abForward, apNewParameter,
                                            apNewPoint, 1.0f);
        while (!bfound)
        {
            fdist -= spline.PathingSpline_ApproxLength(fcurrentParam - icurrentSpline, 1.0f, 2);
            ++icurrentSpline;
            fcurrentParam = icurrentSpline;
            if (icurrentSpline >= isize - 1)
            {
                if (apNewParameter)
                    *apNewParameter = isize;
                if (apNewPoint)
                    *apNewPoint = fnv_FindPointOnPath::GetPosition_00717e50(PathingSolution_GetLastNode()).GetLocation_005c3420();
                return false;
            }
            spline.PathingSpline_SetKeys(
                ((fnv_FindPointOnPath::OwnS2*)((fnv_FindPointOnPath::GetPathingGraphNodeAddress_Dummy*)&member2)->GetPathingGraphNodeAddress(icurrentSpline))->GetLocationAndTangent(),
                ((fnv_FindPointOnPath::OwnS2*)((fnv_FindPointOnPath::GetPathingGraphNodeAddress_Dummy*)&member2)->GetPathingGraphNodeAddress(icurrentSpline + 1))->GetLocationAndTangent());
            bfound = spline.FindPointAtDistance(0.0f, fdist, abForward, apNewParameter, apNewPoint, 1.0f);
        }
        if (apNewParameter)
            *apNewParameter += icurrentSpline;
        return true;
    }
    else
    {
        bool bfound;
        int isize = GetObjectFlags() - 1;
        if (afCurrentParameter <= 0.0)
        {
            if (apNewParameter)
                *apNewParameter = 0.0f;
            if (apNewPoint)
                *apNewPoint = fnv_FindPointOnPath::GetPosition_00717e50(fnv_FindPointOnPath::FirstPathingNode_006e8480(this)).GetLocation_005c3420();
            return false;
        }
        int icurrentSpline = (int)afCurrentParameter;
        if (icurrentSpline < 0)
            icurrentSpline = 0;
        if (icurrentSpline >= (int)((fnv_FindPointOnPath::PathingsolutionOffset08View*)&member2)->GetFlags() - 1)
            --icurrentSpline;
        float fcurrentParam = afCurrentParameter;
        float fdist = afDist;
        fnv_FindPointOnPath::PathingSpline spline;
        spline.PathingSpline_SetKeys(
            ((fnv_FindPointOnPath::OwnS2*)((fnv_FindPointOnPath::GetPathingGraphNodeAddress_Dummy*)&member2)->GetPathingGraphNodeAddress(icurrentSpline))->GetLocationAndTangent(),
            ((fnv_FindPointOnPath::OwnS2*)((fnv_FindPointOnPath::GetPathingGraphNodeAddress_Dummy*)&member2)->GetPathingGraphNodeAddress(icurrentSpline + 1))->GetLocationAndTangent());
        bfound = spline.FindPointAtDistance(fcurrentParam - icurrentSpline, fdist, abForward, apNewParameter,
                                            apNewPoint, 1.0f);
        while (!bfound)
        {
            fdist -= spline.PathingSpline_ApproxLength(0.0f, fcurrentParam - icurrentSpline, 2);
            --icurrentSpline;
            fcurrentParam = icurrentSpline + 1;
            if (icurrentSpline < 0)
            {
                if (apNewParameter)
                    *apNewParameter = 0.0f;
                if (apNewPoint)
                    *apNewPoint = fnv_FindPointOnPath::GetPosition_00717e50(fnv_FindPointOnPath::FirstPathingNode_006e8480(this)).GetLocation_005c3420();
                return false;
            }
            spline.PathingSpline_SetKeys(
                ((fnv_FindPointOnPath::OwnS2*)((fnv_FindPointOnPath::GetPathingGraphNodeAddress_Dummy*)&member2)->GetPathingGraphNodeAddress(icurrentSpline))->GetLocationAndTangent(),
                ((fnv_FindPointOnPath::OwnS2*)((fnv_FindPointOnPath::GetPathingGraphNodeAddress_Dummy*)&member2)->GetPathingGraphNodeAddress(icurrentSpline + 1))->GetLocationAndTangent());
            bfound = spline.FindPointAtDistance(1.0f, fdist, abForward, apNewParameter, apNewPoint, 1.0f);
        }
        if (apNewParameter)
            *apNewParameter += icurrentSpline;
        return true;
    }
}

struct ArrHelper
{
    bool NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty() const;
    int BSSimpleArray_PathingNode_1024_GetHead();
};
// The shared header has no first-node accessor declaration; keep the accessor as a free function.
// @fnv 0x006e8480
int __fastcall FirstPathingNode(PathingSolution* self)
{
    if (((ArrHelper*)&self->member2)->NiTListBase_DFALL_NiTListItem_BSAnimGroupSequence_const_BSAnimGroupSequence_const_IsEmpty())
    {
        return 0;
    }
    return ((ArrHelper*)&self->member2)->BSSimpleArray_PathingNode_1024_GetHead();
}

struct HelperA
{
    char data[16];
    void BSSimpleArray_VirtualPathingNode_1024_Copy(void*);
};
struct HelperB
{
    char data[32];
    void BSSimpleArray_PathingNode_1024_Copy(void*);
};
struct SaveBuffer;
// Only the unsupported copy-to and save declarations live here; all fields come from the shared class.
struct PathingSolutionOperations : public PathingSolution
{
    void CopyTo(PathingSolution*);
    void SaveGame(SaveBuffer*);
};
// @fnv 0x006e8ab0
// pdb: PathingSolution::CopyTo | PathingSolution.obj | debug, object-file run extension, low
// pdb params: apDest
void PathingSolutionOperations::CopyTo(PathingSolution* apTarget)
{
    apTarget->member1.firstValue = member1.firstValue;
    apTarget->member1.secondValue = member1.secondValue;
    apTarget->bIncompletePath = bIncompletePath;
    ((HelperA*)&member1)->BSSimpleArray_VirtualPathingNode_1024_Copy(&apTarget->member1);
    ((HelperB*)&member2)->BSSimpleArray_PathingNode_1024_Copy(&apTarget->member2);
}

struct BSSimpleArray_PathingNode_1024
{
    int m_auiShapeKeys;
    int m_pBase;
    PathingGraphNode* GetPathingGraphNodeAddress(unsigned int aiIndex);
};
// @fnv 0x006e8f80
// src: GUESS 0x006e8f80 (confidence: medium)
// pdb: BSSimpleArray<PathingNode,1024>::operator[] | NavMeshPOVSearch.obj | debug, call graph, medium
// pdb params: aiIndex
PathingGraphNode* BSSimpleArray_PathingNode_1024::GetPathingGraphNodeAddress(unsigned int aiIndex)
{
    return (PathingGraphNode*)((char*)m_pBase + aiIndex * 0x3C);
}

namespace fnv_Interpolate {
void __fastcall PathingSpline_SetParameter(void*, float);
struct RetS
{
    int _a[3];
};
struct OwnS
{
    char _pad[48];
    RetS PathingSpline_Interpolate_1(float);
    RetS PathingSpline_InterpolateNoZ(int, int);
};
// @fnv 0x006e9ab0
// src: XBOX_DEBUG_PDB 0x006e9ab0
// pdb: PathingSpline::Interpolate | PathingDebugGeometry.obj | debug, call graph (shared callers), medium
// pdb params: afParameter
RetS OwnS::PathingSpline_Interpolate_1(float f)
{
    PathingSpline_SetParameter(this, f);
    return PathingSpline_InterpolateNoZ((int)((char*)this + 0x14), (int)((char*)this + 0x2c));
}
}  // namespace fnv_Interpolate

namespace fnv_ComputeLocationFromParameter {

struct StageItemNode;
StageItemNode* __fastcall GetPosition_00717e50(void*);
struct NP3S
{
    float x;
    float y;
    float z;
};
struct LocS
{
    NP3S GetLocation();
};
struct M24
{
    float k[6];
};
struct RetS
{
    float x;
    float y;
    float z;
};
struct OwnS2
{
    M24 GetLocationAndTangent();
};
void __fastcall PathingSpline_SetParameter(void*, float);
struct BGSStaticCollection
{
    ~BGSStaticCollection();
    int SplinePath[5];
    int Key1[6];
    int Key2[6];
};
struct PathingSpline : public BGSStaticCollection
{
    PathingSpline();
};
struct OwnS
{
    RetS PathingSpline_Interpolate(const M24&, const M24&);
};

// Clamps the spline parameter to the last node and returns the interpolated location between the surrounding nodes into aOutLoc.
} // namespace fnv_ComputeLocationFromParameter
// @fnv 0x006e7a10
// src: XBOX_RETAIL_PDB 0x006e7a10
// pdb: PathingSolution::ComputeLocationFromParameter | PathingSolution.obj | retail, call graph (shared callers), high
// pdb params: afCurrentSplineParameter, aOutLoc
// pdb locals: currentnode, isize, spline, remainder
void PathingSolution::GetLocationAtSplineParameter(float afCurrentSplineParameter, NiPoint3* aOutLoc)
{
    unsigned int uiNodeIndex = (int)afCurrentSplineParameter;
    float remainder = afCurrentSplineParameter - uiNodeIndex;
    int isize = GetObjectFlags() - 1;
    if ((int)uiNodeIndex >= isize)
    {
        *(fnv_ComputeLocationFromParameter::NP3S*)aOutLoc = ((fnv_ComputeLocationFromParameter::LocS*)fnv_ComputeLocationFromParameter::GetPosition_00717e50((void*)PathingSolution_GetNode(isize)))->GetLocation();
        return;
    }
    fnv_ComputeLocationFromParameter::PathingSpline spline;
    fnv_ComputeLocationFromParameter::PathingSpline_SetParameter(&spline, remainder);
    *(fnv_ComputeLocationFromParameter::RetS*)aOutLoc =
        ((fnv_ComputeLocationFromParameter::OwnS*)&spline)
            ->PathingSpline_Interpolate(
                ((fnv_ComputeLocationFromParameter::OwnS2*)PathingSolution_GetNode(uiNodeIndex))->GetLocationAndTangent(),
                ((fnv_ComputeLocationFromParameter::OwnS2*)PathingSolution_GetNode(uiNodeIndex + 1))->GetLocationAndTangent());
}

namespace fnv_GetSplineLengthAtParameter {

struct M24
{
    float f[6];
};
struct OwnS2
{
    M24 GetLocationAndTangent();
};
struct PathingSpline
{
    PathingSpline();
    float fData[17];
};
struct BGSStaticCollection : public PathingSpline
{
    BGSStaticCollection() : PathingSpline()
    {}
    ~BGSStaticCollection();
};
struct SetKeys_Class
{
    void PathingSpline_SetKeys(const M24&, const M24&);
};
struct PathingSpline_View
{
    float PathingSpline_ApproxLength(float, float, unsigned int);
};

} // namespace fnv_GetSplineLengthAtParameter
// @fnv 0x006e84b0
// pdb: PathingSolution::ComputeDistanceToParameter | PathingSolution.obj | debug, object-file run extension, low
// pdb params: afParameter
// pdb locals: inode, spline, ftotalLength, i
float PathingSolution::GetSplineLengthAtParameter(float afParameter)
{
    if (GetObjectFlags() == 0)
        return 0.0f;
    if (afParameter >= GetObjectFlags() - 1)
        return GetTotalPathLength();
    int inode = (int)afParameter;
    float ftotalLength = 0.0f;
    fnv_GetSplineLengthAtParameter::BGSStaticCollection spline;
    for (int i = 0; i < inode; ++i)
    {
        ((fnv_GetSplineLengthAtParameter::SetKeys_Class*)&spline)
            ->PathingSpline_SetKeys(((fnv_GetSplineLengthAtParameter::OwnS2*)PathingSolution_GetNode(i))->GetLocationAndTangent(),
                           ((fnv_GetSplineLengthAtParameter::OwnS2*)PathingSolution_GetNode(i + 1))->GetLocationAndTangent());
        ftotalLength += ((fnv_GetSplineLengthAtParameter::PathingSpline_View*)&spline)->PathingSpline_ApproxLength(0.0f, 1.0f, 2);
    }
    ((fnv_GetSplineLengthAtParameter::SetKeys_Class*)&spline)
        ->PathingSpline_SetKeys(((fnv_GetSplineLengthAtParameter::OwnS2*)PathingSolution_GetNode(inode))->GetLocationAndTangent(),
                       ((fnv_GetSplineLengthAtParameter::OwnS2*)PathingSolution_GetNode(inode + 1))->GetLocationAndTangent());
    ftotalLength += ((fnv_GetSplineLengthAtParameter::PathingSpline_View*)&spline)->PathingSpline_ApproxLength(0.0f, afParameter - inode, 2);
    return ftotalLength;
}

namespace fnv_FindSegmentAtFraction {
void __cdecl BSClamp_float(float&, float, float);
extern double _gModifierZero;
} // namespace fnv_FindSegmentAtFraction
// @fnv 0x006e8680
// pdb: PathingSolution::GetSplineParametersFromPercentage | PathingSolution.obj | debug, object-file run extension, low
// pdb params: afPathPercent, afPathLength, aiOutNodeIndex
// pdb locals: bFoundSpline, ftotal, distTraveled, fsplineT, i, fsplineLength
float PathingSolution::FindSegmentAtFraction(float afPosition, float afScale, unsigned int* piNode)
{
    bool bFound;
    float fTotal;
    float fDistance;
    float fSequenceTimeRatio;
    fnv_FindSegmentAtFraction::BSClamp_float(afPosition, 0.0f, 1.0f);
    fDistance = afPosition * afScale;
    fTotal = 0.0f;
    bFound = false;
    *piNode = 0;
    fSequenceTimeRatio = 0.0f;
    for (unsigned int i = 0; i < GetObjectFlags() - 1; ++i)
    {
        float fSeg = ComputeSplineLength(i);
        if (fTotal + fSeg >= fDistance)
        {
            *piNode = i;
            fSequenceTimeRatio = fSeg != fnv_FindSegmentAtFraction::_gModifierZero ? (fDistance - fTotal) / fSeg : 0.0;
            bFound = true;
            break;
        }
        fTotal += fSeg;
    }
    if (!bFound)
    {
        *piNode = GetObjectFlags() - 2;
        fSequenceTimeRatio = 1.0f;
    }
    return *piNode + fSequenceTimeRatio;
}

struct BGSSaveFormBuffer;
#ifndef _WIN64   // a 32-bit layout (4-byte pointers): checked on 32-bit builds
#line 867
typedef char _sizecheck_BGSLoadGameBuffer[sizeof(BGSLoadGameBuffer) == 16 ? 1 : -1];
typedef char _sizecheck_BGSLoadFormBuffer[sizeof(BGSLoadFormBuffer) == 48 ? 1 : -1];
#endif
#line 869
typedef char _sizecheck_PathingAvoidNode[sizeof(PathingAvoidNode) == 36 ? 1 : -1];

struct VirtualPathingNode
{
    void VirtualPathingNode_LoadGame(BGSLoadFormBuffer*);
};
struct PathingNode
{
    void PathingNode_LoadGame(BGSLoadFormBuffer*);
};
struct BSSimpleArray_VirtualPathingNode_1024
{
    void SetSize(unsigned int, bool);
    VirtualPathingNode* BSSimpleArray_VirtualPathingNode_1024_GetAt(unsigned int);
};
struct SetSize_Class_006e9280
{
    void BSSimpleArray_PathingNode_1024_SetSize(unsigned int, bool);
    PathingNode* BSSimpleArray_PathingNode_1024_GetAt(unsigned int);
};
struct _Mem_20a4
{
    void SetSize(unsigned int, bool);
};
struct BSSimpleArray_NiAVObject_1024_GetAt_Class
{
    unsigned int& BSSimpleArray_NiAVObject_1024_GetAt(int);
};

// Loads pathing solution data from a BGSLoadFormBuffer: fixed fields, then virtual nodes, pathing nodes, avoid nodes, and door IDs when version >= 0x12.
// @fnv 0x006e8d50
// src: XBOX_RETAIL_PDB 0x006e8d50
// pdb: PathingSolution::LoadGame | PathingSolution.obj | retail, upstream name already matches, high
// pdb params: apLoadGameBuffer
// pdb locals: avoidNodeArrayDummy, isaveGameCount, i, virtualNode, pathingNode, avoidNode, idoorID
void PathingSolution::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    apLoadGameBuffer->BGSLoadGameBuffer::ReadTypedData((void*)&bIncompletePath, 1u);
    apLoadGameBuffer->BGSLoadGameBuffer::ReadTypedData((void*)&member1.firstValue, 4u);
    apLoadGameBuffer->BGSLoadGameBuffer::ReadTypedData((void*)&member1.secondValue, 4u);
    {
        unsigned int isaveGameCount = apLoadGameBuffer->BGSLoadGameBuffer::ReadElementCount();
        ((BSSimpleArray_VirtualPathingNode_1024*)&member1)->SetSize(isaveGameCount, true);
        for (unsigned int i = 0; i < isaveGameCount; i++)
        {
            VirtualPathingNode* virtualNode = ((BSSimpleArray_VirtualPathingNode_1024*)&member1)->BSSimpleArray_VirtualPathingNode_1024_GetAt(i);
            virtualNode->VirtualPathingNode_LoadGame(apLoadGameBuffer);
        }
    }
    {
        unsigned int isaveGameCount = apLoadGameBuffer->BGSLoadGameBuffer::ReadElementCount();
        ((SetSize_Class_006e9280*)&member2)->BSSimpleArray_PathingNode_1024_SetSize(isaveGameCount, true);
        for (unsigned int i = 0; i < isaveGameCount; i++)
        {
            PathingNode* pathingNode = ((SetSize_Class_006e9280*)&member2)->BSSimpleArray_PathingNode_1024_GetAt(i);
            pathingNode->PathingNode_LoadGame(apLoadGameBuffer);
        }
    }
    PathingAvoidNodeArray avoidNodeArray;
    {
        unsigned int isaveGameCount = apLoadGameBuffer->BGSLoadGameBuffer::ReadElementCount();
        avoidNodeArray.BSSimpleArray_PathingAvoidNode_1024_SetSize(isaveGameCount, true);
        for (unsigned int i = 0; i < isaveGameCount; i++)
        {
            PathingAvoidNode* avoidNode = avoidNodeArray.BSSimpleArray_PathingAvoidNode_1024_GetAt(i);
            avoidNode->LoadGame(apLoadGameBuffer);
        }
    }
    if (apLoadGameBuffer->GetVersion() >= 0x12)
    {
        unsigned int isaveGameCount = apLoadGameBuffer->BGSLoadGameBuffer::ReadElementCount();
        ((_Mem_20a4*)&member3)->SetSize(isaveGameCount, true);
        for (unsigned int i = 0; i < isaveGameCount; i++)
        {
            unsigned int* puiDoorID = &((BSSimpleArray_NiAVObject_1024_GetAt_Class*)&member3)->BSSimpleArray_NiAVObject_1024_GetAt(i);
            apLoadGameBuffer->ReadFormIdentifier(puiDoorID);
        }
    }
}

struct PathVec3
{
    float x;
    float y;
    float z;
};

struct PathVecHelper
{
    void Combine(PathVec3* a, PathVec3* b);
};

struct PathMagHelper
{
    float Measure();
};

void PathClampHelper(float* t, float lo, float hi);

class ApproxLength_Class
{
  public:
    void Eval(PathVec3* out, float t);
    float PathingSpline_ApproxLength(float afStartParam, float afEndParam, unsigned int aiSubdivisions);
};

// @fnv 0x006e9af0
// src: XBOX_DEBUG_PDB 0x006e9af0
// pdb: PathingSpline::ApproxLength | PathingSpline.obj | debug, call graph, high
// pdb params: afStartParam, afEndParam, aiSubdivisions
// pdb locals: lastPoint, ftotalDistance, i, t, newPoint, vec
float ApproxLength_Class::PathingSpline_ApproxLength(float afStartParam, float afEndParam, unsigned int aiSubdivisions)
{
    float sum_2;
    PathVec3 p9;
    unsigned int idx;
    PathVec3 p3;
    PathVec3 p5;
    float t;

    this->Eval(&p9, afStartParam);
    sum_2 = 0.0f;
    for (idx = 0; idx < aiSubdivisions; idx++)
    {
        t = (afEndParam - afStartParam) * (float)(idx + 1) / (float)aiSubdivisions + afStartParam;
        PathClampHelper(&t, 0.0f, 1.0f);
        this->Eval(&p5, t);
        ((PathVecHelper*)&p5)->Combine(&p3, &p9);
        sum_2 = sum_2 + ((PathMagHelper*)&p3)->Measure();
        p9 = p5;
    }
    return sum_2;
}

// pdb: class Key, size 0x8 (here 0x18), 2 members
struct Key
{
    float x, y, z, tx, ty, tz;
    Key& PathingSolution_CopyVectorPair(const Key&);
};
struct Node
{
    Key GetLocationAndTangent();
};
struct Location
{
    NiPoint3 GetLocation_005c3420();
};
struct Tail
{
    Location* GetPosition_00717e50();
};
struct SplinePath
{
    float unk00, unk04, unk08, unk0c, unk10;
    SplinePath();
    ~SplinePath();
    Key first, second;

    void PathingSpline_SetKeys(Key*, Key*);
    float PathingSpline_ApproxLength(float, float, unsigned int);
    bool FindPointOnSpline(float, float, bool, float*, NiPoint3*, float);
};
// Walks the spline nodes from the given position until the remaining distance is consumed, returning the interpolated point or the tail location.
// @fnv 0x006e8790
// pdb: PathingSolution::ComputeApproxLocationForDistance | PathingSolution.obj | debug, call graph, low
// pdb params: afCurrentParameter, afDistanceTraveled
// pdb locals: inodeIndex, fsplineDist, spline, key2, fDistanceLeft, fparam, key1, retPoint, fdummy
NiPoint3 PathingSolution::GetPointAtDistance(float position, float distance)
{
    if (!GetNodeCount())
        return _NiPoint3_ZERO;
    if (position >= GetNodeCount() - 1)
        return ((Tail*)PathingSolution_GetLastNode())->GetPosition_00717e50()->GetLocation_005c3420();
    float remaining7 = distance;
    int index = (int)position;
    float parameterTmp = position - index;
    Key next2 = ((Node*)PathingSolution_GetNode(index + 1))->GetLocationAndTangent();
    Key current = ((Node*)PathingSolution_GetNode(index))->GetLocationAndTangent();
    SplinePath spline3;
    ((SplinePath*)&spline3)->PathingSpline_SetKeys(&current, &next2);
    float lengthVal = ((SplinePath*)&spline3)->PathingSpline_ApproxLength(parameterTmp, 1.0f, 2);
    while (index < (int)(GetNodeCount() - 2) && lengthVal < remaining7)
    {
        remaining7 -= lengthVal;
        index = index + 1;
        current.PathingSolution_CopyVectorPair(next2);
        next2.PathingSolution_CopyVectorPair(((Node*)PathingSolution_GetNode(index + 1))->GetLocationAndTangent());
        ((SplinePath*)&spline3)->PathingSpline_SetKeys(&current, &next2);
        parameterTmp = 0.0f;
        lengthVal = ((SplinePath*)&spline3)->PathingSpline_ApproxLength(0.0f, 1.0f, 2);
    }
    if (lengthVal > remaining7)
    {
        float result6;
        NiPoint3 point2;
        if (!(int)((SplinePath*)&spline3)->FindPointOnSpline(parameterTmp, remaining7, true, &result6, &point2, 10.0f))
        {
            point2 = (const NiPoint3&)next2;
        }
        return (const NiPoint3&)point2;
    }
    else
    {
        return ((Tail*)PathingSolution_GetLastNode())->GetPosition_00717e50()->GetLocation_005c3420();
    }
}

struct SaveBuffer
{
    void SaveData(void*, unsigned int, int);
    void SaveVariableSizedValue(unsigned int);
    void SaveFormID(unsigned int, int);
};
struct SaveEntryA
{
    void VirtualPathingNode_Save(SaveBuffer*);
};
struct SaveEntryB
{
    void SaveState_006e2350(SaveBuffer*);
};
struct CountView
{
    unsigned int Count();
};
struct SaveArrayA
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    SaveEntryA* BSSimpleArray_VirtualPathingNode_1024_GetAt(unsigned int);
};
struct SaveArrayB
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    SaveEntryB* GetEntry(unsigned int);
};
struct SaveArrayD
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    unsigned int& GetEntry(unsigned int);
};
// Writes flags, unk18 and unk1c to the buffer, then serializes the counts and entries of first, second, a local PathingAvoidNodeArray and fourth.
// @fnv 0x006e8b10
// pdb: PathingSolution::SaveGame | PathingSolution.obj | debug, object-file run extension, low
// pdb params: apSaveGameBuffer
// pdb locals: avoidNodeArrayDummy, isaveGameCount, i, virtualNode, pathingNode, avoidNode, idoorID
void PathingSolutionOperations::SaveGame(SaveBuffer* buffer)
{
    buffer->SaveData(&bIncompletePath, 1, 0);
    buffer->SaveData(&member1.firstValue, 4, 0);
    buffer->SaveData(&member1.secondValue, 4, 0);
    unsigned int countA9 = &member1 ? ((CountView*)&member1)->Count() : 0;
    buffer->SaveVariableSizedValue(countA9);
    for (unsigned int indexA = 0; indexA < countA9; ++indexA)
    {
        SaveEntryA* entryA8 = ((SaveArrayA*)&member1)->BSSimpleArray_VirtualPathingNode_1024_GetAt(indexA);
        entryA8->VirtualPathingNode_Save(buffer);
    }
    {
        unsigned int countB8 = &member2 ? ((CountView*)&member2)->Count() : 0;
        buffer->SaveVariableSizedValue(countB8);
        for (unsigned int indexB6 = 0; indexB6 < countB8; ++indexB6)
        {
            SaveEntryB* entryB9 = ((SaveArrayB*)&member2)->GetEntry(indexB6);
            entryB9->SaveState_006e2350(buffer);
        }
    }
    PathingAvoidNodeArray avoided5;
    {
        unsigned int countCA = &avoided5 ? ((CountView*)&avoided5)->Count() : 0;
        buffer->SaveVariableSizedValue(countCA);
        for (unsigned int indexC5 = 0; indexC5 < countCA; ++indexC5)
        {
            PathingAvoidNode* entryC2 = avoided5.BSSimpleArray_PathingAvoidNode_1024_GetAt(indexC5);
            entryC2->SaveGame((BGSSaveFormBuffer*)buffer);
        }
    }
    {
        unsigned int countD8 = &member3 ? ((CountView*)&member3)->Count() : 0;
        buffer->SaveVariableSizedValue(countD8);
        for (unsigned int indexD = 0; indexD < countD8; ++indexD)
        {
            unsigned int& entryD3 = ((SaveArrayD*)&member3)->GetEntry(indexD);
            buffer->SaveFormID(entryD3, 0);
        }
    }
}

void __cdecl BSClamp_float(float& arfValue, float afMin, float afMax);

struct BSMultiBound_point
{
    float BSMultiBound_QShape() const;
};

struct FindPointOnSpline_Class
{
    char pad[0x14];
    NiPoint3 kStart;
    char padCur[0x2c - 0x20];
    NiPoint3 kEnd;
    NiPoint3 PathingSpline_Interpolate_1(float afT);
    bool FindPointAtDistance(float afT, float afDistance, bool abForward, float* apfOutT, NiPoint3* apkOutPoint,
                             float afTolerance);
};

// Binary-searches the segment parameter so the point is within tolerance of afDistance from the point at afT, writing the found t and point to the outputs.
// @fnv 0x006e9830
// src: XBOX_DEBUG_PDB 0x006e9830
// pdb: PathingSpline::FindPointOnSpline | PathingSpline.obj | debug, call graph, medium
// pdb params: afStartParameter, afDistance, abForward, apfReturnParameter, apReturnPoint, afEpsilon
// pdb locals: fgoalDistMinusEpsSqr, fcurrentMinParam, fcurrentMaxParam, bfoundParam, currentLocation, fcurrentParam, startLocation, fgoalDistPlusEpsSqr, fdistSqr
bool FindPointOnSpline_Class::FindPointAtDistance(float afT, float afDistance, bool abForward, float* apfOutT,
                                             NiPoint3* apkOutPoint, float afTolerance)
{
    if (afDistance <= afTolerance)
    {
        *apkOutPoint = PathingSpline_Interpolate_1(afT);
        *apfOutT = afT;
        return true;
    }

    float kFMaxSqr = (afDistance + afTolerance) * (afDistance + afTolerance);
    float fNewMinSqr = (afDistance - afTolerance) * (afDistance - afTolerance);
    BSClamp_float(afT, 0.0f, 1.0f);

    float fMin;
    float fHigh2;
    float fCurrentAmountNext;
    if (abForward)
    {
        fMin = afT;
        fCurrentAmountNext = fHigh2 = 1.0f;
    }
    else
    {
        fMin = 0.0f;
        fHigh2 = afT;
        fCurrentAmountNext = fMin;
    }

    NiPoint3 _kOrigin = PathingSpline_Interpolate_1(afT);
    NiPoint3 kPoint = abForward ? kEnd : kStart;
    bool bFound = false;
    while (!bFound)
    {
        kPoint = PathingSpline_Interpolate_1(fCurrentAmountNext);
        float _fLength = ((const BSMultiBound_point*)&(_kOrigin - kPoint))->BSMultiBound_QShape();
        if ((_fLength < fNewMinSqr && abForward) || (_fLength > kFMaxSqr && !abForward))
        {
            if (fCurrentAmountNext >= 0.99f)
            {
                bFound = false;
                break;
            }
            else
                fMin = fCurrentAmountNext;
        }
        else if ((_fLength > kFMaxSqr && abForward) || (_fLength < fNewMinSqr && !abForward))
        {
            if (fCurrentAmountNext <= 0.01f)
            {
                bFound = false;
                break;
            }
            else
                fHigh2 = fCurrentAmountNext;
        }
        else
        {
            bFound = true;
            break;
        }
        fCurrentAmountNext = (fMin + fHigh2) * 0.5;
    }

    if (!bFound)
    {
        if (abForward)
        {
            *apfOutT = 1.0f;
            *apkOutPoint = kEnd;
        }
        else
        {
            *apfOutT = 0.0f;
            *apkOutPoint = kStart;
        }
        return false;
    }
    else
    {
        *apfOutT = fCurrentAmountNext;
        *apkOutPoint = kPoint;
        return true;
    }
}
