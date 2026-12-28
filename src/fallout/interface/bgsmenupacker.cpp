
// src/fallout/interface/bgsmenupacker.cpp - unit created 2026-10-16 from the whole-binary attribution (360 source path: d:/_fallout3/platforms/common/code/fallout/interface/bgsmenupacker.cpp).
// Functions are listed by their @fnv annotations; compile flags inferred from the PC code.

struct FNVVector
{
    float x;
    float y;
    float z;
};
struct FNVAccessor
{
    FNVVector* NiAVObject_GetTranslate();
};
struct FNVNested;
struct FNVNestedProxy
{
    int Tile_GetName();
};
struct FNVNested
{
    FNVNestedProxy* GetNext_0045cd60();
    int Tile_GetName();
    FNVAccessor* GetNode_0056c7f0();
};
struct FNVEntry
{
    float value00;
    float value04;
    float value08;
    float value0c;
    float value10;
    float value14;
    FNVNested* member18;
};
extern const char str_BeginPACKAREAOutput[];
extern const char str_FinalPackingForGlowBranchOfTile[];
extern const char str_PosOriginalPos[];
extern const char str_DimNodePos[];
extern const char str_EndPACKAREAOutput[];
int __cdecl Interface_PrintLine(const char*, ...);
struct FNVCollection
{
    int GetShortAtOffsetA();
    FNVEntry** NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(int);
    void BGSMenuPacker_DumpInfo();
};
// @fnv 0x00700350
// src: XBOX_RETAIL_PDB 0x00700350
// pdb: BGSMenuPacker::DumpInfo | BGSMenuPacker.obj | retail, string-set bridge, high
// pdb locals: i, pm
void FNVCollection::BGSMenuPacker_DumpInfo()
{
    Interface_PrintLine(str_BeginPACKAREAOutput);
    for (int index = 0; index < GetShortAtOffsetA(); ++index)
    {
        FNVEntry* entry = *NiTArray_NiTexturingProperty_Map_NiTMallocInterface_NiTexturingProperty_Map_GetAt(index);
        Interface_PrintLine(str_FinalPackingForGlowBranchOfTile, entry->member18->Tile_GetName(), entry->member18->GetNext_0045cd60()->Tile_GetName());
        Interface_PrintLine(str_PosOriginalPos, entry->value00, entry->value04, entry->value10, entry->value14);
        Interface_PrintLine(str_DimNodePos, entry->value08, entry->value0c, entry->member18->GetNode_0056c7f0()->NiAVObject_GetTranslate()->x,
                     entry->member18->GetNode_0056c7f0()->NiAVObject_GetTranslate()->z);
    }
    Interface_PrintLine(str_EndPACKAREAOutput);
}
