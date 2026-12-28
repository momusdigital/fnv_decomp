// fallout_shared/testerrainlodmanager.cpp: free functions (11 functions)

#include "../../include/MEM_CONTEXT.h"
#include "layout_support.h"
#include "../../include/AutoMemContext.h"
#include "../../include/AutoMemHelper.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiAdditionalGeometryData.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiAVObject.h"
#include "../../include/NiBound.h"
#include "../../include/NiRenderer.h"
#include "../../include/Setting.h"
#include "../../include/NiNode.h"
#include "../../include/NiPlane.h"
#include "../../include/BSFogProperty.h"
#include "../../include/NiFrustum.h"

extern "C" void* __cdecl memcpy(void*, const void*, size_t);
#pragma intrinsic(memcpy)

extern NiFixedString* g_pGrassNodeName;

// @fnv 0x0057d090
// src: COMMUNITY 0x0057d090
NiFixedString* FixedStrings_GetGrass()
{
    return g_pGrassNodeName;
}

extern float g_fWindMagnitudeMin;
extern float g_fWindMagnitudeMax;

// @fnv 0x0057ce70
void __cdecl SetWindMagnitudeRange(float afWindMagMin, float afWindMagMax)
{
    g_fWindMagnitudeMin = afWindMagMin;
    g_fWindMagnitudeMax = afWindMagMax;
}

float tanf_0057dd90(float value);

// @fnv 0x0057dd70
// src: XBOX_DEBUG_PDB 0x0057dd70
// pdb: tan | TESTerrainLODManager.obj | debug, call graph (shared callers), high
// pdb params: _X
float tan_0057dd70(float _X)
{
    return tanf_0057dd90(_X);
}

extern "C" double __cdecl ApplyCrtDoubleMathFunction(double);

// @fnv 0x0057dd90
// src: XBOX_DEBUG_PDB 0x0057dd90
// pdb: tanf | TESTerrainLODManager.obj | debug, object-file gap fill, medium
// pdb params: _X
float tanf_0057dd90(float value)
{
    return static_cast<float>(ApplyCrtDoubleMathFunction(value));
}

extern void* g_pkTerrainLODGridPoints;
extern void* g_piTerrainLODGridValues;
extern int g_iTerrainLODManagerCount;

struct TESTerrainLODManager_View
{
    ~TESTerrainLODManager_View();
};

// Decrements g_iTerrainLODManagerCount; when it reaches zero, deletes g_pkTerrainLODGridPoints and g_piTerrainLODGridValues and clears both pointers.
// @fnv 0x0057ce90
// src: XBOX_DEBUG_PDB 0x0057ce90
// pdb: TESTerrainLODManager::~TESTerrainLODManager | TESTerrainLODManager.obj | debug, call graph, high
TESTerrainLODManager_View::~TESTerrainLODManager_View()
{
    if (--g_iTerrainLODManagerCount == 0)
    {
        if (g_pkTerrainLODGridPoints)
        {
            void* p = g_pkTerrainLODGridPoints;
            operator delete(p);
            g_pkTerrainLODGridPoints = 0;
        }
        if (g_piTerrainLODGridValues)
        {
            void* q = g_piTerrainLODGridValues;
            operator delete(q);
            g_piTerrainLODGridValues = 0;
        }
    }
}

float __cdecl FloatFloor(float);
// Truncates p[0] and p[1] to ints via FloatFloor and packs x into the high 16 bits and y into the low 16 bits.
// @fnv 0x0057ddb0
// src: XBOX_DEBUG_PDB 0x0057ddb0
// pdb: TallGrassShaderProperty::Hash_2DPosition | TESTerrainLODManager.obj | debug, call graph, high
// pdb params: arPos
// pdb locals: x, y
int __cdecl TallGrassShaderProperty_Hash_2DPosition(float* arPos)
{
    int x;
    int y;
    x = (int)FloatFloor(arPos[0]);
    y = (int)FloatFloor(arPos[1]);
    return (x << 16) | (y & 0xffff);
}

// pdb: class TallGrassShaderProperty, size 0x98 (here 0x1), bases: BSShaderLightingProperty, 6 members
struct TallGrassShaderProperty
{
    static int __cdecl GetCacheIdentifier();
};
void __cdecl SetWindMagnitudeRange(float, float);
extern void* g_pkTerrainLODGridPoints;
extern void* g_piTerrainLODGridValues;
extern int g_iTerrainLODManagerCount;
extern Setting fGrassWindMagnitudeMin;
extern Setting fGrassWindMagnitudeMax;
extern Setting iMinGrassSize;

struct TESTerrainLODManager
{
    char _pad_0[1];
    TESTerrainLODManager();
};

// @fnv 0x0057cd10
// src: XBOX_DEBUG_PDB 0x0057cd10
// pdb: TESTerrainLODManager::TESTerrainLODManager | TESTerrainLODManager.obj | debug, call graph, medium
// pdb locals: isizecap
TESTerrainLODManager::TESTerrainLODManager()
{
    if (!g_iTerrainLODManagerCount)
    {
        int isizecap = (TallGrassShaderProperty::GetCacheIdentifier() << 8) / *iMinGrassSize.Int();
        if (!g_pkTerrainLODGridPoints)
            g_pkTerrainLODGridPoints = new NiPoint3[isizecap * isizecap];
        if (!g_piTerrainLODGridValues)
            g_piTerrainLODGridValues = new int[isizecap * isizecap];
    }
    g_iTerrainLODManagerCount++;
    SetWindMagnitudeRange(*fGrassWindMagnitudeMin.Float(), *fGrassWindMagnitudeMax.Float());
}

namespace fnv_UpdateTerrainLODMaxRange {
extern double kDouble_0p5_01011588;
extern Setting g_kGrassStartFadeDistanceSetting;
extern Setting fGrassMinStartFadeDistance;
extern Setting fGrassFadeRange;
extern Setting uGridsToLoad;
extern float g_fTerrainLODMaxRange;
extern NiNode* g_pGrassNode;
extern bool g_bTerrainLODMaxRangeUpdated;

// Computes a clamped max range from settings and stores it, then creates a named NiNode, attaches it at index 6, and sets a flag.
// @fnv 0x0057cf00
// pdb: TESTerrainLODManager::InitGrass | TESTerrainLODManager.obj | debug, object-file run extension, low
// pdb locals: fmaxrange, pbasenode, tempMemContext
void UpdateTerrainLODMaxRange()
{
    AutoMemHelper tempMemContext(
        0x1c, true, "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESTerrainLODManager.cpp", 0x90);
    float fmaxrange = 0.0f;
    if (*g_kGrassStartFadeDistanceSetting.Float() >= *fGrassMinStartFadeDistance.Float() + 0.5f)
        fmaxrange = *g_kGrassStartFadeDistanceSetting.Float() + *fGrassFadeRange.Float();
    if (fmaxrange > (float)(unsigned int)(*uGridsToLoad.Int() << 12))
        fmaxrange = (float)(unsigned int)(*uGridsToLoad.Int() << 12);
    g_fTerrainLODMaxRange = fmaxrange;
    ShadowSceneNode* pbasenode = NiAdditionalGeometryData::GetShadowSceneNodeForIndex(0);
    g_pGrassNode = new NiNode(0);
    g_pGrassNode->SetName(*FixedStrings_GetGrass());
    pbasenode->ReplaceNthObject(6, g_pGrassNode);
    g_pGrassNode->UpdateSceneObject();
    g_bTerrainLODMaxRangeUpdated = true;
}
}  // namespace fnv_UpdateTerrainLODMaxRange

namespace TerrainLOD {
extern const char str_DFallout3PlatformsCommonCodeFallout[];
struct TwoComponentVector
{
    float x, y;
    TwoComponentVector(float, float);
};
struct UpdateData
{
    float time;
    unsigned int flags, unk08;
    UpdateData(float, bool, bool);
};
struct FixedName;
FixedName* FixedStrings_GetGrass();
struct TerrainNode
{
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual TerrainNode* Find(FixedName*);
    virtual void slota0();
    virtual void slota4();
    virtual void slota8();
    virtual void slotac();
    virtual void slotb0();
    virtual void slotb4();
    virtual void slotb8();
    virtual void slotbc();
    virtual void slotc0();
    virtual void slotc4();
    virtual void slotc8();
    virtual void slotcc();
    virtual void slotd0();
    virtual void slotd4();
    virtual void slotd8();
    virtual void Attach(TerrainNode*, bool);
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
    TerrainNode(unsigned short);
    static void* operator new(unsigned int);
    static void operator delete(void*, unsigned int);
    void AssignFixedString(FixedName*);
    void QueueObjectUpdate(TerrainNode*, int);
    void NiAVObject_Update(UpdateData*);
    void UpdateProperties();
};
struct Cell
{
    float TESObjectCELL_GetDistanceFromPoint(NiPoint3*);
    int GetDataY();
    int GetDataX();
};
struct World
{
    void* GetPrevPath_005f36f0();
    Cell* GetGridCellCell(int, int);
};
extern World* g_TES_011dea10;
extern Setting bDrawShaderGrass, bGrassPointLighting, g_kGrassStartFadeDistanceSetting, fGrassFadeRange_011ca498, fGrassMinStartFadeDistance_011ca4ac;
extern bool g_bGrassEnabled, g_bTerrainLODMaxRangeUpdated, g_bGrassPointLightingEnabled;
extern TerrainNode* g_pGrassNode;
TerrainNode* GetShadowSceneNodeForIndex_00450b80(int);
void RemoveAllGrass();
void UpdateTerrainLODMaxRange();
void TallGrassShaderProperty_SetFadeParameters(float, float, float, float);
void TESTerrainLODManager_UpdateGrassForCell(Cell*, TerrainNode*, NiPoint3, NiPoint3, float, float, float);
void TallGrassShaderProperty_RemoveFromCell(int, int);
// @fnv 0x0057d0a0
// src: XBOX_RETAIL_PDB 0x0057d0a0
// pdb: TESTerrainLODManager::UpdateGrass | TESTerrainLODManager.obj | retail, upstream name already matches, high
// pdb params: apCameraPosition, apCameraDirection, afUpdateAngle
// pdb locals: fmaxrange, ffaderange, tempMemContext, pgrassobj, pbasenode, pcell, icellx, icelly, pcameraCellPos, icitx, icity, bremove, UpdateData
void TESTerrainLODManager_UpdateGrass(NiPoint3 position, NiPoint3 direction, float scale)
{
    AutoMemContext contextSlot1(28, true, str_DFallout3PlatformsCommonCodeFallout, 177);
    if (g_TES_011dea10->GetPrevPath_005f36f0() || !*bDrawShaderGrass.Bool_00408d60() || !g_bGrassEnabled)
    {
        RemoveAllGrass();
        return;
    }
    if (!g_bTerrainLODMaxRangeUpdated)
        UpdateTerrainLODMaxRange();
    g_bGrassPointLightingEnabled = *bGrassPointLighting.Bool_00408d60();
    float farDistanceSlot0 = *g_kGrassStartFadeDistanceSetting.Float_00403e20() + *fGrassFadeRange_011ca498.Float_00403e20();
    float nearDistanceSlot2 = *g_kGrassStartFadeDistanceSetting.Float_00403e20();
    if (*g_kGrassStartFadeDistanceSetting.Float_00403e20() < *fGrassMinStartFadeDistance_011ca4ac.Float_00403e20() + 0.5f)
        return;
    if (!g_pGrassNode)
    {
        TerrainNode* rootSlot0 = GetShadowSceneNodeForIndex_00450b80(0);
        TerrainNode* foundSlot8 = rootSlot0->Find(FixedStrings_GetGrass());
        g_pGrassNode = foundSlot8;
        if (!g_pGrassNode)
        {
            g_pGrassNode = new TerrainNode(0);
            g_pGrassNode->AssignFixedString(FixedStrings_GetGrass());
            rootSlot0->Attach(g_pGrassNode, true);
        }
    }
    TallGrassShaderProperty_SetFadeParameters(0, 0, nearDistanceSlot2, farDistanceSlot0);
    if (true)
    {
        int cellXSlot13 = 0;
        int cellYSlot13 = 0;
        cellXSlot13 = (int)position.x / 4096;
        cellYSlot13 = (int)position.y / 4096;
        if (position.x < 0.0)
            --cellXSlot13;
        if (position.y < 0.0)
            --cellYSlot13;
        Cell* cellSlot17 = g_TES_011dea10->GetGridCellCell(cellXSlot13, cellYSlot13);
        TwoComponentVector relativeSlot42(position.x, position.y);
        relativeSlot42.x -= float(cellXSlot13 << 12);
        relativeSlot42.y -= float(cellYSlot13 << 12);
        for (int row = 0; row < 5; ++row)
        {
            for (int column = 0; column < 5; ++column)
            {
                cellSlot17 = g_TES_011dea10->GetGridCellCell(cellXSlot13 + row - 2, cellYSlot13 + column - 2);
                if (cellSlot17)
                {
                    bool skip = true;
                    if (row != 0 && row != 4 && column != 0 && column != 4 &&
                        farDistanceSlot0 > cellSlot17->TESObjectCELL_GetDistanceFromPoint(&position))
                    {
                        TESTerrainLODManager_UpdateGrassForCell(cellSlot17, g_pGrassNode, position, direction, nearDistanceSlot2, farDistanceSlot0,
                                     scale);
                        skip = false;
                    }
                    if (skip)
                        TallGrassShaderProperty_RemoveFromCell(cellSlot17->GetDataX(), cellSlot17->GetDataY());
                }
            }
        }
    }
    if (bGrassPointLighting.GetBoolValue())
        GetShadowSceneNodeForIndex_00450b80(0)->QueueObjectUpdate(g_pGrassNode, 0);
    if (g_pGrassNode)
    {
        UpdateData update(0, false, false);
        g_pGrassNode->NiAVObject_Update(&update);
        g_pGrassNode->UpdateProperties();
    }
}
}

// Terrain LOD grass/object sampling pass: builds a culling frustum from the camera, then walks the
// loaded cells' height samples and dispatches matching object records.
struct CellForm
{
    virtual void v000(), v004(), v008(), v00c(), v010(), v014(), v018(), v01c();
    virtual void v020(), v024(), v028(), v02c(), v030(), v034(), v038(), v03c();
    virtual void v040(), v044(), v048(), v04c(), v050(), v054(), v058(), v05c();
    virtual void v060(), v064(), v068(), v06c(), v070(), v074(), v078(), v07c();
    virtual void v080(), v084(), v088(), v08c(), v090(), v094(), v098();
    virtual unsigned char IsInFrustum(void* apPlanes);
    virtual void v0a0(), v0a4(), v0a8(), v0ac(), v0b0(), v0b4(), v0b8(), v0bc();
    virtual void v0c0(), v0c4(), v0c8(), v0cc(), v0d0(), v0d4(), v0d8(), v0dc();
    virtual void v0e0(), v0e4(), v0e8(), v0ec(), v0f0(), v0f4(), v0f8(), v0fc();
    virtual void v100(), v104(), v108(), v10c(), v110(), v114(), v118(), v11c();
    virtual void v120(), v124(), v128(), v12c(), v130(), v134(), v138(), v13c();
    virtual void v140(), v144(), v148(), v14c(), v150(), v154(), v158(), v15c();
    virtual void v160(), v164(), v168(), v16c(), v170(), v174(), v178(), v17c();
    virtual void v180(), v184();
    virtual unsigned char Get188();
    virtual void v18c();
    virtual unsigned char Get190();
    virtual void v194(), v198(), v19c();
    virtual unsigned short Get1a0();
    virtual void v1a4();
    virtual int Get1a8();
};
struct NiFrustumPlanes_View
{
    NiPlane m_akPlanes[6];
    unsigned int m_uiActive;
    unsigned int m_uiPad;
    NiFrustumPlanes_View();
    void SetFromFrustum(const void* kFrust, void* kXform);
};
struct COORD_DATA_Tmp
{
    int unk00, unk04, unk08, unk0c, unk10, unk14, unk18, unk1c;
    int unk20, unk24, unk28, unk2c, unk30, unk34, unk38, unk3c;
    int unk40, unk44, unk48, unk4c;
    void COORD_DATA();
};
NiRenderer* NiXenonRenderer_GetRenderer();
struct CamNode
{
    const NiFrustum& GetViewFrustum();
    void* NiAVObject_GetWorldRotate();
};
struct ModelOps
{
    CellForm* NiObjectNET_GetControllers();
};
struct Node45
{
    ModelOps* GetAnimationData();
    float BSSceneGraph_GetCameraFOV();
};
Node45* Main_GetWorldSceneGraph();
struct CellObj
{
    const NiBound& NiAVObject_GetWorldBound();
};
struct Obj30
{
    NiPoint3 TESObjectLAND_GetVertexLocation(unsigned char, unsigned short, int, int);
    int** TESObjectLAND_GetGrassParameters(int, int);
};
struct NiNodeHelper
{
    Node45* NiNode_GetAt();
};
struct FormKind
{
    int GetFlags_0044ddc0_2();
};
struct Mgr
{
    int GetParentWorldSpace_0054ddd0();
    Obj30* TESObjectCELL_GetLand();
    float TESObjectCELL_GetWaterHeight();
    int GetDataX();
    int GetDataY();
    CellObj* TESObjectCELL_GetLandNode(unsigned int);
    NiNodeHelper* GetChildNode(int, unsigned int);
};
extern unsigned char g_bGrassUpdateBlocked;
int GetCacheIdentifier_0057ce60();
bool _TallGrassShaderProperty_ContainsChunk(const char*, const char*);
CellForm* GetFormByNumericID_004839c0(int);
void TallGrassShaderProperty_RemoveFromTerrainChunk(int);
float __cdecl tan_0057dd70(float);
int __cdecl TallGrassShaderProperty_Hash_2DPosition(float*);
void __cdecl TESTerrainLODManager_CreateGrass(int, int, int, Obj30*, int, const NiPoint3*, int, NiPoint3, int*, int*, float,
                                    float, unsigned short, int, float, unsigned char, unsigned char);

// @fnv 0x0057d4f0
// src: XBOX_RETAIL_PDB 0x0057d4f0
// pdb: TESTerrainLODManager::UpdateGrassForCell | TESTerrainLODManager.obj | retail, upstream name already matches, high
// pdb params: apCell, apGrassNode, apCameraPosition, apCameraDirection, fFadeRange, fMaxRange, afUpdateAngle
// pdb locals: plandTextures, iCellY, theta, pparam, l, iminSlope, centoffset, k, iheightLimit, centcoord, fCellWaterHeight, fwidth, faspectDelta, igrassEvalSquared, iCellX, kcurrentfrustum, kplanes, fHeightByWidth, imaxSlope, iwaterState, pgrass, coordData, igrassEvalSize, heightPt ...
void __cdecl TESTerrainLODManager_UpdateGrassForCell(Mgr* apCell, int apGrassNode, NiPoint3 apCameraPosition, NiPoint3 apCameraDirection, float fFadeRange, float fMaxRange,
                          float afUpdateAngle)
{
    int iQuad;
    if (g_bGrassUpdateBlocked)
        return;
    int** ppEntries = 0;
    int iEntry;
    BSSimpleList<const char*> kModelList;
    CellForm* pBase = 0;
    COORD_DATA_Tmp kHelper;
    kHelper.COORD_DATA();
    unsigned short usW = 0;
    unsigned char bFlagA6 = 0;
    unsigned char bFlagB = 0;
    NiPoint3 kTmpPt;
    int iSampleIdx;
    NiPoint3 kPosB;
    NiPoint3 kPos;
    int iStart4 = GetCacheIdentifier_0057ce60();
    int iDelta = iStart4 * 2;
    int iCount2 = 8;
    if (apCell == 0 || apCell->GetParentWorldSpace_0054ddd0() == 0 || apCell->TESObjectCELL_GetLand() == 0)
        return;
    float fScaleF4 = apCell->TESObjectCELL_GetWaterHeight();
    Obj30* pData30 = apCell->TESObjectCELL_GetLand();
    int m_iGridPositionX = apCell->GetDataX();
    int iLodLevel5 = apCell->GetDataY();
    iSampleIdx = 0;
    apCameraDirection.z = 0.0f;
    apCameraDirection.Unitize_004a0c10();
    afUpdateAngle = afUpdateAngle * 2.0f;
    NiFrustum kFrust;
    kFrust.Init(false);
    float fW = (float)NiXenonRenderer_GetRenderer()->GetBackbufferHeight();
    float fScreenH4 = (float)NiXenonRenderer_GetRenderer()->GetBackbufferWidth();
    float kFAspectRatio = fW / fScreenH4;
    float fFactorB = 0.75 / (fW / fScreenH4);
    float fTheta = Main_GetWorldSceneGraph()->BSSceneGraph_GetCameraFOV() * 0.01745329238474369 * 0.5 + afUpdateAngle;
    kFrust.m_fLeftBound = -tan_0057dd70(fTheta) * fFactorB;
    kFrust.m_fRightBound = tan_0057dd70(fTheta) * fFactorB;
    kFrust.m_fBottomBound = -tan_0057dd70(fTheta) * kFAspectRatio * fFactorB;
    kFrust.m_fTopBound = tan_0057dd70(fTheta) * kFAspectRatio * fFactorB;
    NiFrustum kViewFrustum_2 = ((CamNode*)Main_GetWorldSceneGraph()->GetAnimationData())->GetViewFrustum();
    kFrust.m_fFarPlane = kViewFrustum_2.m_fFarPlane;
    kFrust.m_fNearPlane = kViewFrustum_2.m_fNearPlane;
    NiFrustumPlanes_View kTester;
    kTester.SetFromFrustum(&kFrust, ((CamNode*)Main_GetWorldSceneGraph()->GetAnimationData())->NiAVObject_GetWorldRotate());
    for (iQuad = 0; iQuad < 4; iQuad++)
    {
        CellObj* pCell = apCell->TESObjectCELL_GetLandNode(iQuad);
        if (pCell)
        {
            NiPoint3 kStartPt = pData30->TESObjectLAND_GetVertexLocation(0, 0, 0, 0);
            int iV1b8 = 0;
            // Copy the bound's representation without invoking its shared copy constructor.
            unsigned int kBounds[sizeof(NiBound) / sizeof(unsigned int)];
            memcpy(kBounds, &pCell->NiAVObject_GetWorldBound(), sizeof(NiBound));
            NiPoint3 kNone = NiPoint3::ZERO;
            float fDist = (apCameraPosition - *reinterpret_cast<NiBound*>(kBounds)->GetItem_Class_006815c0()).Length() -
                          reinterpret_cast<const NiBound*>(kBounds)->BSPerformanceTimer_Start();
            Node45* pAt = apCell->GetChildNode(2, iQuad)->NiNode_GetAt();
            int eState = ((FormKind*)pAt->GetAnimationData()->NiObjectNET_GetControllers())->GetFlags_0044ddc0_2();
            unsigned char bProjectedOnScreen = pAt->GetAnimationData()->NiObjectNET_GetControllers()->IsInFrustum(&kTester);
            if ((eState == 1 || eState == 0 || bProjectedOnScreen) && fDist < fMaxRange)
            {
                for (int iX = iStart4; iX < 0x10; iX += iDelta)
                {
                    for (int iY = iStart4; iY < 0x10; iY += iDelta)
                    {
                        iSampleIdx = iY * 0x11 + iX;
                        kPos = pData30->TESObjectLAND_GetVertexLocation((unsigned char)iQuad, (unsigned short)iSampleIdx, 0, 0);
                        kPos.z = apCameraPosition.z;
                        kPos.x = kPos.x - 256.0;
                        kPos.y = kPos.y - 256.0;
                        iV1b8 = TallGrassShaderProperty_Hash_2DPosition(&kPos.x);
                        ppEntries = pData30->TESObjectLAND_GetGrassParameters(iQuad, iSampleIdx);
                        iEntry = 0;
                        while (ppEntries != 0 && ppEntries[iEntry] != 0 && iEntry < 0x10 && ppEntries[iEntry][0] != 0)
                        {
                            if (ppEntries[iEntry] != 0)
                            {
                                if (!_TallGrassShaderProperty_ContainsChunk((const char*)ppEntries[iEntry][1], (const char*)iV1b8))
                                {
                                    pBase = GetFormByNumericID_004839c0(ppEntries[iEntry][1]);
                                    if (pBase != 0)
                                    {
                                        usW = pBase->Get1a0();
                                        iCount2 = pBase->Get1a8();
                                        bFlagB = pBase->Get190();
                                        bFlagA6 = pBase->Get188();
                                    }
                                    TESTerrainLODManager_CreateGrass(m_iGridPositionX, iLodLevel5, iQuad, pData30, iV1b8, &kPos, apGrassNode,
                                                           apCameraPosition, ppEntries[iEntry], ppEntries[iEntry] + 8, fFadeRange,
                                                           fMaxRange, usW, iCount2, fScaleF4, bFlagA6, bFlagB);
                                }
                            }
                            iEntry++;
                        }
                    }
                }
            }
            else
            {
                for (int iX2 = iStart4; iX2 < 0x10; iX2 += iDelta)
                {
                    for (int iY2 = iStart4; iY2 < 0x10; iY2 += iDelta)
                    {
                        iSampleIdx = iY2 * 0x11 + iX2;
                        kPos = pData30->TESObjectLAND_GetVertexLocation((unsigned char)iQuad, (unsigned short)iSampleIdx, 0, 0);
                        kPos.x = kPos.x - 256.0;
                        kPos.y = kPos.y - 256.0;
                        int iSample = TallGrassShaderProperty_Hash_2DPosition(&kPos.x);
                        TallGrassShaderProperty_RemoveFromTerrainChunk(iSample);
                    }
                }
            }
        }
        kModelList.RemoveAll();
    }
}

namespace fnv_CreateGrass {

// Unit-local view of NiPointer for 0x0057de00 (namespace fnv_CreateGrass): built on the shared NiPointer, that code does not compile or does not match.
template <class T> class TESTerrainLODManager_NiPointer
{
  public:
    T* m_pObject;
    TESTerrainLODManager_NiPointer(T* pObject = 0);
    ~TESTerrainLODManager_NiPointer();
};


class Floats__4_Color
{
  public:
    float r, g, b, a;
    Floats__4_Color(float fR, float fG, float fB, float fA);
};

class COORD_DATA_LandData
{
  public:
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
    COORD_DATA_LandData();
};

class LODLand
{
  public:
    bool TESPackage_GetLockDoorsAtStart();
    bool TESObjectLAND_GetCoordData(COORD_DATA_LandData* cdata, NiPoint3* coord, int forcetovertex);
    void TESObjectLAND_GetLandNormal(COORD_DATA_LandData* cdata, NiPoint3* aNormal, NiPoint3* aFaceNormal);
    void GetLandColor_0(COORD_DATA_LandData* pkData, Floats__4_Color* pkColor);
};

class LODWorld
{
  public:
    void GetLandHeightAt(NiPoint3* pkPos, float* pfHeight);
    void TES_GetLandNormal(NiPoint3* aCoord, NiPoint3* aNormal, NiPoint3* aFaceNormal);
    void TES_GetLandColor(NiPoint3* acoord, Floats__4_Color* acolor);
};
extern LODWorld* g_TES_011dea10;

struct LODSettings
{
    int unk00;
    int unk04;
    float m_fHorizontalSpacing;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    bool bSlopeOnly;
    bool unk1d;
    bool bUseSlope;
};

extern Setting iMinGrassSize_011ca524;
extern NiPoint3* g_pkTerrainLODGridPoints;
extern float* g_piTerrainLODGridValues;

float NiCosQ(float fAngleDifference);
int GetCacheIdentifier_0057ce60();
bool TallGrassShaderProperty_ContainsChunk(LODSettings* aiGrassID, void* alTerrainChunkSeed);
float RandomFloatNeg1To1();
float FloatFloor(float fValue);
int TruncateFloatToInt(float fValue);
int RandomInt(int iMin, int iMax);
void PopulateGrassInstances(void* pvOwner, int iA, int iB, int iC, LODSettings* pkSettings, NiPoint3* pkPositions,
                            float* pfValues, int iCount);

// Samples a grid over the land, tests density and height/slope filters, and stores accepted positions and luminance values for the owner.
// @fnv 0x0057de00
// src: XBOX_DEBUG_PDB 0x0057de00
// pdb: TESTerrainLODManager::CreateGrass | TESTerrainLODManager.obj | debug, call graph, high
// pdb params: aiCellx, aiCelly, aiBlock, apLand, aiSeed, aCoord, apGrassNode, apPosition, apGrassParam, apfDensity, fFadeRange, fMaxRange, iHeightLimit, iWaterState, afCellWaterHeight, aiMinSlope, aiMaxSlope
// pdb locals: block, baddlow, lbaseseed, imaxSize, fmaxSlope, fgrassArea, fminSlope, aCoordData, tempMemContext, swapPoint, igrassSize, ilowgrasscount, i, j, fdensx, fd1, fdensy, fd2, fd4, idens, idensx, fd3, pnewpos, idensy ...
void TESTerrainLODManager_CreateGrass(int aiCellx, int aiCelly, int aiBlock, LODLand* apLand, void* aiSeed, const NiPoint3& aCoord,
                            int apGrassNode, NiPoint3 apPosition, LODSettings* apGrassParam, float* apfDensity, int fFadeRange,
                            float fMaxRange, unsigned short iHeightLimit, int iWaterState, float afCellWaterHeight, unsigned char aiMinSlope,
                            unsigned char aiMaxSlope)
{
    AutoMemContext kMemContextRef(MEM_CONTEXT_MEM_CONTEXT_GRASS, true,
                                  "D:\\_Fallout3\\Platforms\\Common\\Code\\Fallout Shared\\TESTerrainLODManager.cpp",
                                  522);
    TESTerrainLODManager_NiPointer<BSFogProperty> spProperty;
    NiPoint3 kUnusedRef;
    float fMinSlopeRes = NiCosQ(aiMinSlope * 0.017453292f);
    float fMaxSlopeValue = NiCosQ(aiMaxSlope * 0.017453292f);
    fMaxRange *= fMaxRange;
    void* pvLandOwnerPos = aiSeed;
    bool bNotLoadedNew = !TallGrassShaderProperty_ContainsChunk(apGrassParam, pvLandOwnerPos);
    if (!bNotLoadedNew || !apLand->TESPackage_GetLockDoorsAtStart())
        return;

    float fLodSize = GetCacheIdentifier_0057ce60() << 8;
    unsigned short usSteps = (int)(fLodSize / apGrassParam->m_fHorizontalSpacing);
    unsigned short usMaxStepsNew = (GetCacheIdentifier_0057ce60() << 8) / *iMinGrassSize_011ca524.Setting_Int();
    if (usSteps > usMaxStepsNew)
        usSteps = usMaxStepsNew;
    COORD_DATA_LandData kTheLandData;
    unsigned short usCountOld = 0;
    for (int i = 0; i < usSteps; i++)
    {
        for (int j = 0; j < usSteps; j++)
        {
            NiPoint3 kPosPos = aCoord + NiPoint3(i * (fLodSize / usSteps), j * (fLodSize / usSteps), 0.0f);
            float fNewV = j * (3.0 / usSteps);
            float fTextureCoordinateU = i * (3.0 / usSteps);
            int iColEntry = TruncateFloatToInt(fTextureCoordinateU);
            int iRowNew = TruncateFloatToInt(fNewV);
            fTextureCoordinateU -= iColEntry;
            fNewV -= iRowNew;
            float fDensityAtRowColumn = 0.0f;
            float fAdjacentDensityGridValue = 0.0f;
            float fH01Out = 0.0f;
            float fH11Info = 0.0f;
            fDensityAtRowColumn = apfDensity[iRowNew * 3 + iColEntry];
            if (fTextureCoordinateU > 0.01)
            {
                if (iColEntry < 2)
                    fAdjacentDensityGridValue = apfDensity[iRowNew * 3 + iColEntry + 1];
                else
                    fAdjacentDensityGridValue = apfDensity[iRowNew * 3 + iColEntry];
                if (fNewV > 0.01)
                {
                    if (iRowNew < 2)
                    {
                        if (iColEntry < 2)
                            fH11Info = apfDensity[(iRowNew + 1) * 3 + iColEntry + 1];
                        else
                            fH11Info = apfDensity[(iRowNew + 1) * 3 + iColEntry];
                    }
                    else
                    {
                        if (iColEntry < 2)
                            fH11Info = apfDensity[iRowNew * 3 + iColEntry + 1];
                        else
                            fH11Info = apfDensity[iRowNew * 3 + iColEntry];
                    }
                }
            }
            if (fNewV > 0.01)
            {
                if (iRowNew < 2)
                    fH01Out = apfDensity[(iRowNew + 1) * 3 + iColEntry];
                else
                    fH01Out = apfDensity[iRowNew * 3 + iColEntry];
            }
            float fDensityIn =
                ((1.0f - fTextureCoordinateU) * fDensityAtRowColumn + fAdjacentDensityGridValue * fTextureCoordinateU) *
                    (1.0f - fNewV) +
                ((1.0f - fTextureCoordinateU) * fH01Out + fH11Info * fTextureCoordinateU) * fNewV;
            int iChanceRes = (unsigned int)(fDensityIn * 32768.0);
            if (iChanceRes && RandomInt(0, 0x7fff) < iChanceRes)
            {
                float fGroundZ = 0.0f;
                float fRandTmp = RandomFloatNeg1To1();
                kPosPos.x += fRandTmp * apGrassParam->m_fHorizontalSpacing;
                fRandTmp = RandomFloatNeg1To1();
                kPosPos.y += fRandTmp * apGrassParam->m_fHorizontalSpacing;
                kPosPos.x = FloatFloor(kPosPos.x);
                kPosPos.y = FloatFloor(kPosPos.y);
                kPosPos.z = 0.0f;
                bool bOnLand = apLand->TESObjectLAND_GetCoordData(&kTheLandData, &kPosPos, 0);
                g_TES_011dea10->GetLandHeightAt(&kPosPos, &fGroundZ);
                switch (iWaterState)
                {
                case 0:
                    if (afCellWaterHeight - iHeightLimit > fGroundZ)
                        continue;
                    break;
                case 1:
                    if (fGroundZ < afCellWaterHeight || afCellWaterHeight + iHeightLimit < fGroundZ)
                        continue;
                    break;
                case 2:
                    if (afCellWaterHeight - iHeightLimit < fGroundZ)
                        continue;
                    break;
                case 3:
                    if (fGroundZ > afCellWaterHeight || afCellWaterHeight - iHeightLimit > fGroundZ)
                        continue;
                    break;
                case 4:
                    if (afCellWaterHeight + iHeightLimit > fGroundZ && afCellWaterHeight - iHeightLimit < fGroundZ)
                        continue;
                    break;
                case 5:
                    if (afCellWaterHeight + iHeightLimit < fGroundZ || afCellWaterHeight - iHeightLimit > fGroundZ)
                        continue;
                    break;
                }
                NiPoint3 kOffsetOld = kPosPos - apPosition;
                kPosPos.z = FloatFloor(fGroundZ);
                NiPoint3 kNormal;
                NiPoint3 kSlopeValue;
                if (bOnLand)
                    apLand->TESObjectLAND_GetLandNormal(&kTheLandData, &kNormal, &kSlopeValue);
                else
                    g_TES_011dea10->TES_GetLandNormal(&kPosPos, &kNormal, &kSlopeValue);
                if (apGrassParam->bUseSlope && apGrassParam->bSlopeOnly)
                    kNormal = kSlopeValue;
                else if (apGrassParam->bUseSlope && !apGrassParam->bSlopeOnly)
                {
                    kNormal = kNormal + kSlopeValue;
                    kNormal.Unitize_004a0c10();
                }
                if (kNormal.z < fMaxSlopeValue || kNormal.z > fMinSlopeRes)
                    continue;
                kNormal.x = kNormal.x * 0.5 + 0.5;
                if (kNormal.x >= 0.97f)
                    kNormal.x = 0.97f;
                kNormal.y = kNormal.y * 0.5 + 0.5;
                if (kNormal.y >= 0.97f)
                    kNormal.y = 0.97f;
                kNormal.z = kNormal.z * 0.5 + 0.5;
                if (kNormal.z >= 0.97f)
                    kNormal.z = 0.97f;
                kPosPos.x += kNormal.x;
                kPosPos.y += kNormal.y;
                kPosPos.z += kNormal.z;
                Floats__4_Color kColor(0.0f, 0.0f, 0.0f, 0.0f);
                if (bOnLand)
                    apLand->GetLandColor_0(&kTheLandData, &kColor);
                else
                    g_TES_011dea10->TES_GetLandColor(&kPosPos, &kColor);
                float fLuminanceNum = kColor.r * 0.31 + kColor.g * 0.37 + kColor.b * 0.32;
                kOffsetOld = kPosPos - apPosition;
                g_pkTerrainLODGridPoints[usCountOld] = kPosPos;
                g_piTerrainLODGridValues[usCountOld] = fLuminanceNum;
                usCountOld++;
            }
        }
    }
    if (usCountOld > 0)
        PopulateGrassInstances(pvLandOwnerPos, aiCellx, aiCelly, apGrassNode, apGrassParam, g_pkTerrainLODGridPoints, g_piTerrainLODGridValues, usCountOld);
}
}  // namespace fnv_CreateGrass
