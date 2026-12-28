// fallout_shared/region system/tesregionpointlist.cpp: RegionPointList, TESObjectCELL, PointList (14 functions)

#include "../../../include/BSThread.h"
#include "../../../include/NiPoint2.h"


#include "../../../include/BSSimpleList.h"

#include "../../../include/TESFile.h"
#include "../../../include/TESObjectCELL.h"
#include "../../../include/TESRegionList.h"
#include "tesregionpointlist_cell.h"

class RegionPoint
{
  public:
    NiPoint2 Point;
    RegionPoint(const NiPoint2& apPoint);
    float GetX();
    float GetY();
};

struct TESRegionPointList__ScaleResult
{
};

int Warning(const char* apFormat, ...);

template <int Value> struct EndianSizeTag
{
};
void BSEndian(float* apData, EndianSizeTag<4> aeType);

enum
{
    CHUNK_ID_RPLD_ID = 1145851986,
};

const char kInvalidRegionPointListLabel[] = "Invalid Region Point List data in file \"%s\".";

// Adjacent chunk-size/point-count pair. The two values share one 8-byte
// stack slot with the count first, which plain sequential locals do not
// reproduce under the recorded flags, so they are kept in one aggregate.
struct TESRegionPointListLoadCounts
{
    unsigned int uiPointCount;
    unsigned int uiChunkSize;
};

class RegionPointList : public BSSimpleList<RegionPoint*>
{
  public:
    TESRegionPointList__ScaleResult* m_pScaleResult;  // +0x8
    bool m_bOwnsPointMemory;                          // +0xC
    unsigned char layoutPaddingD[3];
    NiPoint2 m_kMinimums;                  // +0x10
    NiPoint2 Maximums;                     // +0x18
    unsigned int m_uiDistanceInsideAtMax;  // +0x20
    unsigned int iCount;                   // +0x24
    ~RegionPointList();
    void Clear();
    bool TESRegionPointList_LoadPoints(TESFile* apFile);
};

// @fnv 0x004f7740
// pdb: TESRegionPointList::~TESRegionPointList | TESRegionPointList.obj | debug, object-file run extension, low
RegionPointList::~RegionPointList()
{
    Clear();
    if (m_pScaleResult)
        delete m_pScaleResult;
}

// Reads an RPLD chunk of NiPoint2 pairs, endian-swaps them, wraps each in a point object, updates bounds and adds it to the list.
// @fnv 0x004f79f0
// src: XBOX_RETAIL_PDB 0x004f79f0
// pdb: TESRegionPointList::LoadPoints | TESRegionPointList.obj | retail, string-set bridge, high
// pdb params: apFile
// pdb locals: iPtCount, iSize, pPtArray, i, pPt
bool RegionPointList::TESRegionPointList_LoadPoints(TESFile* apFile)
{
    if (!apFile || apFile->GetChunkID() != CHUNK_ID_RPLD_ID)
        return false;
    TESRegionPointListLoadCounts counts;
    counts.uiChunkSize = apFile->GetChunkSize();
    counts.uiPointCount = counts.uiChunkSize >> 3;
    if (counts.uiChunkSize % 8 != 0)
    {
        Warning(kInvalidRegionPointListLabel, apFile->GetFilename());
        return false;
    }
    if (counts.uiChunkSize != 0 && counts.uiPointCount != 0)
    {
        NiPoint2* pElementBuffer = new NiPoint2[counts.uiPointCount];
        apFile->GetChunkData(pElementBuffer, counts.uiChunkSize);
        iCount = 0;
        for (unsigned int i = 0; i < counts.uiPointCount; i++)
        {
            if (apFile->IsEndianConversionRequired())
            {
                BSEndian(&pElementBuffer[i].x, EndianSizeTag<4>());
                BSEndian(&pElementBuffer[i].y, EndianSizeTag<4>());
            }
            RegionPoint* pPoint = new RegionPoint(pElementBuffer[i]);
            if (m_kMinimums.x > pPoint->GetX())
                m_kMinimums.x = pPoint->GetX();
            if (m_kMinimums.y > pPoint->GetY())
                m_kMinimums.y = pPoint->GetY();
            if (Maximums.x < pPoint->GetX())
                Maximums.x = pPoint->GetX();
            if (Maximums.y < pPoint->GetY())
                Maximums.y = pPoint->GetY();
            AddHead(pPoint);
            iCount++;
        }
        delete[] pElementBuffer;
        return true;
    }
    return false;
}

// Deletes the given region point list object.
// @fnv 0x004f0a10
// pdb: TESRegionPointList::~TESRegionPointList | TESRegionPointList.obj | retail, call graph, low
// pdb note: debug build links it to TESRegionPointList::`scalar deleting destructor'
void TESRegionPointList_Delete(RegionPointList* pointList)
{
    delete pointList;
}

// @fnv 0x00547110
// src: XBOX_RETAIL_PDB 0x00547110
// pdb: TESObjectCELL::GetRegionList | TESObjectCELL.obj | retail, upstream name already matches, high
// pdb params: abCreateIfNotFound
// pdb locals: plist
TESRegionList* TESObjectCELL::GetRegionList(bool abCreateIfNotFound)
{
    TESRegionList* result = 0;
    if (IsCellInterior())
        return 0;
    result = reinterpret_cast<TESRegionPointList_CellExtraList*>(formData + 4)->ExtraDataList_GetRegionList();
    if (!result && abCreateIfNotFound)
    {
        result = new TESRegionList(0);
        reinterpret_cast<TESRegionPointList_CellExtraList*>(formData + 4)->SetRegionList(result);
    }
    return result;
}

struct Clear_Class : public RegionPointList
{
    void TESRegionPointList_Clear();
};

RegionPoint*& __fastcall GetItem_ref_006815c0(void* pThis);
void __fastcall RemoveHead_0063f7b0(void* pThis);
extern float const g_fMaxFallDistance80F_01015f5c;

// @fnv 0x004f7dd0
// src: XBOX_RETAIL_PDB 0x004f7dd0
// pdb: TESRegionPointList::Clear | TESRegionPointList.obj | retail, upstream name already matches, high
// pdb locals: pdelete
void Clear_Class::TESRegionPointList_Clear()
{
    RegionPoint* pdelete = 0;
    while (reinterpret_cast<BSThread*>(this)->GetThreadID() > 0)
    {
        pdelete = GetItem_ref_006815c0(this);
        RemoveHead_0063f7b0(this);
        iCount = iCount - 1;
        if (pdelete != 0 && m_bOwnsPointMemory)
        {
            delete pdelete;
        }
    }
    iCount = 0;
    m_kMinimums.y = 3.4028234663852886e+38f;
    m_kMinimums.x = 3.4028234663852886e+38f;
    Maximums.y = g_fMaxFallDistance80F_01015f5c;
    Maximums.x = g_fMaxFallDistance80F_01015f5c;
}

namespace fnv_Validate {
struct Validate_Class : public RegionPointList
{
    bool TESRegionPointList_Validate(bool);
};

struct TESRegionPointList_View
{
    bool TESRegionPointList_SelfIntersects(bool);
};
// Returns false if abMinPointsTest is set and GetThreadID() is below 3, or if SelfIntersects(true) returns true; otherwise returns true.
// @fnv 0x004f81e0
// src: XBOX_RETAIL_PDB 0x004f81e0
// pdb: TESRegionPointList::Validate | TESRegionPointList.obj | retail, upstream name already matches, high
// pdb params: abMinPointsTest
bool Validate_Class::TESRegionPointList_Validate(bool abMinPointsTest)
{
    if ((abMinPointsTest && ((BSThread*)this)->GetThreadID() < 3) || ((TESRegionPointList_View*)this)->TESRegionPointList_SelfIntersects(true))
        return false;
    return true;
}
}  // namespace fnv_Validate

RegionPoint*& __fastcall GetItem_ref_006815c0(void* pThis);
void __fastcall RemoveHead_0063f7b0(void* pThis);

class TESRegionPointDist : public RegionPoint
{
  public:
    float GetDistanceToOtherPoint(RegionPoint* apOther);
};

struct Add_Class : public RegionPointList
{
    bool CheckSomething(bool abClosePolygon);
    bool TESRegionPointList_Add(RegionPoint* apPoint, float afMaxDelta);
};

// Adds apPoint to the list if it is at least afMinDistance from the region point, updates bounds and count, and returns whether it was added.
// @fnv 0x004f7ca0
// src: XBOX_RETAIL_PDB 0x004f7ca0
// pdb: TESRegionPointList::Add | TESRegionPointList.obj | retail, object-file gap fill, high
// pdb params: apPoint, afMaxDelta
bool Add_Class::TESRegionPointList_Add(RegionPoint* apPoint, float afMaxDelta)
{
    if (!apPoint)
    {
        return false;
    }
    if (GetItem_ref_006815c0(this))
    {
        if (((TESRegionPointDist*)GetItem_ref_006815c0(this))->GetDistanceToOtherPoint(apPoint) <
            afMaxDelta * afMaxDelta)
        {
            return false;
        }
    }
    AddHead(apPoint);
    if (CheckSomething(false))
    {
        RemoveHead_0063f7b0(this);
        return false;
    }
    iCount++;
    if (apPoint->GetX() < m_kMinimums.x)
    {
        m_kMinimums.x = apPoint->GetX();
    }
    if (apPoint->GetY() < m_kMinimums.y)
    {
        m_kMinimums.y = apPoint->GetY();
    }
    if (apPoint->GetX() > Maximums.x)
    {
        Maximums.x = apPoint->GetX();
    }
    if (apPoint->GetY() > Maximums.y)
    {
        Maximums.y = apPoint->GetY();
    }
    return true;
}

extern double const kDouble_3p40282e38;
extern float const g_fPrjMaxDistance_01016970;

struct GetMinX_Class : public RegionPointList
{
    float TESRegionPointList_GetMinX();
};

RegionPoint*& __fastcall GetItem_ref_006815c0(void* pThis);
float __fastcall GetX_006a7f50(RegionPoint* pPoint);
void* __fastcall BSstrcat_00726070(void* pNode);

// @fnv 0x004f7e80
// src: XBOX_DEBUG_PDB 0x004f7e80
// pdb: TESRegionPointList::GetMinX | TESRegionPointList.obj | debug, upstream name already matches, high
// pdb locals: fCurMinX, pcurrent
float GetMinX_Class::TESRegionPointList_GetMinX()
{
    float fMinValue = g_fPrjMaxDistance_01016970;
    void* node2 = this;
    if (kDouble_3p40282e38 > m_kMinimums.x)
    {
        return m_kMinimums.x;
    }
    while (node2 != 0 && GetItem_ref_006815c0(node2) != 0)
    {
        if (fMinValue > GetX_006a7f50(GetItem_ref_006815c0(node2)))
        {
            fMinValue = GetX_006a7f50(GetItem_ref_006815c0(node2));
        }
        node2 = BSstrcat_00726070(node2);
    }
    return fMinValue;
}

namespace fnv_GetMinY {
extern float g_fPrjMaxDistance_01016970;
extern const double kDouble_3p40282e38;

struct RegionPointNode : BSSimpleList<RegionPoint*>
{
    RegionPointNode* BSstrcat_00726070();
};

struct GetMinY_Class : RegionPointList
{
    float TESRegionPointList_GetMinY();
};

// @fnv 0x004f7fa0
// src: XBOX_DEBUG_PDB 0x004f7fa0
// pdb: TESRegionPointList::GetMinY | TESRegionPointList.obj | debug, call graph, high
// pdb locals: fCurMinY, pcurrent
float GetMinY_Class::TESRegionPointList_GetMinY()
{
    float minimumY = g_fPrjMaxDistance_01016970;
    RegionPointNode* current = (RegionPointNode*)this;

    if (m_kMinimums.y < kDouble_3p40282e38)
    {
        return m_kMinimums.y;
    }

    while (current && GetItem_ref_006815c0(current))
    {
        if (GetItem_ref_006815c0(current)->GetY() < minimumY)
        {
            minimumY = GetItem_ref_006815c0(current)->GetY();
        }
        current = current->BSstrcat_00726070();
    }
    return minimumY;
}
}  // namespace fnv_GetMinY

extern const double kDouble_m3p40282e38_010241b0;
BSSimpleList<RegionPoint*>* __fastcall BSstrcat_00726070(BSSimpleList<RegionPoint*>*);
struct GetMaxY_Class : RegionPointList
{
    float GetMaxY();
};
// Returns Maximums.y if it exceeds kDouble_m3p40282e38_010241b0, otherwise scans the list for the largest GetY() value, defaulting to g_fMaxFallDistance80F_01015f5c.
// @fnv 0x004f8030
// src: XBOX_DEBUG_PDB 0x004f8030
// pdb: TESRegionPointList::GetMaxY | TESRegionPointList.obj | debug, upstream name already matches, high, not renamed: the link is the existing name itself, so its spelling stays
// pdb locals: pcurrent, fCurMaxY
float GetMaxY_Class::GetMaxY()
{
    float fMaximum = g_fMaxFallDistance80F_01015f5c;
    BSSimpleList<RegionPoint*>* pkPoint = this;
    if (Maximums.y > kDouble_m3p40282e38_010241b0)
        return Maximums.y;
    while (pkPoint && GetItem_ref_006815c0(pkPoint))
    {
        if (fMaximum < GetItem_ref_006815c0(pkPoint)->GetY())
            fMaximum = GetItem_ref_006815c0(pkPoint)->GetY();
        pkPoint = BSstrcat_00726070(pkPoint);
    }
    return fMaximum;
}

struct TESRegionPointList_ref : RegionPointList
{
    TESRegionPointList_ref(bool owns);
    bool TESRegionPointList_Add(RegionPoint* point, float afMaxDelta);
    TESRegionPointList_ref* BSstrcat_00726070();
};
struct TESRegionPoint_ref : RegionPoint
{
    RegionPoint* TESRegionPoint_Copy(int apCopyInto);
};
struct CloneRegionPointList_Class : RegionPointList
{
    RegionPointList* CloneRegionPointList(RegionPointList* out);
};
// Builds a TESRegionPointList_ref from the points of the current list, cloning each point when the result owns its points, and returns it.
// @fnv 0x004f80c0
// pdb: TESRegionPointList::Copy | TESRegionPointList.obj | debug, object-file run extension, low
// pdb params: apCopyInto
// pdb locals: pcopy, ppointCopy, pcurrent
RegionPointList* CloneRegionPointList_Class::CloneRegionPointList(RegionPointList* apOutList)
{
    CloneRegionPointList_Class* current = this;
    RegionPointList* result = apOutList ? apOutList : new TESRegionPointList_ref(m_bOwnsPointMemory);
    RegionPoint* clonedPoint = 0;
    while (current != 0)
    {
        if (result->m_bOwnsPointMemory)
        {
            clonedPoint = reinterpret_cast<TESRegionPoint_ref*>(GetItem_ref_006815c0(current))->TESRegionPoint_Copy(0);
            if (!reinterpret_cast<TESRegionPointList_ref*>(result)->TESRegionPointList_Add(clonedPoint, 0.0f))
            {
                delete clonedPoint;
            }
        }
        else
        {
            reinterpret_cast<TESRegionPointList_ref*>(result)->TESRegionPointList_Add(GetItem_ref_006815c0(current), 0.0f);
        }
        current =
            reinterpret_cast<CloneRegionPointList_Class*>(reinterpret_cast<TESRegionPointList_ref*>(current)->BSstrcat_00726070());
    }
    return result;
}

struct PointNode
{
    PointNode* BSstrcat_00726070();
    RegionPoint** GetItem_Class_006815c0();
};
bool TESRegionPoint_LineSegmentsIntersect(RegionPoint*, RegionPoint*, RegionPoint*, RegionPoint*);
struct PointList : PointNode
{
    unsigned int GetThreadID_0059bb30();
    bool TESRegionPointList_SelfIntersects(bool);
};
// Walks the point list and returns true if any four consecutive points pass the LineSegmentsIntersect test, wrapping to the head when closed.
// @fnv 0x004f8220
// src: XBOX_RETAIL_PDB 0x004f8220
// pdb: TESRegionPointList::SelfIntersects | TESRegionPointList.obj | retail, upstream name already matches, high
// pdb params: abClosePolygon
// pdb locals: pnext, pcurrentOther, pcurrent, pnextOther, bquitOther
bool PointList::TESRegionPointList_SelfIntersects(bool abClosePolygon)
{
    bool p = false;
    if (GetThreadID_0059bb30() < 4)
        return false;
    PointNode* c = this;
    PointNode* j = c->BSstrcat_00726070();
    PointNode* e = j->BSstrcat_00726070();
    PointNode* l = e->BSstrcat_00726070();
    while (j->BSstrcat_00726070())
    {
        e = j->BSstrcat_00726070();
        if (e)
            l = e->BSstrcat_00726070();
        else
            l = 0;
        p = false;
        do
        {
            if (!l)
            {
                if (abClosePolygon && c != this)
                {
                    l = this;
                    p = true;
                }
                else
                    p = true;
            }
            if (c && j && e && l &&
                TESRegionPoint_LineSegmentsIntersect(*c->GetItem_Class_006815c0(), *j->GetItem_Class_006815c0(), *e->GetItem_Class_006815c0(), *l->GetItem_Class_006815c0()))
                return true;
            e = l;
            if (l)
                l = l->BSstrcat_00726070();
        } while (!p);
        c = j;
        j = j->BSstrcat_00726070();
    }
    return false;
}

#include <string.h>
void AddChunk_00485910(unsigned int chunk, unsigned int value);
void AddChunkArray(unsigned int aeChunkID, void* apData, unsigned int aiCount);
struct RegionPointAccess : RegionPoint
{
    NiPoint2& GetItem_Class_006815c0();
};
struct RegionNode : PointNode
{
    bool IsEmpty_Class_008256d0();
    RegionNode* BSstrcat_00726070();
};
struct Save_Class : RegionPointList
{
    void TESRegionPointList_Save();
};
// Calls AddChunk with the distance value, then conditionally calls AddChunkArray with the collected points.
// @fnv 0x004f77c0
// src: XBOX_RETAIL_PDB 0x004f77c0
// pdb: TESRegionPointList::Save | TESRegionPointList.obj | retail, upstream name already matches, high
// pdb locals: pList, iCount, pPoints, iCurrSize, iResizes, pTemp
void Save_Class::TESRegionPointList_Save()
{
    AddChunk_00485910(0x494c5052, m_uiDistanceInsideAtMax);
    RegionNode* node = reinterpret_cast<RegionNode*>(this);
    if (!node->IsEmpty_Class_008256d0())
    {
        unsigned int points = 0;
        unsigned int count = 0;
        unsigned int capacity = 1024;
        NiPoint2* blocks = new NiPoint2[capacity * sizeof(NiPoint2)];
        while (node && !node->IsEmpty_Class_008256d0())
        {
            blocks[points] = static_cast<RegionPointAccess*>(*node->GetItem_Class_006815c0())->GetItem_Class_006815c0();
            ++points;
            if (points >= capacity)
            {
                ++count;
                capacity = (count + 1) * 1024;
                NiPoint2* oldPoints = blocks;
                blocks = new NiPoint2[capacity * sizeof(NiPoint2)];
                memcpy(blocks, oldPoints, points * sizeof(NiPoint2));
                delete[] oldPoints;
            }
            node = node->BSstrcat_00726070();
        }
        if (points)
            AddChunkArray(0x444c5052, blocks, points * 2);
        delete[] blocks;
    }
}

typedef BSSimpleList<RegionPoint*> RegionPointNode;

RegionPoint*& __fastcall GetItem_ref_006815c0(void* pThis);
float __fastcall GetX_006a7f50(void* pThis);
extern double const kDouble_m3p40282e38_010241b0;

struct TESRegionPointList : public RegionPointList
{
    float TESRegionPointList_GetMaxX();
};

// @fnv 0x004f7f10
// src: XBOX_DEBUG_PDB 0x004f7f10
// pdb: TESRegionPointList::GetMaxX | TESRegionPointList.obj | debug, upstream name already matches, high
// pdb locals: pcurrent, fCurMaxX
float TESRegionPointList::TESRegionPointList_GetMaxX()
{
    float best3 = g_fMaxFallDistance80F_01015f5c;
    RegionPointNode* pNode = (RegionPointNode*)this;
    if ((double)this->Maximums.x > kDouble_m3p40282e38_010241b0)
    {
        return this->Maximums.x;
    }
    while (pNode != 0 && GetItem_ref_006815c0(pNode) != 0)
    {
        if (best3 < GetX_006a7f50(GetItem_ref_006815c0(pNode)))
        {
            best3 = GetX_006a7f50(GetItem_ref_006815c0(pNode));
        }
        pNode = BSstrcat_00726070(pNode);
    }
    return best3;
}
