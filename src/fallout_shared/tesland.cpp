// fallout_shared/tesland.cpp: TESLandFlagsView (7 functions)

#include "tesland_decls.h"
#include "../../include/BSStringT.h"
#include "../../include/NiPoint3.h"
#include "../../include/PathingActorData.h"
#include "../../include/TESForm.h"
#pragma optimize("", off)
int TruncateFloatToInt(float value);
// @fnv 0x005394a0
// src: XBOX_PDB 0x005394a0
bool TESLandFlagsView::TESPackage_GetLockDoorsAtStart()
{
    if (flags & 8)
        return true;
    else
        return false;
}

extern int TESChildCell_vftable; // src: EXE 0x0102de10 (old: DAT_0102de10)

struct TESChildCell_View2 // src: XBOX_DEBUG_PDB 0x826a18e0 (old: FUN_00533240_helper)
{
    int* vtable;
    TESChildCell_View2* InitVtable();
};

// @fnv 0x00533240
TESChildCell_View2* TESChildCell_View2::InitVtable()
{
    this->vtable = &TESChildCell_vftable;
    return this;
}

// @fnv 0x00534550
// src: COMMUNITY 0x00534550
void* __fastcall NiTConvertingStrideIterator_NiTConvertingStrideIterator(PathingActorData* pThis)
{
    pThis->PathingActorData::PathingActorData();
    return pThis;
}

// Reads a BSStringT at thisPtr+0xb8, treats it as a TESForm and returns that form's source file list.
// @fnv 0x00537b10
// src: XBOX_DEBUG_PDB 0x00537b10
// pdb: NiGeometry::GetModelBound | TESLand.obj | debug, call graph, high
BSSimpleList<TESFile*>* __fastcall NiGeometry_GetModelBound(char* thisPtr)
{
    return ((TESForm*)(const char*)(*(BSStringT<char>*)(thisPtr + 0xb8)))->GetSourceFiles();
}

struct Actor;
struct BGSAcousticSpace;
struct BGSEncounterZone;
struct BGSLightingTemplate;
struct BGSLoadFormBuffer;
struct BGSMusicType;
struct BGSSaveFormBuffer;
struct BSFile;
struct BSMultiBoundNode;
struct BSPortalGraph;
struct BaseFormComponent;
struct CHUNK;
struct CellMopp;
struct CellRecord;
struct ExteriorData;
struct ExtraDataList;
struct FormRecordHeader;
struct TESFileGroup;
struct HWND__;
struct InteriorData;
struct ImpactSwap;
struct IntSeenData;
struct InventoryChanges;
struct LoadedCellData;
struct NavMeshCollection;
struct NiAVObject;
struct NiCamera;
struct NiColor;
struct NiNode;
struct NiPick;
struct NiRenderedTexture;
struct SeenData;
struct TESActorBase;
struct TESBoundObject;
struct TESClimate;
struct TESFile;
struct TESFullName;
struct TESGlobal;
struct TESImageSpace;
struct TESObject;
struct TESObjectCELL;
struct TESObjectLAND;
struct TESObjectREFR;
struct TESRegionList;
struct TESRegionObjectBase;
struct RegionPoint;
struct TESWaterForm;
struct TESWorldSpace;
struct _D3DLOCKED_RECT;
struct BhkPickData;
struct bhkWorld;
struct bhkWorldM;
struct blob8
{
    char b[8];
};
struct blob12
{
    char b[12];
};

CellMopp* __fastcall ExtraDataList_GetCellMopp(void* pThis);

// @fnv 0x00537b30
// pdb: TESObjectCELL::GetCellMopp | TESLand.obj | debug, call graph, medium
CellMopp* __fastcall GetCellMopp(char* pThis)
{
    return ExtraDataList_GetCellMopp(pThis + 0x28);
}

extern int hkBaseObject_vftable; // src: EXE 0x0102e388 (old: DAT_0102e388)

struct hkBaseObject_View // src: XBOX_RETAIL_PDB 0x82354590 (old: FUN_00538e30_class)
{
    int vtable;
    void SetVtable();
};

// @fnv 0x00538e30
void __fastcall SetVtable(hkBaseObject_View* this_ptr)
{
    this_ptr->vtable = (int)&hkBaseObject_vftable;
}

// Returns a new NiPoint3 with each component divided by denom.
// @fnv 0x0053d280
// src: XBOX_DEBUG_PDB 0x826b40b0
// pdb: NiPoint3::operator/ | TESLand.obj | debug, call graph, medium
// pdb params: fScalar
// pdb locals: fInvScalar
NiPoint3 NiPoint3::NiPoint3_OperatorDivide(float denom) const
{
    float inv = 1.0f / denom;
    return NiPoint3(inv * this->x, inv * this->y, inv * this->z);
}
