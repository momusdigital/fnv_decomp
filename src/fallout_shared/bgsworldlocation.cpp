#include "../../include/BGSLoadFormBuffer.h"
#include "../../include/BGSLoadGameBuffer.h"
#include "../../include/BGSSaveGameBuffer.h"
#include "../../include/NiPoint3.h"
#include "../../include/NiPoint3.h"
#include "../../include/TES.h"
#include "../../include/TESCombatStyle.h"
#include "../../include/TESForm.h"
#include "../../include/TESObjectCELL.h"
#include "../../include/BGSSaveFormBuffer.h"

// Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/bgsworldlocation.cpp

struct CoordinateTriple
{
    bool BGSWorldLocation_IsLocationLoaded();
    TESObjectCELL* BGSWorldLocation_GetCell();
};
extern TES* g_TES;

// @fnv 0x00527a00
// src: XBOX_PDB 0x00527a00
// pdb: BGSWorldLocation::IsLocationLoaded | BGSWorldLocation.obj | retail, upstream name already matches, high
// pdb locals: pcell
bool CoordinateTriple::BGSWorldLocation_IsLocationLoaded()
{
    TESObjectCELL* pcell = BGSWorldLocation_GetCell();
    if (!pcell)
        return false;
    return g_TES->IsCellBuffered(pcell, false);
}

namespace fnv_00527a40 {

struct CoordinateTriple
{
    NiPoint3 pos;
    // +0x0c
    void* m_pPathingCell;
    float BGSWorldLocation_GetDistanceSquared(const CoordinateTriple& arWorldLocation);
};

// @fnv 0x00527a40
// src: XBOX_PDB 0x00527a40
// pdb: BGSWorldLocation::GetDistanceSquared | BGSWorldLocation.obj | debug, upstream name already matches, high
// pdb params: arWorldLocation
float CoordinateTriple::BGSWorldLocation_GetDistanceSquared(const CoordinateTriple& arWorldLocation)
{
    if (this->m_pPathingCell != arWorldLocation.m_pPathingCell)
    {
        return 3.4028234663852886e+38f;
    }
    return (arWorldLocation.pos - this->pos).UpdateCombatStyle();
}
}  // namespace fnv_00527a40

struct Pt
{
    float x, y, z;
    float Length() const;
};
struct BGSWorldLocation_View4 // src: XBOX_DEBUG_PDB 0x8268f788 (old: FUN_00527a80_shell)
{
    NiPoint3 pos;
    int cell;
    float BGSWorldLocation_GetDistance(BGSWorldLocation_View4*);
};
// Returns the distance between this position and p's position if both are in the same cell, otherwise returns FLT_MAX.
// @fnv 0x00527a80
// src: XBOX_DEBUG_PDB 0x00527a80
// pdb: BGSWorldLocation::GetDistance | BGSWorldLocation.obj | debug, call graph, high
// pdb params: arWorldLocation
float BGSWorldLocation_View4::BGSWorldLocation_GetDistance(BGSWorldLocation_View4* arWorldLocation)
{
    if (cell != arWorldLocation->cell)
        return 3.4028234663852886e+38F;
    return (arWorldLocation->pos - pos).Length();
}

struct BGSWorldLocation_View6 // src: XBOX_RETAIL_PDB 0x8234b5e0 (old: FUN_00527b70_shell)
{
    char _pad[12];
    void* m_pPathingCell;
    void BGSWorldLocation_SaveGame(BGSSaveGameBuffer*);
};
// @fnv 0x00527b70
// src: COMMUNITY 0x00527b70
// pdb: BGSWorldLocation::SaveGame | BGSWorldLocation.obj | retail, upstream name already matches, high
// pdb params: apSaveGameBuffer
void BGSWorldLocation_View6::BGSWorldLocation_SaveGame(BGSSaveGameBuffer* apSaveGameBuffer)
{
    apSaveGameBuffer->SaveData(this, 0xC, 0);
    apSaveGameBuffer->SerializeFormData(m_pPathingCell, 0);
}

void* __cdecl TESForm_GetFormByNumericID_2(unsigned int);
bool __cdecl BGSWorldLocation_CheckSpace(void*);
struct BGSWorldLocation_View8 // src: XBOX_RETAIL_PDB 0x8234b640 (old: FUN_00527ba0_This)
{
    char _pad[12];
    void* m_pPathingCell;
    void BGSWorldLocation_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);
};
// @fnv 0x00527ba0
// src: XBOX_RETAIL_PDB 0x00527ba0 (was COMMUNITY)
// pdb: BGSWorldLocation::LoadGame | BGSWorldLocation.obj | retail, call graph (shared callers), high
// pdb params: apLoadGameBuffer
void BGSWorldLocation_View8::BGSWorldLocation_LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    apLoadGameBuffer->ReadTypedData(this, 12);
    m_pPathingCell = TESForm_GetFormByNumericID_2(apLoadGameBuffer->ReadFormIdentifier());
    if (!BGSWorldLocation_CheckSpace(m_pPathingCell))
        m_pPathingCell = 0;
}

struct BGSWorldLocation_View3 // src: XBOX_RETAIL_PDB 0x8234b4e8 (old: FUN_00527990_shell)
{
    char _pad[12];
    TESForm* pForm;
    bool BGSWorldLocation_GetCellOrWorld(int* apID, int* apType);
};
// @fnv 0x00527990
// src: XBOX_PDB 0x00527990
// pdb: Pathing::FindClosestPointOnNavmesh | Pathfind.obj | retail, call graph (shared callers), low
// pdb note: debug build links it to BGSWorldLocation::GetCellOrWorld
// pdb params: apWorldSpace, apCell, aLocation, apRetPt
// pdb locals: loc, tempMemContext, testMesh, ustriangle
bool BGSWorldLocation_View3::BGSWorldLocation_GetCellOrWorld(int* apID, int* apType)
{
    if (!pForm)
        return false;
    int iType = pForm->FNV_GetFormType();
    if (iType == 0x41)
    {
        *apType = (int)pForm;
        *apID = 0;
        return true;
    }
    else if (iType == 0x39)
    {
        *apID = (int)pForm;
        *apType = 0;
        return true;
    }
    return false;
}


struct BGSWorldLocation_View5 // src: XBOX_DEBUG_PDB 0x8268f7e8 (old: FUN_00527ac0_shell)
{
    char _pad[12];
    float BGSWorldLocation_GetModifiedDistanceSquared(BGSWorldLocation_View5* arWorldLocation, NiPoint3* arCoordMult);
};

// @fnv 0x00527ac0
// src: XBOX_DEBUG_PDB 0x00527ac0
// pdb: BGSWorldLocation::GetModifiedDistanceSquared | BGSWorldLocation.obj | debug, call graph, high
// pdb params: arWorldLocation, arCoordMult
// pdb locals: vec
float BGSWorldLocation_View5::BGSWorldLocation_GetModifiedDistanceSquared(BGSWorldLocation_View5* arWorldLocation, NiPoint3* arCoordMult)
{
    if (*(int*)((char*)this + 0xc) != *(int*)((char*)arWorldLocation + 0xc))
        return 3.4028234663852886e+38f;
    NiPoint3 diff = ((NiPoint3*)arWorldLocation)->operator-(*(NiPoint3*)this);
    diff.x = diff.x * arCoordMult->x;
    diff.y = diff.y * arCoordMult->y;
    diff.z = diff.z * arCoordMult->z;
    return ((TESCombatStyle*)&diff)->UpdateCombatStyle();
}

struct TESObjectCELL_View33 // src: XBOX_DEBUG_PDB 0x824d5620 (old: FUN_00425fd0_shell)
{
    bool TESObjectCELL_GetInterior();
};

// Returns true if form is null, has form type 0x41, or is a cell whose TESObjectCELL_GetInterior check succeeds; otherwise false.
// @fnv 0x00527b20
// src: XBOX_DEBUG_PDB 0x8268f928
// pdb: BGSWorldLocation::CheckSpace | BGSWorldLocation.obj | debug, call graph, medium
// pdb params: apSpace
// pdb locals: pcell
bool __cdecl BGSWorldLocation_CheckSpace(TESForm* form)
{
    if (form == 0)
        return true;

    switch (form->FNV_GetFormType())
    {
    case 0x41:
        return true;
    case 0x39: {
        TESObjectCELL_View33* cell = (TESObjectCELL_View33*)form;
        if (cell->TESObjectCELL_GetInterior())
            return true;
        break;
    }
    }
    return false;
}

int _TruncateFloatToInt(float value);

struct TESWorldSpace_View3 // src: XBOX_RETAIL_PDB 0x8239df10 (old: FUN_00527900_Cell)
{
    TESObjectCELL* TESWorldSpace_GetCellFromCellCoord(int cellX, int y);
};

struct BGSWorldLocation_View2 // src: XBOX_RETAIL_PDB 0x8234b468 (old: FUN_00527900_shell)
{
    float m_f0;
    float m_f4;
    int unk8;
    TESForm* pForm;

    TESObjectCELL* BGSWorldLocation_GetCell();
};

// Returns pForm for type 0x39, resolves type 0x41 using m_f0 and m_f4, and otherwise returns null.
// @fnv 0x00527900
// src: XBOX_PDB 0x00527900
// pdb: BGSWorldLocation::GetCell | BGSWorldLocation.obj | retail, upstream name already matches, high
// pdb locals: eformType, icellX, icellY, pworld
TESObjectCELL* BGSWorldLocation_View2::BGSWorldLocation_GetCell()
{
    if (pForm == 0)
        return 0;

    int type = pForm->FNV_GetFormType();
    if (type == 0x39)
        return (TESObjectCELL*)pForm;
    else if (type == 0x41)
    {
        TESObjectCELL* pCell = (TESObjectCELL*)pForm;
        int cellX = _TruncateFloatToInt(m_f0) >> 12;
        int y = _TruncateFloatToInt(m_f4) >> 12;
        return ((TESWorldSpace_View3*)pCell)->TESWorldSpace_GetCellFromCellCoord(cellX, y);
    }
    return 0;
}
