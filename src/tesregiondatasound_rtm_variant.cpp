
// src/tesregiondatasound_rtm_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "tesregiondatasound_decls.h"

struct FUN_004f4f90_node : BSSimpleList<unsigned int>
{
    unsigned int* FUN_006815c0();
    FUN_004f4f90_node* FUN_00726070();
    void RemoveMatchingItem(unsigned int* out);
    void FUN_005ae3d0(unsigned int* out);
};

int __cdecl RandomInt(int, int);
int __cdecl TESForm_GetFormByNumericID(unsigned int);

struct TESRegionDataSound_View6 : TESRegionDataSound // src: XBOX_RETAIL_PDB 0x8231ffc0 (old: FUN_004f4f90_shell)
{
    int TESRegionDataSound_GetMediaSetBattle();
};

// @fnv 0x004f4f90
// src: XBOX_PDB 0x004f4f90
// pdb: TESRegionDataSound::GetMediaSetBattle | TESRegionDataSound.obj | retail, upstream name already matches, high
// pdb locals: pItem, pList
int TESRegionDataSound_View6::TESRegionDataSound_GetMediaSetBattle()
{
    unsigned int found;
    FUN_004f4f90_node* node7 = (FUN_004f4f90_node*)&sounds.battleMediaSetList;
    found = 0;
    if (node7 != 0 && *node7->FUN_006815c0() != 0)
    {
        while (node7 != 0 && *node7->FUN_006815c0() != 0)
        {
            if (RandomInt(0, 3) == 0 || found == 0)
            {
                found = *node7->FUN_006815c0();
            }
            node7 = node7->FUN_00726070();
        }
    }
    else
    {
        return 0;
    }
    if (found != 0)
    {
        ((FUN_004f4f90_node*)&sounds.battleMediaSetList)->RemoveMatchingItem(&found);
        ((FUN_004f4f90_node*)&sounds.battleMediaSetList)->FUN_005ae3d0(&found);
        return TESForm_GetFormByNumericID(found);
    }
    return 0;
}
