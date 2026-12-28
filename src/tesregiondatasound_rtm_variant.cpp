
// src/tesregiondatasound_rtm_variant.cpp - variant unit created 2026-11-01 by rtm_route.py: community reworks of src/tesregiondatasound.cpp that match byte for byte only
// with VC9 RTM (cl 15.00.21022.08, the compiler the game was built with) and /MT /Od /Oy- /GS /EHsc /Gy /GF (unit lists /MT /Od /Oy- /GS /EHsc /Gy /GF). Declarations copied from that unit's skeleton.

#include "tesregiondatasound_decls.h"

struct BSSimpleList_VATS_COMMAND_node : BSSimpleList<unsigned int>
{
    unsigned int* GetItem_Class_006815c0();
    BSSimpleList_VATS_COMMAND_node* BSstrcat_00726070();
    void RemoveMatchingItem(unsigned int* out);
    void AddHead_005ae3d0(unsigned int* out);
};

int __cdecl RandomInt(int, int);
int __cdecl TESForm_GetFormByNumericID(unsigned int);

struct TESRegionDataSound_View : TESRegionDataSound
{
    int TESRegionDataSound_GetMediaSetBattle();
};

// @fnv 0x004f4f90
// src: XBOX_RETAIL_PDB 0x004f4f90
// pdb: TESRegionDataSound::GetMediaSetBattle | TESRegionDataSound.obj | retail, upstream name already matches, high
// pdb locals: pItem, pList
int TESRegionDataSound_View::TESRegionDataSound_GetMediaSetBattle()
{
    unsigned int found;
    BSSimpleList_VATS_COMMAND_node* node7 = (BSSimpleList_VATS_COMMAND_node*)&sounds.battleMediaSetList;
    found = 0;
    if (node7 != 0 && *node7->GetItem_Class_006815c0() != 0)
    {
        while (node7 != 0 && *node7->GetItem_Class_006815c0() != 0)
        {
            if (RandomInt(0, 3) == 0 || found == 0)
            {
                found = *node7->GetItem_Class_006815c0();
            }
            node7 = node7->BSstrcat_00726070();
        }
    }
    else
    {
        return 0;
    }
    if (found != 0)
    {
        ((BSSimpleList_VATS_COMMAND_node*)&sounds.battleMediaSetList)->RemoveMatchingItem(&found);
        ((BSSimpleList_VATS_COMMAND_node*)&sounds.battleMediaSetList)->AddHead_005ae3d0(&found);
        return TESForm_GetFormByNumericID(found);
    }
    return 0;
}
